/* rt/scheduler.c: the scheduler of virtual threads: its loop, its start, the
 * threads that park, wake and are cancelled, and what Vader calls for them.
 * docs/RUNTIME.md, under "Virtual threads", says how it runs them. The other
 * parts, `scheduler_*.c`, hold the queues, the sleeps and the watches, the locks
 * of a program, the watch on long calls and the reports. */

#include "scheduler.h"

static bool     g_scheduler_clock_read = false;
/* `main` returned and waits for the threads it cancelled. */
static _Atomic int g_scheduler_exiting = 0;
/* Some thread was still running, not cancelled, when `main` returned. */
static bool     g_scheduler_left_running = false;
/* How many threads it kept first a worker runs in a row: two that wake each
 * other would otherwise keep the rest of its ring waiting. */
#define VADER_SCHEDULER_KEPT_RUNS 16u
/* The workers other than the main thread's that have started. */
static _Atomic uint32_t g_scheduler_joined = 0;

/* The trapping thread waits for what a stopped thread holds or would do: the
 * defers of the trap end here. */
static VADER_NORETURN void vader_scheduler_abort_after_trap(void) {
    static const char why[] = "it waits for a task that no longer runs";
    vader_os_report_fatal("the defers of the trap stop: ", why, sizeof(why) - 1u);
    abort();
}

/* ---- the loop -------------------------------------------------------------- */

/* `main` returned and waits for the threads it cancelled, the last of which
 * has ended: make it ready, whichever worker it is on. Whether it was not
 * ready. */
static bool vader_scheduler_wake_main_at_exit(void) {
    int64_t main = vader_virtual_thread_main();
    if (!g_scheduler_exiting) return false;
    /* The end of this worker's thread before the count: of two threads that end
     * at once on two workers, one at least reads both ends. */
    atomic_thread_fence(memory_order_seq_cst);
    if (vader_virtual_thread_count() > 0u || vader_scheduler_slot_of(main)->queued) return false;
    vader_scheduler_unlock();
    vader_scheduler_worker_t* w = vader_scheduler_lock_home(main);
    if (g_scheduler_exiting) vader_scheduler_enqueue(main);
    vader_scheduler_unlock_other(w);
    vader_scheduler_lock();
    return true;
}

/* Run `thread`, which `me` picked, until it parks or ends. It stays queued while
 * `me` may let its lock go to rouse a worker: a wake meanwhile would make it
 * ready a second time, for another worker to run. */
static void vader_scheduler_run(vader_scheduler_worker_t* me, int64_t thread) {
    vader_scheduler_arrived(me, true);
    vader_scheduler_tally(VADER_TALLY_RUN);
    vader_scheduler_slot_of(thread)->queued = 0;
    vader_virtual_thread_switch(thread);
}

/* Runs holding the worker's lock. */
static void vader_scheduler_loop(void) {
    vader_scheduler_worker_t* me = vader_scheduler_me();
    for (;;) {
        /* A worker whose threads take turns without allocating stops here. */
        vader_gc_safepoint(me->lock);
        if (vader_scheduler_timer_due()) {
            vader_scheduler_unlock();
            vader_scheduler_fire_due_timers();
            vader_scheduler_lock();
        }
        if (me->turn_left == 0u && vader_scheduler_ready_len(me) > 0u) vader_scheduler_end_turn(me);
        int64_t next = 0;
        if (vader_scheduler_pop_ready(me, &next)) {
            if (me->keeps_first && next == me->first_thread) {
                me->keeps_first = false;
                me->kept_runs++;
            } else {
                me->kept_runs = 0u;
            }
            int64_t after = 0;
            if (vader_scheduler_peek_ready(me, &after)) vader_virtual_thread_prefetch(after);
            if (me->turn_left > 0u) me->turn_left--;
            vader_scheduler_run(me, next);
            continue;
        }
        me->left_kept = false;
        if (vader_scheduler_take_unstarted(me, &next) || vader_scheduler_take_ready(me, &next)) {
            vader_scheduler_run(me, next);
            continue;
        }
        /* Another worker keeps the one thread it could take: look again once it
         * kept it long enough, rather than rest while it waits there. */
        if (me->left_kept) {
            vader_scheduler_unlock();
            int64_t until = vader_os_monotonic_ns() + VADER_SCHEDULER_KEEP_FIRST_NS;
            while (vader_scheduler_ready_len(me) == 0u && vader_os_monotonic_ns() < until) {
                vader_spin_pause();
            }
            vader_scheduler_lock();
            continue;
        }
        /* Nothing to run: mark for a concurrent mark, sweep what the last major
         * left, free what it retired, before resting; then look for work
         * again. */
        if (vader_gc_mark_pending()) {
            vader_scheduler_unlock();
            (void) vader_gc_mark_some(&vader_worker);
            vader_scheduler_lock();
            continue;
        }
        if (vader_old_sweep_pending()) {
            vader_scheduler_unlock();
            vader_old_sweep_some();
            vader_scheduler_lock();
            continue;
        }
        if (vader_atom_retired_pending()) {
            vader_scheduler_unlock();
            (void) vader_atom_free_some();
            vader_scheduler_lock();
            continue;
        }
        vader_scheduler_arrived(me, false);
        if (vader_scheduler_wake_main_at_exit()) continue;
        vader_scheduler_rest(me);
    }
}

/* What a worker of the pool other than the main thread runs: `arg` is its
 * index. Its scheduler holds its lock from then on. */
static void vader_scheduler_worker_main(void* arg) {
    vader_worker_bind();
    vader_worker.index = (uint32_t) (uintptr_t) arg;
    vader_virtual_thread_init_worker();
    vader_scheduler_lock_global();
    vader_gc_worker_init(&vader_worker);
    vader_scheduler_unlock_global();
    vader_scheduler_worker_t* first = &g_scheduler_workers[0];
    vader_scheduler_lock_other(first);
    g_scheduler_joined++;
    vader_os_cond_signal(first->wake);
    vader_scheduler_unlock_other(first);
    vader_scheduler_lock();
    vader_scheduler_loop();
}

/* The workers `VADER_THREADS` asks for, one per processor without it; read
 * once. */
static size_t vader_scheduler_pool_size(void) {
    static size_t threads = 0;
    if (threads == 0u) {
        size_t processors = vader_os_processor_count();
        if (processors > VADER_WORKERS_MAX) processors = VADER_WORKERS_MAX;
        threads = vader_gc_env_count("VADER_THREADS", processors, 1u, VADER_WORKERS_MAX,
                                     "a whole number of workers, from 1 to 256");
    }
    return threads;
}

/* Start the workers `VADER_THREADS` asks for beside the main thread's, and
 * wait until each has joined. */
static void vader_scheduler_start_pool(void) {
    size_t threads = vader_scheduler_pool_size();
    if (threads == 1u) return;
    vader_gc_pool_start();
    vader_atom_pool_start((vader_u32_t) threads);
    g_scheduler_guard = vader_os_lock_new();
    vader_mutex_buckets_start();
    vader_scheduler_pooled = true;
    for (size_t i = 0; i < threads; i++) {
        g_scheduler_workers[i].wake = vader_os_cond_new();
        g_scheduler_workers[i].lock = vader_os_lock_new();
    }
    vader_virtual_thread_start_pool();
    g_scheduler_threads = (uint32_t) threads;
    /* The main thread runs since the program began, picked by no worker. */
    g_scheduler_workers[0].staying_ran = true;
    vader_scheduler_lock();
    for (size_t i = 1; i < threads; i++) {
        vader_os_thread_start(vader_scheduler_worker_main, (void*) (uintptr_t) i);
    }
    while (g_scheduler_joined + 1u < g_scheduler_threads) {
        vader_scheduler_wait_on(&g_scheduler_workers[0], -1);
    }
    vader_scheduler_unlock();
}

/* ---- the start ------------------------------------------------------------- */

static void vader_scheduler_read_clock(void) {
    if (g_scheduler_clock_read) return;
    g_scheduler_clock_read = true;
    g_scheduler_virtual_clock = getenv("VADER_VIRTUAL_CLOCK") != NULL;
}

/* Start the scheduler and the pool, once: on the main thread, before any lock
 * is taken. */
static void vader_scheduler_start(void) {
    if (g_scheduler_started) return;
    g_scheduler_started = true;
    /* Lists the main thread's worker among the workers, whose threads the
     * scheduler walks. */
    if (!g_gc_initialized) vader_gc_init();
    vader_scheduler_read_clock();
    g_scheduler_slow_end = vader_env_bool("VADER_SCHEDULER_SLOW_END");
    vader_scheduler_tally_start();
    vader_virtual_thread_start_scheduler();
    vader_scheduler_fresh_slot(vader_virtual_thread_main(), 0u, NULL, 0u);
    vader_scheduler_slot_of(vader_virtual_thread_main())->stays = true;
    vader_scheduler_start_pool();
    vader_relay_start();
    vader_scheduler_watch_long_calls();
}

/* Every entry of the scheduler from Vader takes the lock here, and lets it go
 * on its way out. */
static void vader_scheduler_enter(void) {
    vader_scheduler_start();
    vader_scheduler_lock();
}

/* ---- parking and cancelling ------------------------------------------------ */

static void vader_scheduler_park_locked(void);
static void vader_scheduler_cancel_locked(int64_t thread);
static void vader_channel_give_up(void);
static void vader_scheduler_count_timed(vader_scheduler_worker_t* w, int delta);

/* The thread whose children `vader_scheduler_cancel_child` cancels, under the
 * global lock. */
static int64_t g_scheduler_launcher = 0;

static void vader_scheduler_cancel_child(int64_t thread) {
    if (vader_scheduler_slot_of(thread)->parent == g_scheduler_launcher) {
        vader_scheduler_cancel_locked(thread);
    }
}

/* Cancel the threads that `thread`, the running one, launched and that have
 * not ended, then wait for their ends: their defers run before its own. Holds
 * its worker's lock, which it lets go to walk every thread. */
static void vader_scheduler_cancel_children(int64_t thread) {
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(thread);
    if (vader_scheduler_children(s) == 0u) return;
    vader_scheduler_own_to_global();
    vader_scheduler_lock_all();
    g_scheduler_launcher = thread;
    vader_virtual_thread_each_live(vader_scheduler_cancel_child);
    vader_scheduler_unlock_all();
    vader_scheduler_global_to_own();
    /* A child that ends from now on finds it reaping, one that ended before
     * left its count. */
    s->reaping = true;
    while (vader_scheduler_children(s) > 0u) vader_scheduler_park_locked();
    s->reaping = false;
}

/* Cancel the running thread's children, run its pending defers, then end it.
 * The defers are Vader code, which runs without the lock. */
static void vader_scheduler_unwind(void) {
    int64_t thread = vader_virtual_thread_current();
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(thread);
    s->unwinding = true;
    /* Cancelled in a timed park, it never comes back to the end of it, and its
     * defers may park otherwise. */
    s->on_clock_or_os = false;
    vader_scheduler_cancel_children(thread);
    vader_scheduler_unlock();
    vader_parking_give_up();
    /* Before `vader_mutex_take_back`: it takes the channel's lock by the
     * `mutex_away` it reads and clears. */
    vader_channel_give_up();
    vader_mutex_take_back();
    vader_run_pending_defers();
    vader_scheduler_ending();
    vader_scheduler_lock();
    vader_virtual_thread_end();
}

/* Whether the thread of slot `s` was cancelled and has not begun to unwind. One
 * that waits for a relayed call unwinds at its next park instead. */
static bool vader_scheduler_must_unwind(const vader_scheduler_slot_t* s) {
    return s->cancelled && !s->unwinding && !s->shielded;
}

/* The running thread, whose slot is `s`, parks: note whether the thread that
 * waited alone behind it had to be taken by another worker, or whether some
 * still wait, about to run. One behind which none waited keeps what it was. Its
 * worker's lock is held. */
static void vader_scheduler_note_behind(vader_scheduler_slot_t* s) {
    vader_scheduler_worker_t* me = vader_scheduler_me();
    if (me->taken) {
        s->runs_on = true;
    } else if (me->ready.len > 0u) {
        s->runs_on = false;
    }
    me->taken = false;
}

/* Leave the running thread, whose slot is `s`, for the scheduler; back when it
 * runs again. A thread cancelled before it started unwinds instead of leaving,
 * one cancelled meanwhile instead of returning. */
static void vader_scheduler_block(vader_scheduler_slot_t* s) {
    if (g_scheduler_stopped_for_trap && !s->queued && !s->on_clock_or_os) {
        vader_scheduler_abort_after_trap();
    }
    if (vader_scheduler_must_unwind(s)) vader_scheduler_unwind();
    vader_scheduler_tally(VADER_TALLY_PARK);
    s->parks++;
    vader_scheduler_note_behind(s);
    vader_scheduler_worker_t* counted = NULL;
    if (s->on_clock_or_os) {
        counted = vader_scheduler_me();
        vader_scheduler_count_timed(counted, 1);
    }
    if (vader_worker.holds_mutex) vader_trap("virtual threads: a thread parked holding a mutex");
    vader_virtual_thread_switch_to_scheduler();
    if (counted != NULL) vader_scheduler_count_timed(counted, -1);
    if (vader_scheduler_must_unwind(s)) vader_scheduler_unwind();
}

static void vader_scheduler_stop_for_trap(void) {
    /* A worker that waits for a lock does not stop. */
    if (g_scheduler_guard != NULL) {
        vader_scheduler_worker_t* me = vader_scheduler_me();
        if (me->holds_all) vader_scheduler_unlock_all();
        if (me->holds_other != NULL) vader_scheduler_unlock_other(me->holds_other);
        if (me->holds_own) vader_scheduler_unlock();
        if (me->holds_global) vader_scheduler_unlock_global();
    }
    vader_gc_stop_for_trap();
    g_scheduler_trap_thread = vader_virtual_thread_current();
    g_scheduler_stopped_for_trap = true;
}

static void vader_scheduler_ending(void) {
    if (vader_worker.holds_mutex) vader_trap("virtual threads: a thread ended holding a mutex");
    if (vader_worker.running.parking_locks > 0u) {
        vader_trap("virtual threads: a thread ended holding a parking lock");
    }
    int64_t parent = vader_scheduler_slot_of(vader_virtual_thread_current())->parent;
    vader_scheduler_slot_t* p = vader_scheduler_slot_of(parent);
    if (!vader_scheduler_count_down(p, parent)) return;
    vader_scheduler_worker_t* w = vader_scheduler_lock_home(parent);
    if (w == NULL) return;
    if (p->reaping) vader_scheduler_enqueue(parent);
    vader_scheduler_unlock_other(w);
}

static void vader_scheduler_park_locked(void) {
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(vader_virtual_thread_current());
    s->sleep++;
    vader_scheduler_block(s);
}

/* Count a thread that parks on `w` for the clock or the OS, or no longer does. */
static void vader_scheduler_count_timed(vader_scheduler_worker_t* w, int delta) {
    __atomic_fetch_add(&w->timed_parks, (uint32_t) delta, __ATOMIC_RELAXED);
}

/* Park the running thread, whose slot is `s`, in its park `sleep`, the global
 * lock let go meanwhile, `timed` when for the clock or the OS: what was armed
 * for that park under the global lock may make the thread ready before it
 * parks, which then returns at once. */
static void vader_scheduler_park_global(vader_scheduler_slot_t* s, uint32_t sleep, bool timed) {
    vader_scheduler_global_to_own();
    s->sleep = sleep;
    s->on_clock_or_os = timed;
    vader_scheduler_block(s);
    s->on_clock_or_os = false;
    vader_scheduler_own_to_global();
}

static void vader_scheduler_cancel_locked(int64_t thread) {
    if (thread == vader_virtual_thread_main()) {
        vader_trap("virtual threads: the main thread cannot be cancelled");
    }
    if (!vader_virtual_thread_is_live(thread)) return;
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(thread);
    /* Already on its way out: queued, or parked in its cancellation, which a
     * wake would cut short. */
    if (s->cancelled) return;
    /* The thread reads it without the lock (`vader_scheduler_is_cancelled`). */
    atomic_store_explicit(&s->cancelled, 1, memory_order_relaxed);
    if (thread != vader_virtual_thread_current()) {
        vader_scheduler_enqueue(thread);
        return;
    }
    vader_scheduler_unwind();
}

static bool vader_scheduler_ready_now(vader_watch_kind_t kind, int64_t fd) {
    if (kind == VADER_WATCH_WRITABLE) return vader_os_writable_now(fd);
    return vader_os_readable_now(fd);
}

/* Park until `fd` is as `kind` waits for, at most `nanos` when not negative:
 * false once they have passed. The wait ends too once `fd` is released
 * (`vader_scheduler_stop_waiting`): its number may name another descriptor by
 * then, which is not asked. `blocked` when the caller found `fd` would block.
 * With the global lock. */
static bool vader_scheduler_wait_for_locked(vader_watch_kind_t kind, int64_t fd, int64_t nanos, bool blocked) {
    int64_t thread = vader_virtual_thread_current();
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(thread);
    bool timed = nanos >= 0;
    int64_t deadline = vader_scheduler_deadline_in(&g_scheduler_bounds, nanos);
    uint64_t began = ++g_scheduler_sleeps_begun;
    bool by_level = vader_os_reports_by_level(fd);
    bool ask = !blocked || !by_level;
    s->released = false;
    for (;;) {
        if (ask && vader_scheduler_ready_now(kind, fd)) return true;
        ask = true;
        if (timed && g_scheduler_bounds.now() >= deadline) return false;
        s->reported = false;
        uint32_t sleep = s->sleep + 1u;
        vader_scheduler_watch(kind, fd, sleep);
        /* The timer ends the park the watch ends, whichever comes first. */
        if (timed) {
            vader_scheduler_arm(&g_scheduler_bounds,
                                (vader_scheduler_timer_t) { deadline, began, thread, sleep });
        }
        vader_scheduler_park_global(s, sleep, true);
        if (s->released) return true;
        if (s->reported && by_level) return true;
    }
}

/* With no other thread to run, a caller that found `fd` would block waits on
 * the system thread; any other then asks the system itself. */
static bool vader_scheduler_wait_alone(vader_watch_kind_t kind, int64_t fd, int64_t nanos, bool blocked) {
    if (!blocked) return true;
    return vader_os_block_until(kind, fd, nanos);
}

static bool vader_scheduler_wait_for(vader_watch_kind_t kind, int64_t fd, int64_t nanos, bool blocked) {
    /* Before the scheduler starts, no other thread runs. */
    if (!g_scheduler_started && !vader_os_only_reports(fd)) {
        return vader_scheduler_wait_alone(kind, fd, nanos, blocked);
    }
    vader_scheduler_start();
    if (vader_virtual_thread_count() == 0u && !vader_os_only_reports(fd)) {
        return vader_scheduler_wait_alone(kind, fd, nanos, blocked);
    }
    vader_scheduler_lock_global();
    bool ready = vader_scheduler_wait_for_locked(kind, fd, nanos, blocked);
    vader_scheduler_unlock_global();
    return ready;
}

/* ---- what Vader calls ------------------------------------------------------ */

/* A copy of `site`, which may be collected before a report reads it; NULL for
 * an empty one. */
static char* vader_scheduler_copy_site(vader_atom_t site) {
    size_t len = vader_atom_len(site);
    if (len == 0u) return NULL;
    char* copy = (char*) malloc(len + 1u);
    if (copy == NULL) vader_trap("virtual threads: out of memory");
    memcpy(copy, vader_atom_data(site), len);
    copy[len] = '\0';
    return copy;
}

int64_t vader_scheduler_spawn_thread(vader_fn_t* entry, int64_t number, vader_atom_t site,
                                     bool stealable) {
    char* copied_site = vader_scheduler_copy_site(site);
    vader_scheduler_enter();
    int64_t launcher = vader_virtual_thread_current();
    int64_t thread = vader_virtual_thread_create_unstarted(entry);
    if (!stealable) vader_virtual_thread_adopt_unstarted(thread);
    /* A fork takes the number of the task it forks. */
    uint64_t named = (uint64_t) number;
    if (number < 0) named = vader_scheduler_slot_of(launcher)->number;
    vader_scheduler_fresh_slot(thread, named, copied_site, vader_worker.index);
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(thread);
    s->fork = number < 0;
    s->stays = !stealable;
    s->parent = launcher;
    s->outlives = vader_scheduler_slot_of(launcher)->unwinding;
    atomic_fetch_add_explicit(&vader_scheduler_slot_of(launcher)->children, 1u, memory_order_relaxed);
    bool rouse = false;
    if (stealable) {
        rouse = vader_scheduler_offer(thread);
    } else {
        vader_scheduler_enqueue(thread);
    }
    vader_scheduler_unlock();
    if (rouse) vader_scheduler_rouse_one_but(NULL);
    return thread;
}

/* Under the worker's lock, which a thief takes to pop the oldest end of the
 * ring. The launcher is the running thread, which no child's end wakes. */
bool vader_scheduler_take_back(int64_t thread) {
    vader_scheduler_enter();
    vader_scheduler_ring_t* r = &vader_scheduler_me()->unstarted;
    bool taken = r->len > 0u && r->items[(r->head + r->len - 1u) & (r->cap - 1u)] == thread;
    if (taken) {
        (void) vader_scheduler_ring_pop_newest(r);
        vader_scheduler_slot_t* s = vader_scheduler_slot_of(thread);
        s->queued = 0;
        (void) vader_scheduler_count_down(vader_scheduler_slot_of(s->parent), s->parent);
        vader_virtual_thread_discard_unstarted(thread);
    }
    vader_scheduler_unlock();
    return taken;
}

int64_t vader_scheduler_worker_count(void) {
    return (int64_t) vader_scheduler_pool_size();
}

int64_t vader_scheduler_park_count(void) {
    if (!g_scheduler_started) return 0;
    return (int64_t) vader_scheduler_slot_of(vader_virtual_thread_current())->parks;
}

void vader_scheduler_park(void) {
    vader_scheduler_enter();
    vader_scheduler_park_locked();
    vader_scheduler_unlock();
}

/* Whether a thread just made ready on `w`, whose lock is held, is to wait long
 * there: behind another ready thread, or behind the running one, the caller,
 * when that one runs on for long, as it did the last time. */
static bool vader_scheduler_waits_long(const vader_scheduler_worker_t* w) {
    if (w->ready.len != 1u) return w->ready.len > 1u;
    if (w != vader_scheduler_me()) return false;
    return w->taken || vader_scheduler_slot_of(vader_virtual_thread_current())->runs_on;
}

/* Take the lock that guards the live thread `thread`, made one of the calling
 * worker's when its own rests, or when the thread that wakes it does not run on
 * for long, unless it stays there: the worker, NULL when the thread has ended.
 * Two threads that trade values through a lock then share a worker, which keeps
 * the lock there; a waker that runs on would hold the thread behind it. The
 * caller holds no worker's lock, and lets this one go by
 * `vader_scheduler_unlock_home`. */
static vader_scheduler_worker_t* vader_scheduler_lock_to_wake(int64_t thread) {
    vader_scheduler_worker_t* w = vader_scheduler_lock_home(thread);
    vader_scheduler_worker_t* me = vader_scheduler_me();
    if (w == NULL || w == me) return w;
    bool waker_runs_on = vader_scheduler_slot_of(vader_virtual_thread_current())->runs_on;
    if (!w->resting && waker_runs_on) return w;
    if (vader_scheduler_slot_of(thread)->stays || !vader_virtual_thread_may_move()) return w;
    if (g_scheduler_stopped_for_trap) return w;
    vader_scheduler_unlock_other(w);
    vader_scheduler_lock_two(w);
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(thread);
    bool moved = vader_virtual_thread_is_live(thread) && !s->queued
              && s->home == (uint32_t) (w - g_scheduler_workers) && vader_scheduler_move_here(thread);
    vader_scheduler_unlock_other(w);
    if (moved) {
        vader_scheduler_tally(VADER_TALLY_WAKE_MOVED);
        return me;
    }
    vader_scheduler_unlock();
    return vader_scheduler_lock_home(thread);
}

/* Let go the lock of `w`, the calling worker or another one. */
static void vader_scheduler_unlock_home(vader_scheduler_worker_t* w) {
    if (vader_scheduler_me()->holds_own) {
        vader_scheduler_unlock();
    } else {
        vader_scheduler_unlock_other(w);
    }
}

/* Whether `thread`, of `w`, which the calling worker wakes, runs there next:
 * when `w` is that worker, another may take it from there, and `w` has not run
 * VADER_SCHEDULER_KEPT_RUNS threads it kept first in a row. */
static bool vader_scheduler_puts_first(const vader_scheduler_worker_t* w, int64_t thread) {
    if (w != vader_scheduler_me() || w->kept_runs >= VADER_SCHEDULER_KEPT_RUNS || g_scheduler_threads == 1u) {
        return false;
    }
    return !vader_scheduler_slot_of(thread)->stays && vader_virtual_thread_may_move();
}

/* Make `thread` ready, unless it has ended: on the calling worker when its own
 * rests, which saves waking a system thread for it. When it is to wait long
 * there, a resting worker is roused to take one, unless one roused already has
 * not looked yet. The caller holds no worker's lock. */
static void vader_scheduler_wake_thread(int64_t thread) {
    vader_scheduler_worker_t* w = vader_scheduler_lock_to_wake(thread);
    if (w == NULL) return;
    vader_scheduler_tally(w == vader_scheduler_me() ? VADER_TALLY_WAKE_HERE
                                                    : VADER_TALLY_WAKE_THERE);
    if (vader_scheduler_puts_first(w, thread)) {
        vader_scheduler_enqueue_first(w, thread);
    } else {
        vader_scheduler_enqueue(thread);
    }
    bool rouse = g_scheduler_resting > 0u && g_scheduler_arriving == 0u
              && vader_virtual_thread_may_move() && vader_scheduler_waits_long(w);
    vader_scheduler_unlock_home(w);
    if (rouse) vader_scheduler_rouse_one_but(w);
}

void vader_scheduler_wake(int64_t thread) {
    vader_scheduler_start();
    vader_scheduler_wake_thread(thread);
}

/* A sleep with no other thread to run meanwhile, which needs no switch: a
   target without one sleeps too. */
static void vader_scheduler_sleep_alone(int64_t nanos) {
    vader_scheduler_read_clock();
    if (!g_scheduler_virtual_clock) {
        vader_os_sleep_ns(nanos);
        return;
    }
    g_scheduler_virtual_now = vader_scheduler_deadline_in(&g_scheduler_sleeps, nanos);
}

void vader_scheduler_sleep_for(int64_t nanos) {
    if (nanos <= 0) return;
    /* Before the scheduler starts, no other thread runs: nothing to start for. */
    if (!g_scheduler_started) {
        vader_scheduler_sleep_alone(nanos);
        return;
    }
    /* With no other thread, none can launch one meanwhile. */
    if (vader_virtual_thread_count() == 0u) {
        vader_scheduler_sleep_alone(nanos);
        return;
    }
    int64_t thread = vader_virtual_thread_current();
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(thread);
    vader_scheduler_lock_global();
    int64_t deadline = vader_scheduler_deadline_in(&g_scheduler_sleeps, nanos);
    uint64_t began = ++g_scheduler_sleeps_begun;
    /* A wake ends the park, not the sleep. */
    do {
        uint32_t sleep = s->sleep + 1u;
        vader_scheduler_arm(&g_scheduler_sleeps,
                            (vader_scheduler_timer_t) { deadline, began, thread, sleep });
        vader_scheduler_park_global(s, sleep, true);
    } while (vader_scheduler_now() < deadline);
    vader_scheduler_unlock_global();
}

/* Wake the running thread's next park once the OS reports `id`. */
static void vader_scheduler_watch_next_park(vader_watch_kind_t kind, int64_t id) {
    vader_scheduler_start();
    vader_scheduler_lock_global();
    uint32_t sleep = vader_scheduler_slot_of(vader_virtual_thread_current())->sleep + 1u;
    vader_scheduler_watch(kind, id, sleep);
    vader_scheduler_unlock_global();
}

void vader_scheduler_watch_readable(int64_t fd) {
    vader_scheduler_watch_next_park(VADER_WATCH_READABLE, fd);
}

void vader_scheduler_watch_exit(int64_t child) {
    vader_scheduler_watch_next_park(VADER_WATCH_EXIT, child);
}

bool vader_scheduler_wait(int64_t fd, int32_t readiness, int64_t nanos, bool blocked) {
    vader_watch_kind_t kind = VADER_WATCH_READABLE;
    if (readiness == VADER_READINESS_WRITABLE) kind = VADER_WATCH_WRITABLE;
    return vader_scheduler_wait_for(kind, fd, nanos, blocked);
}

void vader_scheduler_stop_waiting(int64_t fd) {
    if (!g_scheduler_started) return;
    vader_scheduler_lock_global();
    static const vader_watch_kind_t kinds[2] = { VADER_WATCH_READABLE, VADER_WATCH_WRITABLE };
    for (size_t i = 0; i < 2u; i++) {
        vader_scheduler_watch_t* w = vader_scheduler_watch_of(kinds[i], fd);
        if (w == NULL) continue;
        vader_scheduler_wake_watcher(w, 1);
        vader_scheduler_drop_watch(w);
    }
    vader_scheduler_unlock_global();
}

void vader_scheduler_cancel(int64_t thread) {
    vader_scheduler_start();
    if (thread == vader_virtual_thread_current()) {
        vader_scheduler_lock();
        vader_scheduler_cancel_locked(thread);
        vader_scheduler_unlock();
        return;
    }
    vader_scheduler_worker_t* w = vader_scheduler_lock_home(thread);
    if (w == NULL) return;
    vader_scheduler_cancel_locked(thread);
    vader_scheduler_unlock_other(w);
}

int64_t vader_scheduler_current(void) {
    return vader_virtual_thread_current();
}

bool vader_scheduler_is_cancelled(void) {
    if (!g_scheduler_started) return false;
    /* Set once, under the lock, while the thread lives: a read that misses it
     * leaves the thread to unwind at its next park. */
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(vader_virtual_thread_current());
    return atomic_load_explicit(&s->cancelled, memory_order_relaxed) != 0;
}

/* Whether `thread` or a launcher it does not outlive was cancelled, read
 * without a lock: what it reads of a live thread but `cancelled` was set at its
 * launch. */
static bool vader_scheduler_leaves(int64_t thread) {
    while (thread != vader_virtual_thread_main() && vader_virtual_thread_is_live(thread)) {
        vader_scheduler_slot_t* s = vader_scheduler_slot_of(thread);
        if (s->cancelled) return true;
        if (s->outlives) return false;
        thread = s->parent;
    }
    return false;
}

/* Without the lock: whoever reads the flag learnt of the task's end through a
 * lock the thread takes afterwards, the task's own. */
void vader_scheduler_task_ended(void) {
    vader_scheduler_start();
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(vader_virtual_thread_current());
    atomic_store_explicit(&s->task_ended, 1, memory_order_relaxed);
}

bool vader_scheduler_is_leaving(int64_t thread) {
    return g_scheduler_started && vader_scheduler_leaves(thread);
}

/* A thread whose task ended may still run on another worker as `main` returns:
 * only what follows its task's end is left of it, and it is waited for. */
static void vader_scheduler_name_at_exit(int64_t thread) {
    if (thread == vader_virtual_thread_main() || vader_scheduler_leaves(thread)) return;
    if (atomic_load_explicit(&vader_scheduler_slot_of(thread)->task_ended, memory_order_relaxed)) return;
    vader_scheduler_report_begin("");
    vader_scheduler_report_name(thread);
    const char* what = " still runs when main returns: cancelled";
    vader_os_report_fatal(g_scheduler_report, what, strlen(what));
    g_scheduler_left_running = true;
}

static void vader_scheduler_cancel_at_exit(int64_t thread) {
    if (thread != vader_virtual_thread_main()) vader_scheduler_cancel_locked(thread);
}

/* Once `main` returns, the other workers rest for good: the process tears down
 * what they would touch. */
int vader_scheduler_exit(int code) {
    if (!g_scheduler_started) return code;
    /* With no other thread, none can launch one meanwhile. */
    if (vader_virtual_thread_count() == 0u) {
        g_scheduler_closed = 1;
        return code;
    }
    vader_scheduler_lock_global();
    vader_scheduler_lock_all();
    /* Every name before any cancel, which would make the threads it launched
     * leave. */
    vader_scheduler_each_by_number(vader_scheduler_name_at_exit);
    vader_scheduler_each_by_number(vader_scheduler_cancel_at_exit);
    g_scheduler_exiting = 1;
    vader_scheduler_unlock_all();
    vader_scheduler_global_to_own();
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(vader_virtual_thread_main());
    s->sleep++;
    while (vader_virtual_thread_count() > 0u) vader_scheduler_block(s);
    g_scheduler_exiting = 0;
    vader_scheduler_unlock();
    g_scheduler_closed = 1;
    if (code != 0 || !g_scheduler_left_running) return code;
    return 1;
}

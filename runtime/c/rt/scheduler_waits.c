/* rt/scheduler_waits.c: the sleeps, on the clock of the program, and what the OS reports
 * to the threads that wait for it; how a worker with nothing to run rests. */

#include "scheduler.h"

/* How long a thread whose watch the OS refused waits before it checks again. */
#define VADER_SCHEDULER_REFUSED_WATCH_NS 2000000

/* The resting worker that asks the OS and ends the sleeps while others work,
 * or none. */
#define VADER_SCHEDULER_NO_POLLER UINT32_MAX
static uint32_t g_scheduler_poller = VADER_SCHEDULER_NO_POLLER;
/* While threads are ready, how long at least between two questions to the OS:
 * one costs microseconds, a switch tens of nanoseconds. */
#define VADER_SCHEDULER_ASK_EVERY_NS 1000000
/* When the OS last answered, on the system clock. */
static _Atomic int64_t g_scheduler_asked_at = 0;

/* ---- the clock and the sleeps ---------------------------------------------- */

static int64_t vader_scheduler_now(void) {
    if (g_scheduler_virtual_clock) return g_scheduler_virtual_now;
    return vader_os_monotonic_ns();
}

static bool vader_scheduler_timer_before(const vader_scheduler_timer_t* a,
                                        const vader_scheduler_timer_t* b) {
    if (a->deadline != b->deadline) return a->deadline < b->deadline;
    return a->began < b->began;
}

/* Publish the deadline of the first timer of `heap`. */
static void vader_scheduler_publish_first(vader_scheduler_heap_t* heap) {
    int64_t first = INT64_MAX;
    if (heap->len > 0u) first = heap->timers[0].deadline;
    atomic_store_explicit(&heap->first, first, memory_order_relaxed);
}

static void vader_scheduler_arm(vader_scheduler_heap_t* heap, vader_scheduler_timer_t timer) {
    if (heap->len == heap->cap) {
        size_t cap = 64u;
        if (heap->cap != 0u) cap = heap->cap * 2u;
        vader_scheduler_timer_t* grown = (vader_scheduler_timer_t*) realloc(
            heap->timers, cap * sizeof(vader_scheduler_timer_t));
        if (grown == NULL) vader_trap("virtual threads: out of memory");
        heap->timers = grown;
        heap->cap = cap;
    }
    size_t i = heap->len++;
    while (i > 0u) {
        size_t parent = (i - 1u) / 2u;
        if (!vader_scheduler_timer_before(&timer, &heap->timers[parent])) break;
        heap->timers[i] = heap->timers[parent];
        i = parent;
    }
    heap->timers[i] = timer;
    vader_scheduler_publish_first(heap);
}

/* Put `last` where it belongs from the root of `heap`, whose root it fills. */
static void vader_scheduler_sift_down(vader_scheduler_heap_t* heap, vader_scheduler_timer_t last) {
    size_t i = 0;
    for (;;) {
        size_t child = 2u * i + 1u;
        if (child >= heap->len) break;
        if (child + 1u < heap->len
            && vader_scheduler_timer_before(&heap->timers[child + 1u], &heap->timers[child])) {
            child++;
        }
        if (!vader_scheduler_timer_before(&heap->timers[child], &last)) break;
        heap->timers[i] = heap->timers[child];
        i = child;
    }
    heap->timers[i] = last;
}

static void vader_scheduler_drop_first_timer(vader_scheduler_heap_t* heap) {
    vader_scheduler_timer_t last = heap->timers[--heap->len];
    if (heap->len > 0u) vader_scheduler_sift_down(heap, last);
    vader_scheduler_publish_first(heap);
}

/* Whether what was armed for the park `sleep` of `thread` still wakes it:
 * parked in that park, or not parked yet. A timer or a watch is armed under the
 * global lock before the thread counts the park under its own, and another
 * worker may fire it in between: the thread is then made ready ahead, and its
 * park returns at once. */
static bool vader_scheduler_wakes_park(int64_t thread, uint32_t sleep) {
    if (!vader_virtual_thread_is_live(thread)) return false;
    uint32_t now = vader_scheduler_slot_of(thread)->sleep;
    return sleep == now || sleep == now + 1u;
}

static bool vader_scheduler_timer_wakes(const vader_scheduler_timer_t* timer) {
    return vader_scheduler_wakes_park(timer->thread, timer->sleep);
}

/* The nearest deadline of `heap`, into `*deadline`; false when it holds none. The
 * timers that wake nothing go first. */
static bool vader_scheduler_next_deadline(vader_scheduler_heap_t* heap, int64_t* deadline) {
    while (heap->len > 0u && !vader_scheduler_timer_wakes(&heap->timers[0])) {
        vader_scheduler_drop_first_timer(heap);
    }
    if (heap->len == 0u) return false;
    *deadline = heap->timers[0].deadline;
    return true;
}

/* How many due timers a worker fires at a time. */
#define VADER_SCHEDULER_FIRE_AT_ONCE 64u

/* Move the due timers of `heap` into `due`, which holds `*len`, until it is
 * full. */
static void vader_scheduler_take_due(vader_scheduler_heap_t* heap, vader_scheduler_timer_t* due,
                                     size_t* len) {
    int64_t deadline = 0;
    if (!vader_scheduler_next_deadline(heap, &deadline)) return;
    int64_t now = heap->now();
    while (deadline <= now && *len < VADER_SCHEDULER_FIRE_AT_ONCE) {
        due[(*len)++] = heap->timers[0];
        vader_scheduler_drop_first_timer(heap);
        if (!vader_scheduler_next_deadline(heap, &deadline)) return;
    }
}

/* Whether a timer may be due, read without the global lock. */
static bool vader_scheduler_timer_due(void) {
    int64_t sleep = atomic_load_explicit(&g_scheduler_sleeps.first, memory_order_relaxed);
    if (sleep != INT64_MAX && sleep <= vader_scheduler_now()) return true;
    int64_t bound = atomic_load_explicit(&g_scheduler_bounds.first, memory_order_relaxed);
    return bound != INT64_MAX && bound <= vader_os_monotonic_ns();
}

/* Make ready the threads whose timer is due, with no lock held: the timers are
 * taken under the global lock, each thread made ready under its worker's. */
static void vader_scheduler_fire_due_timers(void) {
    vader_scheduler_timer_t due[VADER_SCHEDULER_FIRE_AT_ONCE];
    size_t len = 0;
    vader_scheduler_lock_global();
    vader_scheduler_take_due(&g_scheduler_sleeps, due, &len);
    vader_scheduler_take_due(&g_scheduler_bounds, due, &len);
    vader_scheduler_unlock_global();
    for (size_t i = 0; i < len; i++) {
        vader_scheduler_worker_t* w = vader_scheduler_lock_home(due[i].thread);
        if (w == NULL) continue;
        if (vader_scheduler_timer_wakes(&due[i])) vader_scheduler_enqueue(due[i].thread);
        vader_scheduler_unlock_other(w);
    }
}

/* Nanoseconds from now on the OS's clock until `deadline`, 0 once it passed. */
static int64_t vader_scheduler_nanos_until(int64_t deadline) {
    int64_t now = vader_os_monotonic_ns();
    if (deadline > now) return deadline - now;
    return 0;
}

static void vader_scheduler_wait_until(int64_t deadline) {
    if (g_scheduler_virtual_clock) {
        if (deadline > g_scheduler_virtual_now) g_scheduler_virtual_now = deadline;
        return;
    }
    int64_t nanos = vader_scheduler_nanos_until(deadline);
    if (nanos > 0) vader_os_sleep_ns(nanos);
}

/* The deadline `nanos` from now on the clock of `heap`, INT64_MAX past its end. */
static int64_t vader_scheduler_deadline_in(const vader_scheduler_heap_t* heap, int64_t nanos) {
    int64_t now = heap->now();
    if (nanos < INT64_MAX - now) return now + nanos;
    return INT64_MAX;
}

/* ---- what the OS reports --------------------------------------------------- */

static bool vader_scheduler_watch_wakes(const vader_scheduler_watch_t* watch) {
    return vader_scheduler_wakes_park(watch->thread, watch->sleep);
}

/* Make the thread of `watch` ready, under its worker's lock, when the watch
 * still wakes it: `released` when its descriptor is no longer waited on, else
 * the OS reported it. */
static void vader_scheduler_wake_watcher(const vader_scheduler_watch_t* watch, int released) {
    if (!vader_scheduler_watch_wakes(watch)) return;
    vader_scheduler_worker_t* home = vader_scheduler_lock_home(watch->thread);
    if (home == NULL) return;
    if (vader_scheduler_watch_wakes(watch)) {
        vader_scheduler_slot_t* s = vader_scheduler_slot_of(watch->thread);
        if (released) {
            s->released = true;
        } else {
            s->reported = true;
        }
        vader_scheduler_enqueue(watch->thread);
    }
    vader_scheduler_unlock_other(home);
}

/* The cell a watch of `id` as `kind` is looked for from. */
static size_t vader_scheduler_watch_home(vader_watch_kind_t kind, int64_t id) {
    uint64_t h = ((uint64_t) id * 4u + (uint64_t) kind) * 0x9E3779B97F4A7C15ull;
    return (size_t) (h >> 32) & (g_scheduler_watch_cell_cap - 1u);
}

/* The cell that holds the watch of `id` as `kind`, or the free cell it would
 * take. */
static size_t vader_scheduler_watch_cell(vader_watch_kind_t kind, int64_t id) {
    size_t cell = vader_scheduler_watch_home(kind, id);
    while (g_scheduler_watch_cells[cell] != 0u) {
        const vader_scheduler_watch_t* w = &g_scheduler_watches[g_scheduler_watch_cells[cell] - 1u];
        if (w->kind == kind && w->id == id) break;
        cell = (cell + 1u) & (g_scheduler_watch_cell_cap - 1u);
    }
    return cell;
}

/* The watch of `id` as `kind`, NULL when there is none. */
static vader_scheduler_watch_t* vader_scheduler_watch_of(vader_watch_kind_t kind, int64_t id) {
    if (g_scheduler_watch_len == 0u) return NULL;
    uint32_t held = g_scheduler_watch_cells[vader_scheduler_watch_cell(kind, id)];
    if (held == 0u) return NULL;
    return &g_scheduler_watches[held - 1u];
}

/* Under the global lock; a worker reads the count without it to know whether to
 * ask the OS (`vader_scheduler_end_turn`). */
static void vader_scheduler_set_watch_len(size_t len) {
    __atomic_store_n(&g_scheduler_watch_len, len, __ATOMIC_RELAXED);
}

/* Free `cell`, and move back the watches a probe would no longer reach past it. */
static void vader_scheduler_free_watch_cell(size_t cell) {
    size_t mask = g_scheduler_watch_cell_cap - 1u;
    size_t next = cell;
    for (;;) {
        g_scheduler_watch_cells[cell] = 0u;
        for (;;) {
            next = (next + 1u) & mask;
            uint32_t held = g_scheduler_watch_cells[next];
            if (held == 0u) return;
            const vader_scheduler_watch_t* w = &g_scheduler_watches[held - 1u];
            size_t home = vader_scheduler_watch_home(w->kind, w->id);
            /* Stays when its home lies in (cell, next], going round. */
            if (((next - home) & mask) < ((next - cell) & mask)) continue;
            break;
        }
        g_scheduler_watch_cells[cell] = g_scheduler_watch_cells[next];
        cell = next;
    }
}

static void vader_scheduler_drop_watch(vader_scheduler_watch_t* w) {
    vader_scheduler_free_watch_cell(vader_scheduler_watch_cell(w->kind, w->id));
    vader_scheduler_set_watch_len(g_scheduler_watch_len - 1u);
    vader_scheduler_watch_t* last = &g_scheduler_watches[g_scheduler_watch_len];
    if (w == last) return;
    size_t cell = vader_scheduler_watch_cell(last->kind, last->id);
    *w = *last;
    g_scheduler_watch_cells[cell] = (uint32_t) (w - g_scheduler_watches) + 1u;
}

/* Room for one more watch, the cells at most half full. */
static void vader_scheduler_grow_watches(void) {
    if (g_scheduler_watch_len == g_scheduler_watch_cap) {
        size_t cap = 16u;
        if (g_scheduler_watch_cap != 0u) cap = g_scheduler_watch_cap * 2u;
        vader_scheduler_watch_t* grown = (vader_scheduler_watch_t*) realloc(
            g_scheduler_watches, cap * sizeof(vader_scheduler_watch_t));
        if (grown == NULL) vader_trap("virtual threads: out of memory");
        g_scheduler_watches = grown;
        g_scheduler_watch_cap = cap;
    }
    if ((g_scheduler_watch_len + 1u) * 2u <= g_scheduler_watch_cell_cap) return;
    size_t cells = g_scheduler_watch_cap * 2u;
    uint32_t* fresh = (uint32_t*) calloc(cells, sizeof(uint32_t));
    if (fresh == NULL) vader_trap("virtual threads: out of memory");
    free(g_scheduler_watch_cells);
    g_scheduler_watch_cells = fresh;
    g_scheduler_watch_cell_cap = cells;
    for (size_t i = 0; i < g_scheduler_watch_len; i++) {
        const vader_scheduler_watch_t* w = &g_scheduler_watches[i];
        g_scheduler_watch_cells[vader_scheduler_watch_cell(w->kind, w->id)] = (uint32_t) i + 1u;
    }
}

/* Wake the park `sleep` of the running thread once the OS reports `id`. With
 * the global lock. */
static void vader_scheduler_watch(vader_watch_kind_t kind, int64_t id, uint32_t sleep) {
    int64_t thread = vader_virtual_thread_current();
    vader_scheduler_watch_t* held = vader_scheduler_watch_of(kind, id);
    /* Another thread waits for the same report, which wakes one thread. */
    bool taken = held != NULL && held->thread != thread && vader_scheduler_watch_wakes(held);
    if (taken || !vader_os_watch(kind, id)) {
        int64_t deadline =
            vader_scheduler_deadline_in(&g_scheduler_bounds, VADER_SCHEDULER_REFUSED_WATCH_NS);
        vader_scheduler_arm(&g_scheduler_bounds, (vader_scheduler_timer_t) {
            deadline, ++g_scheduler_sleeps_begun, thread, sleep });
        return;
    }
    /* A thread watches the same `id` again at each park of a loop, woken
     * meanwhile by another watch: its entry moves to the new park. One left
     * by a thread that waits no more is taken over. */
    if (held != NULL) {
        held->thread = thread;
        held->sleep = sleep;
        return;
    }
    vader_scheduler_grow_watches();
    size_t cell = vader_scheduler_watch_cell(kind, id);
    g_scheduler_watches[g_scheduler_watch_len] =
        (vader_scheduler_watch_t) { id, thread, sleep, (uint8_t) kind };
    vader_scheduler_set_watch_len(g_scheduler_watch_len + 1u);
    g_scheduler_watch_cells[cell] = (uint32_t) g_scheduler_watch_len;
}

static void vader_scheduler_on_event(vader_watch_kind_t kind, int64_t id) {
    vader_scheduler_watch_t* w = vader_scheduler_watch_of(kind, id);
    if (w == NULL) return;
    vader_scheduler_wake_watcher(w, 0);
    vader_scheduler_drop_watch(w);
}

static bool vader_scheduler_watched(vader_watch_kind_t kind, int64_t id) {
    const vader_scheduler_watch_t* w = vader_scheduler_watch_of(kind, id);
    return w != NULL && vader_scheduler_watch_wakes(w);
}

/* Whether a watch still wakes a thread. The ones met that wake none go. */
static bool vader_scheduler_watching(void) {
    while (g_scheduler_watch_len > 0u) {
        vader_scheduler_watch_t* last = &g_scheduler_watches[g_scheduler_watch_len - 1u];
        if (vader_scheduler_watch_wakes(last)) return true;
        vader_scheduler_drop_watch(last);
    }
    return false;
}

/* Whether a thread waits on the OS: it watches, or its wait has a bound. */
static bool vader_scheduler_waits_on_os(void) {
    int64_t bound = 0;
    return vader_scheduler_watching() || vader_scheduler_next_deadline(&g_scheduler_bounds, &bound);
}

static void vader_scheduler_wait_events(void* timeout_ns) {
    vader_os_wait_events(*(const int64_t*) timeout_ns);
}

/* Ask the OS what it has, waiting at most `timeout_ns`, with the global lock.
 * A worker that waits on the OS counts as stopped for a major: it holds the
 * lock, but the other workers all rest. */
static void vader_scheduler_ask_os(int64_t timeout_ns) {
    if (timeout_ns == 0) {
        vader_os_wait_events(0);
    } else {
        vader_gc_blocking(vader_scheduler_wait_events, &timeout_ns, g_scheduler_guard);
    }
    g_scheduler_asked_at = vader_os_monotonic_ns();
}

/* Whether the OS is due to be asked while threads are ready. */
static bool vader_scheduler_os_due(void) {
    return vader_os_monotonic_ns() - g_scheduler_asked_at >= VADER_SCHEDULER_ASK_EVERY_NS;
}

/* Every ready thread of `w` has run: ask the OS without waiting when a thread
 * watches it and it is due, then begin another turn: the threads it makes
 * ready, with those already ready on `w`, run before `w` asks again. */
static void vader_scheduler_end_turn(vader_scheduler_worker_t* w) {
    if (__atomic_load_n(&g_scheduler_watch_len, __ATOMIC_RELAXED) > 0u && vader_scheduler_os_due()) {
        vader_scheduler_own_to_global();
        if (vader_scheduler_os_due() && vader_scheduler_watching()) vader_scheduler_ask_os(0);
        vader_scheduler_global_to_own();
    }
    w->turn_left = vader_scheduler_ready_len(w);
}

/* The shorter of two waits, a negative one being without bound. */
static int64_t vader_scheduler_sooner(int64_t a, int64_t b) {
    if (a < 0) return b;
    if (b < 0 || a < b) return a;
    return b;
}

/* With no thread ready anywhere: wait for the nearest sleep to end, when
 * `sleeping`, or for the OS, when a thread waits on it, whichever comes first.
 * A thread that waits on the OS holds the virtual clock. */
static void vader_scheduler_idle(int sleeping, int64_t deadline) {
    if (!vader_scheduler_waits_on_os()) {
        vader_scheduler_wait_until(deadline);
        return;
    }
    int64_t timeout_ns = -1;
    int64_t bound = 0;
    if (vader_scheduler_next_deadline(&g_scheduler_bounds, &bound)) {
        timeout_ns = vader_scheduler_nanos_until(bound);
    }
    if (sleeping && !g_scheduler_virtual_clock) {
        int64_t nanos = vader_scheduler_nanos_until(deadline);
        timeout_ns = vader_scheduler_sooner(timeout_ns, nanos);
    }
    vader_scheduler_ask_os(timeout_ns);
}

/* With nothing to run on `w` while another worker runs a thread: wait until a
 * thread of `w` is made ready. One resting worker, the poller, also wakes when a
 * sleep or a bound ends, and now and then: to ask the OS for a thread that
 * watches it, and to take a ready thread left behind one that runs on, whose
 * wait nothing else bounds. It hands the polling over when it leaves for work,
 * by rousing another resting worker, which polls once it rests again. */
static void vader_scheduler_wait_for_work(vader_scheduler_worker_t* w) {
    vader_scheduler_tally(VADER_TALLY_REST);
    vader_scheduler_own_to_global();
    bool polls = g_scheduler_poller == VADER_SCHEDULER_NO_POLLER;
    int watching = 0;
    int64_t timeout_ns = -1;
    if (polls) {
        g_scheduler_poller = (uint32_t) (w - g_scheduler_workers);
        watching = vader_scheduler_watching();
        if (watching || vader_virtual_thread_may_move()) timeout_ns = VADER_SCHEDULER_ASK_EVERY_NS;
        int64_t deadline = 0;
        if (!g_scheduler_virtual_clock && vader_scheduler_next_deadline(&g_scheduler_sleeps, &deadline)) {
            timeout_ns = vader_scheduler_sooner(timeout_ns, vader_scheduler_nanos_until(deadline));
        }
        if (vader_scheduler_next_deadline(&g_scheduler_bounds, &deadline)) {
            timeout_ns = vader_scheduler_sooner(timeout_ns, vader_scheduler_nanos_until(deadline));
        }
    }
    vader_scheduler_global_to_own();
    /* Roused while it held neither lock. */
    if (w->resting) vader_scheduler_wait_on(w, timeout_ns);
    while (g_scheduler_closed) vader_scheduler_wait_on(w, -1);
    if (!polls) return;
    vader_scheduler_own_to_global();
    g_scheduler_poller = VADER_SCHEDULER_NO_POLLER;
    if (!w->resting) {
        vader_scheduler_rouse_one_but(w);
    } else if (watching) {
        vader_scheduler_ask_os(0);
    }
    vader_scheduler_global_to_own();
}

/* `w` rests last: every thread waits, on a sleep, on the OS, or on another
 * thread, which is a deadlock. It waits for the nearest sleep or for the OS with
 * the global lock, unless a worker was roused while it held neither lock. */
static void vader_scheduler_keep_program(vader_scheduler_worker_t* w) {
    vader_scheduler_own_to_global();
    bool all_rest = g_scheduler_resting == g_scheduler_threads;
    if (w->resting && (all_rest || g_scheduler_stopped_for_trap)) {
        int64_t deadline = 0;
        int sleeping = vader_scheduler_next_deadline(&g_scheduler_sleeps, &deadline);
        if (!sleeping && !vader_scheduler_waits_on_os()) vader_scheduler_deadlock();
        vader_virtual_thread_give_back_cold();
        vader_scheduler_idle(sleeping, deadline);
    }
    vader_scheduler_global_to_own();
}

/* `w` has nothing to run: rest until it has. The last worker to rest keeps the
 * program; after a trap, the worker of the trapping thread does. */
static void vader_scheduler_rest(vader_scheduler_worker_t* w) {
    /* Made ready while `w` let its lock go: no worker rouses one that does not
     * rest. */
    if (vader_scheduler_ready_len(w) > 0u) return;
    while (g_scheduler_closed) vader_scheduler_wait_on(w, -1);
    w->resting = 1;
    uint32_t resting = ++g_scheduler_resting;
    /* A thread launched on another worker as this one began to rest: its
     * launcher offered it before it read whether a worker rests, this worker
     * counted itself before it read whether a thread waits, each past a
     * fence. */
    atomic_thread_fence(memory_order_seq_cst);
    bool unstarted = vader_scheduler_waits_anywhere(false) && !g_scheduler_stopped_for_trap;
    if (!unstarted && resting < g_scheduler_threads && !g_scheduler_stopped_for_trap) {
        vader_scheduler_wait_for_work(w);
    } else if (!unstarted) {
        vader_scheduler_keep_program(w);
    }
    if (!w->resting) return;
    w->resting = 0;
    g_scheduler_resting--;
}

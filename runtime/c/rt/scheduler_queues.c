/* rt/scheduler_queues.c: the locks of the workers, the slots of the threads, and the
 * queues each worker runs its threads from. */

#include "scheduler.h"

/* The slots, in pages that never move once made: a thread reads its own slot
 * without the lock while another worker adds a page. The pages hold 16 Mi
 * threads at once. */
#define VADER_SCHEDULER_SLOT_PAGE_BITS 10u
#define VADER_SCHEDULER_SLOT_PAGE      (1u << VADER_SCHEDULER_SLOT_PAGE_BITS)
#define VADER_SCHEDULER_SLOT_PAGES     16384u
static vader_scheduler_slot_t* _Atomic g_scheduler_slot_pages[VADER_SCHEDULER_SLOT_PAGES];

/* ---- the lock -------------------------------------------------------------- */

/* The scheduler's part of the calling worker. */
static vader_scheduler_worker_t* vader_scheduler_me(void) {
    return &g_scheduler_workers[vader_worker.index];
}

/* Take and let go the lock of another worker `w` (`vader_scheduler_lock` takes
 * the calling worker's own). A worker that waits for a lock of the scheduler
 * does not stop for a major:
 * an entry such as `wake` holds young references the collector does not see.
 * No worker waits for a major holding one (`vader_gc_blocking`), so the wait is
 * short. */
static void vader_scheduler_lock_other(vader_scheduler_worker_t* w) {
    if (g_scheduler_guard == NULL) return;
    vader_scheduler_tally(VADER_TALLY_LOCK_OTHER);
    vader_os_lock(w->lock);
    vader_scheduler_me()->holds_other = w;
}

static void vader_scheduler_unlock_other(vader_scheduler_worker_t* w) {
    if (g_scheduler_guard == NULL) return;
    vader_scheduler_me()->holds_other = NULL;
    vader_os_unlock(w->lock);
}

static void vader_scheduler_lock(void) {
    if (g_scheduler_guard == NULL) return;
    vader_scheduler_worker_t* me = vader_scheduler_me();
    if (me->holds_own) vader_trap("virtual threads: a worker's lock taken twice");
    vader_scheduler_tally(VADER_TALLY_LOCK_OWN);
    vader_os_lock(me->lock);
    me->holds_own = true;
}

static void vader_scheduler_unlock(void) {
    if (g_scheduler_guard == NULL) return;
    vader_scheduler_worker_t* me = vader_scheduler_me();
    me->holds_own = false;
    vader_os_unlock(me->lock);
}

/* The calling worker's lock and that of `w`, another one, taken in the order of
 * the workers, as `vader_scheduler_lock_all` takes them. */
static void vader_scheduler_lock_two(vader_scheduler_worker_t* w) {
    if (w < vader_scheduler_me()) {
        vader_scheduler_lock_other(w);
        vader_scheduler_lock();
    } else {
        vader_scheduler_lock();
        vader_scheduler_lock_other(w);
    }
}

/* The global lock, taken before any worker's. */
static void vader_scheduler_lock_global(void) {
    if (g_scheduler_guard == NULL) return;
    vader_scheduler_worker_t* me = vader_scheduler_me();
    if (me->holds_own || me->holds_global) {
        vader_trap("virtual threads: the scheduler's global lock taken out of order");
    }
    vader_scheduler_tally(VADER_TALLY_LOCK_GLOBAL);
    vader_os_lock(g_scheduler_guard);
    me->holds_global = true;
}

static void vader_scheduler_unlock_global(void) {
    if (g_scheduler_guard == NULL) return;
    vader_scheduler_me()->holds_global = false;
    vader_os_unlock(g_scheduler_guard);
}

/* Let the calling worker's lock go for the global one. */
static void vader_scheduler_own_to_global(void) {
    vader_scheduler_unlock();
    vader_scheduler_lock_global();
}

/* Let the global lock go for the calling worker's. */
static void vader_scheduler_global_to_own(void) {
    vader_scheduler_unlock_global();
    vader_scheduler_lock();
}

/* Every worker's lock, in the order of the workers, to walk every thread. */
static void vader_scheduler_lock_all(void) {
    if (g_scheduler_guard == NULL) return;
    vader_scheduler_worker_t* me = vader_scheduler_me();
    if (me->holds_own || me->holds_all) vader_trap("virtual threads: every lock taken out of order");
    for (uint32_t i = 0; i < g_scheduler_threads; i++) vader_os_lock(g_scheduler_workers[i].lock);
    me->holds_all = true;
}

static void vader_scheduler_unlock_all(void) {
    if (g_scheduler_guard == NULL) return;
    vader_scheduler_me()->holds_all = false;
    for (uint32_t i = 0; i < g_scheduler_threads; i++) vader_os_unlock(g_scheduler_workers[i].lock);
}

/* A wait on the condition of a worker, as `vader_gc_blocking` runs it. */
typedef struct {
    vader_os_cond_t* cond;
    vader_os_lock_t* lock;
    int64_t          timeout_ns;
} vader_scheduler_wait_t;

static void vader_scheduler_wait_cond(void* raw) {
    const vader_scheduler_wait_t* wait = (const vader_scheduler_wait_t*) raw;
    vader_os_cond_wait(wait->cond, wait->lock, wait->timeout_ns);
}

/* Wake every worker that rests, so that it helps a phase of a major: its
 * wait ends in `vader_gc_blocking`, which finds the phase open, and it rests
 * again after the major. Not `vader_scheduler_rouse`, which would count it out
 * of the resting workers as though it had work. */
static void vader_scheduler_rouse_for_gc(void) {
    for (uint32_t i = 0; i < g_scheduler_threads; i++) {
        vader_os_cond_signal(g_scheduler_workers[i].wake);
    }
}

/* Let the lock of `w`, the calling worker, go and wait on its condition, at
 * most `timeout_ns` when not negative, then take the lock again. A worker
 * waiting counts as stopped for a major. */
static void vader_scheduler_wait_on(vader_scheduler_worker_t* w, int64_t timeout_ns) {
    vader_scheduler_wait_t wait = { w->wake, w->lock, timeout_ns };
    vader_scheduler_tally(VADER_TALLY_OS_WAIT);
    w->holds_own = false;
    vader_gc_blocking(vader_scheduler_wait_cond, &wait, w->lock);
    w->holds_own = true;
}

/* ---- the slots ------------------------------------------------------------- */

/* The count in `children`, below the generation. */
#define VADER_SCHEDULER_COUNT_BITS 0xFFFFFFFFull

/* The slot of the live thread `thread`. */
static vader_scheduler_slot_t* vader_scheduler_slot_of(int64_t thread) {
    size_t index = vader_virtual_thread_index(thread);
    return &g_scheduler_slot_pages[index >> VADER_SCHEDULER_SLOT_PAGE_BITS]
                                  [index & (VADER_SCHEDULER_SLOT_PAGE - 1u)];
}

/* Give `thread` a fresh slot, numbered `number`, which owns `site`, guarded by
 * the lock of worker `home`. Two workers may make a page at once: the second
 * frees its own. */
static void vader_scheduler_fresh_slot(int64_t thread, uint64_t number, char* site, uint32_t home) {
    size_t page = vader_virtual_thread_index(thread) >> VADER_SCHEDULER_SLOT_PAGE_BITS;
    if (page >= VADER_SCHEDULER_SLOT_PAGES) vader_trap("virtual threads: too many threads at once");
    if (atomic_load_explicit(&g_scheduler_slot_pages[page], memory_order_acquire) == NULL) {
        vader_scheduler_slot_t* made = (vader_scheduler_slot_t*) calloc(
            VADER_SCHEDULER_SLOT_PAGE, sizeof(vader_scheduler_slot_t));
        if (made == NULL) vader_trap("virtual threads: out of memory");
        vader_scheduler_slot_t* none = NULL;
        if (!atomic_compare_exchange_strong(&g_scheduler_slot_pages[page], &none, made)) free(made);
    }
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(thread);
    free(s->site);
    memset(s, 0, sizeof(vader_scheduler_slot_t));
    s->number = number;
    s->site = site;
    s->home = home;
    atomic_store_explicit(&s->children, (uint64_t) thread & ~VADER_SCHEDULER_COUNT_BITS,
                          memory_order_relaxed);
}

/* The threads the thread of slot `s` launched that have not ended. */
static uint32_t vader_scheduler_children(vader_scheduler_slot_t* s) {
    return (uint32_t) (atomic_load_explicit(&s->children, memory_order_relaxed)
                       & VADER_SCHEDULER_COUNT_BITS);
}

/* Count down a child of `parent`, whose slot is `p`, unless `parent` has ended:
 * whether the count reached 0. */
static bool vader_scheduler_count_down(vader_scheduler_slot_t* p, int64_t parent) {
    uint64_t generation = (uint64_t) parent & ~VADER_SCHEDULER_COUNT_BITS;
    uint64_t was = atomic_load_explicit(&p->children, memory_order_relaxed);
    do {
        if ((was & ~VADER_SCHEDULER_COUNT_BITS) != generation) return false;
    } while (!atomic_compare_exchange_weak(&p->children, &was, was - 1u));
    return (was & VADER_SCHEDULER_COUNT_BITS) == 1u;
}

/* Take the lock that guards the live thread `thread`, that of its home: the
 * worker, NULL when the thread has ended. The caller holds no worker's lock. */
static vader_scheduler_worker_t* vader_scheduler_lock_home(int64_t thread) {
    if (g_scheduler_guard != NULL) {
        const vader_scheduler_worker_t* me = vader_scheduler_me();
        if (me->holds_own || me->holds_all) vader_trap("virtual threads: two workers' locks taken");
    }
    for (;;) {
        if (!vader_virtual_thread_is_live(thread)) return NULL;
        vader_scheduler_slot_t* s = vader_scheduler_slot_of(thread);
        uint32_t home = s->home;
        vader_scheduler_worker_t* w = &g_scheduler_workers[home];
        vader_scheduler_lock_other(w);
        if (s->home == home && vader_virtual_thread_is_live(thread)) return w;
        vader_scheduler_unlock_other(w);
    }
}

/* ---- the ready queue ------------------------------------------------------- */

/* How many handles `r` holds, read without the lock that guards it: it may
 * lag. */
static size_t vader_scheduler_ring_len(const vader_scheduler_ring_t* r) {
    return __atomic_load_n(&r->len, __ATOMIC_RELAXED);
}

/* Under the lock that guards `r`; `vader_scheduler_ring_len` reads it without. */
static void vader_scheduler_ring_set_len(vader_scheduler_ring_t* r, size_t len) {
    __atomic_store_n(&r->len, len, __ATOMIC_RELAXED);
}

/* Grow `r` when it is full. */
static void vader_scheduler_ring_make_room(vader_scheduler_ring_t* r) {
    if (r->len == r->cap) {
        size_t cap = 64u;
        if (r->cap != 0u) cap = r->cap * 2u;
        int64_t* grown = (int64_t*) malloc(cap * sizeof(int64_t));
        if (grown == NULL) vader_trap("virtual threads: out of memory");
        for (size_t i = 0; i < r->len; i++) grown[i] = r->items[(r->head + i) & (r->cap - 1u)];
        free(r->items);
        r->items = grown;
        r->head = 0;
        r->cap = cap;
    }
}

static void vader_scheduler_ring_push(vader_scheduler_ring_t* r, int64_t thread) {
    vader_scheduler_ring_make_room(r);
    r->items[(r->head + r->len) & (r->cap - 1u)] = thread;
    vader_scheduler_ring_set_len(r, r->len + 1u);
}

/* The oldest handle of `r`, which holds one. */
static int64_t vader_scheduler_ring_pop_oldest(vader_scheduler_ring_t* r) {
    int64_t thread = r->items[r->head];
    r->head = (r->head + 1u) & (r->cap - 1u);
    vader_scheduler_ring_set_len(r, r->len - 1u);
    return thread;
}

/* Put `thread` before the oldest handle of `r`. */
static void vader_scheduler_ring_push_first(vader_scheduler_ring_t* r, int64_t thread) {
    vader_scheduler_ring_make_room(r);
    r->head = (r->head + r->cap - 1u) & (r->cap - 1u);
    r->items[r->head] = thread;
    vader_scheduler_ring_set_len(r, r->len + 1u);
}

/* The newest handle of `r`, which holds one. */
static int64_t vader_scheduler_ring_pop_newest(vader_scheduler_ring_t* r) {
    vader_scheduler_ring_set_len(r, r->len - 1u);
    return r->items[(r->head + r->len) & (r->cap - 1u)];
}

/* `w` stops resting, which it does while it has nothing to run. */
static void vader_scheduler_rouse(vader_scheduler_worker_t* w) {
    w->resting = 0;
    if (!w->arriving) g_scheduler_arriving++;
    w->arriving = true;
    g_scheduler_resting--;
    vader_scheduler_tally(VADER_TALLY_ROUSE);
    if (w->wake != NULL) vader_os_cond_signal(w->wake);
}

/* How many threads are ready on `w`; read without its lock, it may lag. */
static size_t vader_scheduler_ready_len(const vader_scheduler_worker_t* w) {
    return vader_scheduler_ring_len(&w->ready) + vader_scheduler_ring_len(&w->staying);
}

/* Mark the live thread `thread` queued: false when it is already, or among
 * the threads no worker started, which runs once one takes it. */
static bool vader_scheduler_mark_queued(int64_t thread) {
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(thread);
    if (s->queued) {
        vader_scheduler_tally(VADER_TALLY_QUEUED_ALREADY);
        return false;
    }
    if (!vader_virtual_thread_is_live(thread)) {
        vader_trap("virtual threads: a thread that has ended was made ready");
    }
    s->queued = 1;
    return true;
}

/* Make the live thread `thread` ready, once, on its worker, which stops
 * resting. */
static void vader_scheduler_enqueue(int64_t thread) {
    if (!vader_scheduler_mark_queued(thread)) return;
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(thread);
    /* Written under the lock of the worker it names, which the caller holds. */
    uint32_t home = atomic_load_explicit(&s->home, memory_order_relaxed);
    vader_scheduler_worker_t* w = &g_scheduler_workers[home];
    vader_scheduler_ring_t* r = &w->ready;
    if (g_scheduler_threads > 1u && s->stays) r = &w->staying;
    vader_scheduler_ring_push(r, thread);
    if (w->resting) vader_scheduler_rouse(w);
}

/* Make the live thread `thread` of `w`, the calling worker, whose lock is held,
 * ready first, kept for it: the one kept before goes behind the others. */
static void vader_scheduler_enqueue_first(vader_scheduler_worker_t* w, int64_t thread) {
    if (!vader_scheduler_mark_queued(thread)) return;
    vader_scheduler_ring_t* r = &w->ready;
    if (w->keeps_first && r->len > 0u && r->items[r->head] == w->first_thread) {
        vader_scheduler_ring_push(r, vader_scheduler_ring_pop_oldest(r));
    }
    vader_scheduler_ring_push_first(r, thread);
    w->keeps_first = true;
    w->first_thread = thread;
    w->first_stamp++;
}

/* The first resting worker other than `skip` stops resting, if one rests. The
 * caller holds no worker's lock. */
static void vader_scheduler_rouse_one_but(const vader_scheduler_worker_t* skip) {
    for (uint32_t i = 0; i < g_scheduler_threads; i++) {
        vader_scheduler_worker_t* w = &g_scheduler_workers[i];
        if (w == skip || !w->resting) continue;
        vader_scheduler_lock_other(w);
        int rested = w->resting;
        if (rested) vader_scheduler_rouse(w);
        vader_scheduler_unlock_other(w);
        if (rested) return;
    }
}

/* `thread`, which no worker started, waits on the calling worker, which runs
 * it once its own threads wait, unless a worker with nothing to run takes it
 * first: whether to rouse a resting one to look, which the caller does once it
 * lets its lock go, unless one roused already has not looked yet. */
static bool vader_scheduler_offer(int64_t thread) {
    vader_scheduler_slot_of(thread)->queued = 1;
    vader_scheduler_ring_push(&vader_scheduler_me()->unstarted, thread);
    /* Against a worker that begins to rest: `vader_scheduler_rest`. */
    atomic_thread_fence(memory_order_seq_cst);
    return g_scheduler_resting > 0u && g_scheduler_arriving == 0u;
}

/* The worker other than `me` with the most threads in its ring of threads no
 * worker started, or of ready ones when `ready`, NULL when none has one; read
 * without their locks, so the ring may be empty by the time `me` takes its
 * lock. */
static vader_scheduler_worker_t* vader_scheduler_victim(const vader_scheduler_worker_t* me, bool ready) {
    vader_scheduler_worker_t* victim = NULL;
    size_t most = 0u;
    for (uint32_t i = 0; i < g_scheduler_threads; i++) {
        vader_scheduler_worker_t* w = &g_scheduler_workers[i];
        const vader_scheduler_ring_t* r = &w->unstarted;
        if (ready) r = &w->ready;
        size_t len = vader_scheduler_ring_len(r);
        if (w == me || len <= most) continue;
        victim = w;
        most = len;
    }
    return victim;
}

/* A thread no worker started, made one of `me`'s, into `*thread`: the newest
 * of `me`'s own, else the oldest of another worker's, where a launch keeps
 * the biggest share of the work left. False when none waits. `me`'s lock is held,
 * and let go while it takes another worker's. */
static bool vader_scheduler_take_unstarted(vader_scheduler_worker_t* me, int64_t* thread) {
    if (g_scheduler_stopped_for_trap) return false;
    if (me->unstarted.len > 0u) {
        *thread = vader_scheduler_ring_pop_newest(&me->unstarted);
    } else {
        vader_scheduler_worker_t* victim = vader_scheduler_victim(me, false);
        if (victim == NULL) return false;
        vader_scheduler_unlock();
        vader_scheduler_lock_other(victim);
        bool taken = victim->unstarted.len > 0u;
        if (taken) {
            *thread = vader_scheduler_ring_pop_oldest(&victim->unstarted);
            vader_scheduler_slot_of(*thread)->home = (uint32_t) (me - g_scheduler_workers);
        }
        vader_scheduler_unlock_other(victim);
        vader_scheduler_lock();
        if (!taken) return false;
        vader_scheduler_tally(VADER_TALLY_STEAL_UNSTARTED);
    }
    vader_virtual_thread_adopt_unstarted(*thread);
    return true;
}

/* Make `thread`, a live one of another worker, one of the calling worker's,
 * unless it still runs: woken before it parked. Both locks are held. */
static bool vader_scheduler_move_here(int64_t thread) {
    if (!vader_virtual_thread_move_here(thread)) return false;
    vader_scheduler_slot_of(thread)->home = vader_worker.index;
    return true;
}

/* Whether the thread first in `w`'s ring is still kept for `w` from `me`, which
 * saw it kept for less than VADER_SCHEDULER_KEEP_FIRST_NS: `me` notes when it
 * first saw it, and `w` keeps it no longer once `me` has seen it that long. */
static bool vader_scheduler_still_kept(vader_scheduler_worker_t* me, vader_scheduler_worker_t* w) {
    if (!w->keeps_first || w->ready.len == 0u || w->ready.items[w->ready.head] != w->first_thread) {
        return false;
    }
    uint32_t index = (uint32_t) (w - g_scheduler_workers);
    int64_t now = vader_os_monotonic_ns();
    if (me->seen_worker != index || me->seen_stamp != w->first_stamp) {
        me->seen_worker = index;
        me->seen_stamp = w->first_stamp;
        me->seen_at = now;
    }
    if (now - me->seen_at < VADER_SCHEDULER_KEEP_FIRST_NS) return true;
    w->keeps_first = false;
    return false;
}

/* The oldest ready thread of `w` that may change worker, out of its ring and
 * made one of the calling worker's, into `*thread`: one that has not ended and
 * does not run. False when none is. */
static bool vader_scheduler_move_oldest(vader_scheduler_worker_t* w, int64_t* thread) {
    for (size_t left = w->ready.len; left > 0u; left--) {
        int64_t next = vader_scheduler_ring_pop_oldest(&w->ready);
        if (!vader_virtual_thread_is_live(next)) continue;
        if (!vader_scheduler_move_here(next)) {
            vader_scheduler_ring_push(&w->ready, next);
            continue;
        }
        *thread = next;
        return true;
    }
    return false;
}

/* A ready thread of another worker made one of `me`'s, into `*thread`: the
 * oldest of the worker with the most, half of whose ready threads come along, in
 * the ring of `me`. False when none may move. `me`'s lock is held, and let go
 * while both are taken in the order of the workers. */
static bool vader_scheduler_take_ready(vader_scheduler_worker_t* me, int64_t* thread) {
    if (g_scheduler_stopped_for_trap || !vader_virtual_thread_may_move()) return false;
    vader_scheduler_worker_t* victim = vader_scheduler_victim(me, true);
    if (victim == NULL) return false;
    vader_scheduler_unlock();
    vader_scheduler_lock_two(victim);
    /* A thread `victim` keeps stays out of its ring while the others move. */
    bool kept = vader_scheduler_still_kept(me, victim);
    int64_t first = 0;
    if (kept) first = vader_scheduler_ring_pop_oldest(&victim->ready);
    bool taken = vader_scheduler_move_oldest(victim, thread);
    if (taken) {
        vader_scheduler_tally(VADER_TALLY_STEAL_READY);
        int64_t more = 0;
        for (size_t left = victim->ready.len / 2u; left > 0u; left--) {
            if (!vader_scheduler_move_oldest(victim, &more)) break;
            vader_scheduler_ring_push(&me->ready, more);
        }
    }
    if (kept) vader_scheduler_ring_push_first(&victim->ready, first);
    if (taken && victim->ready.len == 0u) victim->taken = true;
    if (kept && !taken) me->left_kept = true;
    vader_scheduler_unlock_other(victim);
    return taken;
}

static void vader_scheduler_each_unstarted(void (*fn)(int64_t thread, void* ctx), void* ctx) {
    for (uint32_t i = 0; i < g_scheduler_threads; i++) {
        const vader_scheduler_ring_t* r = &g_scheduler_workers[i].unstarted;
        for (size_t k = 0; k < r->len; k++) fn(r->items[(r->head + k) & (r->cap - 1u)], ctx);
    }
}

/* Whether a thread no worker started waits on any worker, or a ready one that
 * another may take when `ready`. Read without their locks, it may lag a launch
 * or a wake on another worker. */
static bool vader_scheduler_waits_anywhere(bool ready) {
    if (ready && !vader_virtual_thread_may_move()) return false;
    for (uint32_t i = 0; i < g_scheduler_threads; i++) {
        const vader_scheduler_ring_t* r = &g_scheduler_workers[i].unstarted;
        if (ready) r = &g_scheduler_workers[i].ready;
        if (vader_scheduler_ring_len(r) > 0u) return true;
    }
    return false;
}

/* `me` looked for work; when it `found` some, it rouses another worker to look
 * if threads it could take still wait, letting its own lock go meanwhile: one
 * wake brings as many workers as there is work for, one after the other. */
static void vader_scheduler_arrived(vader_scheduler_worker_t* me, bool found) {
    if (!me->arriving) return;
    me->arriving = false;
    g_scheduler_arriving--;
    if (found && g_scheduler_resting > 0u && g_scheduler_arriving == 0u
        && (vader_scheduler_waits_anywhere(false) || vader_scheduler_waits_anywhere(true))) {
        vader_scheduler_unlock();
        vader_scheduler_rouse_one_but(NULL);
        vader_scheduler_lock();
    }
}

/* The oldest thread of `r` that has not ended, out of it, into `*thread`; false
 * when none is. After a trap, the trapping thread alone counts. */
static bool vader_scheduler_ring_pop_live(vader_scheduler_ring_t* r, int64_t* thread) {
    while (r->len > 0u) {
        int64_t next = vader_scheduler_ring_pop_oldest(r);
        if (!vader_virtual_thread_is_live(next)) continue;
        if (g_scheduler_stopped_for_trap && next != g_scheduler_trap_thread) continue;
        *thread = next;
        return true;
    }
    return false;
}

/* The next ready thread of `w`, into `*thread`; false when none is. One that
 * stays on `w` goes before those other workers may take, but not twice in a row
 * while one of them waits. */
static bool vader_scheduler_pop_ready(vader_scheduler_worker_t* w, int64_t* thread) {
    bool stayed = w->staying_ran;
    w->staying_ran = !stayed && vader_scheduler_ring_pop_live(&w->staying, thread);
    if (w->staying_ran || vader_scheduler_ring_pop_live(&w->ready, thread)) return true;
    w->staying_ran = vader_scheduler_ring_pop_live(&w->staying, thread);
    return w->staying_ran;
}

/* The thread `vader_scheduler_pop_ready` takes next from `w`, into `*thread`,
 * left in its ring; it may have ended. False when no thread is ready. */
static bool vader_scheduler_peek_ready(const vader_scheduler_worker_t* w, int64_t* thread) {
    const vader_scheduler_ring_t* r = &w->staying;
    if (w->staying_ran || r->len == 0u) r = &w->ready;
    if (r->len == 0u) r = &w->staying;
    if (r->len == 0u) return false;
    *thread = r->items[r->head];
    return true;
}

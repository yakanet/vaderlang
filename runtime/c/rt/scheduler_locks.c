/* rt/scheduler_locks.c: the locks a program takes: `Mutex` and `ParkingLock` of
 * `std/runtime/scheduler`, and the one over the gates. */

#include "scheduler.h"

/* ---- mutexes --------------------------------------------------------------- */

/* `lock`, where the collector no longer moves it: the threads that wait for a
 * lock find it by its address. */
static VADER_NOINLINE void* vader_lock_still(void* lock) {
    if (!vader_in_any_young(lock)) return lock;
    void* raw[1] = { &lock };
    VADER_GC_PUSH_RAW(frame, raw, 1);
    vader_gc_empty_young(&vader_worker);
    VADER_GC_POP_FRAME(frame);
    return lock;
}

/* Whether several workers run, starting them unless one runs all. The pool
 * starts at the first lock at the latest, so that the first task launched can
 * run on another worker. */
static bool vader_scheduler_pool_runs(void) {
    if (vader_scheduler_pooled) return true;
    if (g_scheduler_started || vader_scheduler_pool_size() == 1u) return false;
    vader_scheduler_start();
    return vader_scheduler_pooled;
}

/* What the word of a mutex or a parking lock holds. */
enum {
    VADER_LOCK_FREE = 0u,
    VADER_LOCK_HELD = 1u,
    /* Held while another thread may wait: the unlocker wakes one. */
    VADER_LOCK_WAITED = 2u,
};

/* The word of a mutex or a parking lock: the field of its struct, right after
 * its header. */
static _Atomic uint32_t* vader_lock_word(void* lock) {
    return (_Atomic uint32_t*) ((char*) lock + sizeof(vader_obj_header_t));
}

/* Where the threads that wait for a lock wait: a bucket picked by the address
 * of its word, shared by the locks that land there. */
#define VADER_LOCK_BUCKETS 64u

static size_t vader_lock_bucket_index(_Atomic uint32_t* word) {
    uintptr_t at = (uintptr_t) word;
    return (size_t) ((at >> 4 ^ at >> 10) & (VADER_LOCK_BUCKETS - 1u));
}

typedef struct {
    vader_os_lock_t* lock;
    vader_os_cond_t* cond;
} vader_mutex_bucket_t;

static vader_mutex_bucket_t g_mutex_buckets[VADER_LOCK_BUCKETS];

static void vader_mutex_buckets_start(void) {
    for (uint32_t i = 0; i < VADER_LOCK_BUCKETS; i++) {
        g_mutex_buckets[i].lock = vader_os_lock_new();
        g_mutex_buckets[i].cond = vader_os_cond_new();
    }
}

static vader_mutex_bucket_t* vader_mutex_bucket_of(_Atomic uint32_t* word) {
    return &g_mutex_buckets[vader_lock_bucket_index(word)];
}

/* Sleep while the word reads `VADER_LOCK_WAITED`, as `vader_gc_blocking` runs it: the word reads
 * again under the lock of the bucket, which the unlocker takes to wake it, so
 * no wake falls between the read and the sleep. */
static void vader_mutex_sleep(void* raw) {
    _Atomic uint32_t* word = (_Atomic uint32_t*) raw;
    vader_mutex_bucket_t* bucket = vader_mutex_bucket_of(word);
    vader_os_lock(bucket->lock);
    while (atomic_load_explicit(word, memory_order_relaxed) == VADER_LOCK_WAITED) {
        vader_os_cond_wait(bucket->cond, bucket->lock, -1);
    }
    vader_os_unlock(bucket->lock);
}

static bool vader_lock_try(_Atomic uint32_t* word) {
    uint32_t free_word = VADER_LOCK_FREE;
    return atomic_compare_exchange_strong_explicit(word, &free_word, VADER_LOCK_HELD,
                                                   memory_order_acquire, memory_order_relaxed);
}

/* Take `word` within `pauses` pauses: the looks it took, 0 when it took it at
 * once, -1 when it did not take it. The spin reads the word before it tries
 * it: a held lock's cache line stays shared among the threads that wait for
 * it, where a try at each look takes the line from its holder. The pauses
 * between two looks double up to `gap_max`: each look shares the line with the
 * holder, whose next take or let-go then waits for it, and the holder of a
 * channel's mutex takes it again and again. */
static int vader_lock_take_spinning(_Atomic uint32_t* word, int pauses, int gap_max) {
    if (vader_lock_try(word)) return 0;
    int gap = 1;
    int looks = 0;
    for (int paused = 0; paused < pauses; paused += gap) {
        for (int i = 0; i < gap; i++) vader_spin_pause();
        looks++;
        bool free_now = atomic_load_explicit(word, memory_order_relaxed) == VADER_LOCK_FREE;
        if (free_now && vader_lock_try(word)) return looks;
        if (gap < gap_max) gap *= 2;
    }
    return -1;
}

/* How long a worker waits on a held mutex before it sleeps, in pauses: some
 * 8 us, long enough to see a short body end, which a sleep and a wake cost
 * more than. A `pause` of x86_64 lasts far longer than a `yield` of arm64. */
#if defined(__x86_64__)
#  define VADER_MUTEX_PAUSES 256
#else
#  define VADER_MUTEX_PAUSES 16000
#endif
/* The most pauses between two looks at a held mutex: half a microsecond or so. */
#define VADER_MUTEX_GAP_MAX (VADER_MUTEX_PAUSES / 16)

/* Take the word of `mutex`: a bounded spin, then a sleep marked
 * `VADER_LOCK_WAITED`, which the unlocker sees, on a mutex the collector no
 * longer moves. A worker that sleeps counts as stopped for a collection. */
static void vader_mutex_take(void* mutex) {
    _Atomic uint32_t* word = vader_lock_word(mutex);
    int looked = vader_lock_take_spinning(word, VADER_MUTEX_PAUSES, VADER_MUTEX_GAP_MAX);
    if (looked > 0) vader_scheduler_tally_by(VADER_TALLY_MUTEX_LOOKS, (uint64_t) looked);
    if (looked >= 0) {
        vader_scheduler_tally(looked == 0 ? VADER_TALLY_MUTEX_FREE : VADER_TALLY_MUTEX_SPUN);
        return;
    }
    if (g_scheduler_stopped_for_trap) vader_scheduler_abort_after_trap();
    word = vader_lock_word(vader_lock_still(mutex));
    while (atomic_exchange_explicit(word, VADER_LOCK_WAITED, memory_order_acquire)
           != VADER_LOCK_FREE) {
        vader_scheduler_tally(VADER_TALLY_MUTEX_SLEPT);
        vader_gc_blocking(vader_mutex_sleep, (void*) word, NULL);
    }
}

/* Set once, as the pool starts, before any other worker runs. */
bool vader_scheduler_pooled = false;
bool vader_scheduler_alone = false;

/* The first lock of a mutex before the pool runs starts it, unless one worker
 * runs the program. */
void vader_scheduler_mutex_lock_first(void* mutex) {
    if (!vader_scheduler_pool_runs()) vader_scheduler_alone = true;
    vader_scheduler_mutex_lock(mutex);
}

void vader_scheduler_mutex_lock_pooled(void* mutex) {
    vader_worker_t* w = &vader_worker;
    if (w->holds_mutex) vader_trap("virtual threads: a mutex taken by a thread that holds one");
    vader_mutex_take(mutex);
    w->holds_mutex = true;
}

void vader_scheduler_mutex_unlock_pooled(void* mutex) {
    vader_worker_t* w = &vader_worker;
    if (!w->holds_mutex) {
        vader_trap("virtual threads: a mutex let go by a thread that does not hold it");
    }
    w->holds_mutex = false;
    _Atomic uint32_t* word = vader_lock_word(mutex);
    uint32_t was = atomic_exchange_explicit(word, VADER_LOCK_FREE, memory_order_release);
    if (was != VADER_LOCK_WAITED) return;
    vader_scheduler_tally(VADER_TALLY_MUTEX_SIGNAL);
    vader_mutex_bucket_t* bucket = vader_mutex_bucket_of(word);
    vader_os_lock(bucket->lock);
    vader_os_cond_broadcast(bucket->cond);
    vader_os_unlock(bucket->lock);
}

/* The mutex over every gate: as the compiler lays a `Mutex` out, but outside the
 * heap, where the collector neither moves nor reads it. */
static struct {
    vader_obj_header_t header;
    _Atomic uint32_t   word;
} g_gates_mutex;

void vader_scheduler_lock_gates(void) {
    vader_scheduler_mutex_lock(&g_gates_mutex);
}

void vader_scheduler_unlock_gates(void) {
    vader_scheduler_mutex_unlock(&g_gates_mutex);
}

/* The mutex sits in a root while the thread is away, since a minor may move it
 * meanwhile, and `mutex_away` names the root to the unwinding of a
 * cancellation (`vader_mutex_take_back`). */
void vader_scheduler_mutex_wait(void* mutex) {
    void* raw[1] = { &mutex };
    VADER_GC_PUSH_RAW(frame, raw, 1);
    vader_scheduler_tally(VADER_TALLY_MUTEX_WAIT);
    vader_scheduler_mutex_unlock(mutex);
    vader_worker.running.mutex_away = &mutex;
    vader_scheduler_park();
    vader_worker.running.mutex_away = NULL;
    vader_scheduler_mutex_lock(mutex);
    VADER_GC_POP_FRAME(frame);
}

/* A thread cancelled in `vader_scheduler_mutex_wait` takes the mutex back
 * before its defers run: they unwind a body that held it. */
static void vader_mutex_take_back(void) {
    void** held = vader_worker.running.mutex_away;
    if (held == NULL) return;
    vader_worker.running.mutex_away = NULL;
    vader_scheduler_mutex_lock(*held);
}

/* ---- parking locks ----------------------------------------------------------- */

/* A `ParkingLock` of `std/runtime/scheduler`, as the compiler lays it out. */
typedef struct {
    vader_obj_header_t header;
    _Atomic uint32_t   word;
    _Atomic int64_t    holder;
} vader_parking_lock_t;

_Static_assert(offsetof(vader_parking_lock_t, word) == sizeof(vader_obj_header_t),
               "the word of a parking lock is its first field, as `vader_lock_word` reads it");

static void vader_parking_hold(void* lock) {
    /* A release store, not a relaxed one: ADR 0228. */
    atomic_store_explicit(&((vader_parking_lock_t*) lock)->holder, vader_virtual_thread_current(),
                          memory_order_release);
}

static void vader_parking_free(void* lock) {
    atomic_store_explicit(&((vader_parking_lock_t*) lock)->holder, -1, memory_order_relaxed);
}

/* The thread that holds the parking lock whose word is `word`, -1 when free. */
static int64_t vader_parking_holder(_Atomic uint32_t* word) {
    vader_parking_lock_t* lock =
        (vader_parking_lock_t*) ((char*) word - offsetof(vader_parking_lock_t, word));
    return atomic_load_explicit(&lock->holder, memory_order_relaxed);
}

/* The thread that waits for a lock `holder` holds, if it holds one, and that
 * will not let its locks go: a thread cancelled may, as its defers unwind. */
static int64_t vader_parking_blocked_on(int64_t holder) {
    if (holder < 0 || !vader_virtual_thread_is_live(holder)) return -1;
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(holder);
    if (s->waits_for == NULL || s->cancelled) return -1;
    return vader_parking_holder(s->waits_for);
}

/* Name the threads of a cycle of waits from `me`, which is about to wait for a
 * lock `holder` holds, and stop. */
static void vader_parking_deadlock(int64_t me, int64_t holder) {
    vader_scheduler_report_begin("virtual threads: a deadlock between locks:");
    int64_t waiter = me;
    for (;;) {
        vader_scheduler_report_append(" ");
        vader_scheduler_report_name(waiter);
        vader_scheduler_report_append(" waits for a lock ");
        vader_scheduler_report_name(holder);
        vader_scheduler_report_append(" holds");
        if (holder == me) break;
        vader_scheduler_report_append(",");
        waiter = holder;
        holder = vader_parking_blocked_on(waiter);
    }
    vader_trap(g_scheduler_report);
}

/* Stop when waiting for the lock whose word is `word` closes a cycle: each
 * thread of it waits for a lock the next one holds, the last one for a lock
 * `me` holds. With the global lock held, so that no thread of the cycle notes
 * or leaves its wait meanwhile. */
static void vader_parking_check_cycle(_Atomic uint32_t* word, int64_t me) {
    int64_t first = vader_parking_holder(word);
    int64_t holder = first;
    /* A cycle passes each live thread once at most. */
    for (size_t steps = vader_virtual_thread_count() + 1u; steps > 0u && holder >= 0; steps--) {
        if (holder == me) vader_parking_deadlock(me, first);
        holder = vader_parking_blocked_on(holder);
    }
}

/* How many times a thread tries a parking lock before it parks: its holder may
 * run on another worker and let it go soon. */
#define VADER_PARKING_SPINS 20

/* A thread waiting for the parking lock whose word is `word`. */
typedef struct {
    _Atomic uint32_t* word;
    int64_t           thread;
} vader_parking_waiter_t;

/* The threads waiting for the parking locks of a bucket, in the order they
 * came. The global lock guards them: a wake that comes between a thread's note
 * and its park makes the park return at once. */
typedef struct {
    vader_parking_waiter_t* waiters;
    size_t                  len;
    size_t                  cap;
} vader_parking_bucket_t;

static vader_parking_bucket_t g_parking_buckets[VADER_LOCK_BUCKETS];

static vader_parking_bucket_t* vader_parking_bucket_of(_Atomic uint32_t* word) {
    return &g_parking_buckets[vader_lock_bucket_index(word)];
}

static void vader_parking_note(_Atomic uint32_t* word, int64_t thread) {
    vader_parking_bucket_t* b = vader_parking_bucket_of(word);
    if (b->len == b->cap) {
        size_t cap = 8u;
        if (b->cap > 0u) cap = b->cap * 2u;
        vader_parking_waiter_t* grown =
            (vader_parking_waiter_t*) realloc(b->waiters, cap * sizeof(vader_parking_waiter_t));
        if (grown == NULL) vader_trap("virtual threads: out of memory");
        b->waiters = grown;
        b->cap = cap;
    }
    b->waiters[b->len] = (vader_parking_waiter_t) { word, thread };
    b->len++;
}

/* Take the waiter at `at` off bucket `b`, keeping the order of the others. */
static void vader_parking_drop(vader_parking_bucket_t* b, size_t at) {
    memmove(&b->waiters[at], &b->waiters[at + 1u], (b->len - at - 1u) * sizeof(vader_parking_waiter_t));
    b->len--;
}

/* Take `thread` off the waiters of `word`; whether it was among them. */
static bool vader_parking_forget(_Atomic uint32_t* word, int64_t thread) {
    vader_parking_bucket_t* b = vader_parking_bucket_of(word);
    for (size_t i = 0; i < b->len; i++) {
        if (b->waiters[i].word != word || b->waiters[i].thread != thread) continue;
        vader_parking_drop(b, i);
        return true;
    }
    return false;
}

/* Make the first thread waiting for `word` ready, if one waits: it tries the
 * lock again, and another thread may take it first. */
static void vader_parking_wake_one(_Atomic uint32_t* word) {
    vader_parking_bucket_t* b = vader_parking_bucket_of(word);
    for (size_t i = 0; i < b->len; i++) {
        if (b->waiters[i].word != word) continue;
        int64_t thread = b->waiters[i].thread;
        vader_parking_drop(b, i);
        if (vader_virtual_thread_is_live(thread)) vader_scheduler_slot_of(thread)->waits_for = NULL;
        vader_scheduler_wake_thread(thread);
        return;
    }
}

/* Whether a thread waits for `word`. */
static bool vader_parking_has_waiter(_Atomic uint32_t* word) {
    vader_parking_bucket_t* b = vader_parking_bucket_of(word);
    for (size_t i = 0; i < b->len; i++) {
        if (b->waiters[i].word == word) return true;
    }
    return false;
}

/* Park until `lock` comes free, then take it, marking its word
 * `VADER_LOCK_WAITED` for the unlocker to wake the next waiter: where it lies
 * after. The lock sits in a root, which `parking_wait` names to the unwinding
 * of a cancellation. */
static VADER_NOINLINE void* vader_parking_wait(void* lock) {
    lock = vader_lock_still(lock);
    void* raw[1] = { &lock };
    VADER_GC_PUSH_RAW(frame, raw, 1);
    vader_scheduler_start();
    vader_scheduler_lock_global();
    int64_t me = vader_virtual_thread_current();
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(me);
    for (;;) {
        _Atomic uint32_t* word = vader_lock_word(lock);
        uint32_t was = atomic_exchange_explicit(word, VADER_LOCK_WAITED, memory_order_acquire);
        if (was == VADER_LOCK_FREE) break;
        vader_parking_check_cycle(word, me);
        vader_parking_note(word, me);
        vader_worker.running.parking_wait = &lock;
        s->waits_for = word;
        vader_scheduler_park_global(s, s->sleep + 1u, false);
        s->waits_for = NULL;
        vader_worker.running.parking_wait = NULL;
        /* A wake that was not the lock's leaves it noted. */
        (void) vader_parking_forget(word, me);
    }
    /* Taken marked waited: the last waiter marks it held alone, so that its
     * unlock wakes nobody. A thread that comes to wait marks it again, under the
     * global lock this thread holds. */
    _Atomic uint32_t* taken = vader_lock_word(lock);
    if (!vader_parking_has_waiter(taken)) atomic_store_explicit(taken, VADER_LOCK_HELD, memory_order_relaxed);
    vader_scheduler_unlock_global();
    VADER_GC_POP_FRAME(frame);
    return lock;
}

/* A thread cancelled while it waits for a parking lock leaves its waiters.
 * Taken off them by a wake already, it passes that wake on, since it will not
 * take the lock. The caller holds no lock of the scheduler. */
static void vader_parking_give_up(void) {
    void** held = vader_worker.running.parking_wait;
    if (held == NULL) return;
    vader_scheduler_lock_global();
    vader_worker.running.parking_wait = NULL;
    int64_t me = vader_virtual_thread_current();
    vader_scheduler_slot_of(me)->waits_for = NULL;
    _Atomic uint32_t* word = vader_lock_word(*held);
    if (!vader_parking_forget(word, me)) vader_parking_wake_one(word);
    vader_scheduler_unlock_global();
}

static VADER_NOINLINE void vader_parking_wake_next(_Atomic uint32_t* word) {
    vader_scheduler_start();
    vader_scheduler_lock_global();
    vader_parking_wake_one(word);
    vader_scheduler_unlock_global();
}

/* With one system thread, a parking lock is taken with no atomic operation: a
 * thread that holds it can only be parked. The worker is read after the wait,
 * which the thread may end on another one. */
void vader_scheduler_parking_lock(void* lock) {
    if (VADER_UNLIKELY(vader_worker.holds_mutex)) {
        vader_trap("virtual threads: a parking lock taken by a thread that holds a mutex");
    }
    if (!vader_scheduler_pool_runs()) {
        _Atomic uint32_t* word = vader_lock_word(lock);
        if (VADER_LIKELY(atomic_load_explicit(word, memory_order_relaxed) == VADER_LOCK_FREE)) {
            atomic_store_explicit(word, VADER_LOCK_HELD, memory_order_relaxed);
        } else {
            lock = vader_parking_wait(lock);
        }
    } else if (vader_lock_take_spinning(vader_lock_word(lock), VADER_PARKING_SPINS, 1) < 0) {
        vader_scheduler_tally(VADER_TALLY_PARKING_WAIT);
        lock = vader_parking_wait(lock);
    }
    vader_worker.running.parking_locks++;
    vader_parking_hold(lock);
}

void vader_scheduler_parking_unlock(void* lock) {
    vader_worker_t* w = &vader_worker;
    if (VADER_UNLIKELY(w->running.parking_locks == 0u)) {
        vader_trap("virtual threads: a parking lock let go by a thread that holds none");
    }
    w->running.parking_locks--;
    vader_parking_free(lock);
    _Atomic uint32_t* word = vader_lock_word(lock);
    uint32_t was = VADER_LOCK_FREE;
    if (!vader_scheduler_pooled) {
        was = atomic_load_explicit(word, memory_order_relaxed);
        atomic_store_explicit(word, VADER_LOCK_FREE, memory_order_relaxed);
    } else {
        was = atomic_exchange_explicit(word, VADER_LOCK_FREE, memory_order_release);
    }
    if (VADER_UNLIKELY(was == VADER_LOCK_WAITED)) vader_parking_wake_next(word);
}

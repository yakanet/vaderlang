/* rt/scheduler.c: the scheduler of virtual threads: which thread runs, the ones
 * that sleep, and the ones cancelled. docs/RUNTIME.md, under "Virtual threads",
 * says how it runs them.
 *
 * Each worker has a lock over its queues and the scheduling state of its
 * threads; the global lock guards the sleeps, the watches, the waits for
 * parking locks and the end of the program. The global lock is taken before
 * any worker's, never after, and a worker takes several workers' locks, two to
 * move a thread or all of them to walk every thread, in the order of the
 * workers: any other order can hang. */

#include "internal.h"

/* What the scheduler keeps of a thread, at the thread's index. */
typedef struct {
    uint64_t number;        /* how a report names it; 0 for the main thread */
    bool     fork;          /* a fork of the task `number` names, which has no number */
    uint64_t parks;         /* how many times it parked; the thread alone writes and reads it */
    char*    site;          /* where it was launched, owned; NULL when unknown */
    int64_t  parent;        /* the thread that launched it */
    /* The threads it launched that have not ended, in the low half; the
     * generation of the thread, in the high one: a child that ends after its
     * launcher counts down nothing, whatever thread holds the slot by then. */
    _Atomic uint64_t children;
    /* A timer armed under another value wakes nothing. Read by the worker that
     * fires the timer. */
    _Atomic uint32_t sleep;
    /* The worker whose lock guards the fields below: the one that runs it, or
     * that holds it among the threads no worker started. */
    _Atomic uint32_t home;
    _Atomic uint8_t queued; /* ready, or not started yet, until a worker switches to it */
    _Atomic uint8_t cancelled;
    /* With several workers, it never leaves the one it was launched on: the main
     * thread, and a thread launched outside a lock. */
    bool     stays;
    bool     unwinding;     /* cancelling its children, then running its defers */
    bool     reaping;       /* waits for its children to end */
    bool     outlives;      /* launched by a defer of its launcher's cancellation */
    /* The descriptor it waited for is no longer waited on; what the OS reported
     * ended its last park. Both under the global lock. */
    bool     released;
    _Atomic uint8_t task_ended; /* its task ended: it leaves the runtime, then ends */
    bool     reported;
    bool     on_clock_or_os; /* parks for the clock or the OS, which a trap leaves running */
    bool     shielded;      /* waits for a relayed call, which writes into its stack */
    /* The last time a thread waited alone behind it on its worker, another worker
     * had to take that one. Its own thread alone reads and writes it. */
    bool     runs_on;
    /* The word of the parking lock it parks to wait for, until a wake: NULL
     * otherwise. The global lock guards it, for the cycles of waits. */
    _Atomic uint32_t* waits_for;
} vader_scheduler_slot_t;

typedef struct {
    int64_t  deadline;
    uint64_t began;         /* the order its sleep began in */
    int64_t  thread;
    uint32_t sleep;
} vader_scheduler_timer_t;

/* A thread waiting for the OS to report `id`, a descriptor or a child. It
 * wakes the park of `sleep`, the thread's next one when it was set. */
typedef struct {
    int64_t  id;
    int64_t  thread;
    uint32_t sleep;
    uint8_t  kind;          /* a `vader_watch_kind_t` */
} vader_scheduler_watch_t;

static bool     g_scheduler_started = false;
static bool     g_scheduler_clock_read = false;
static bool     g_scheduler_virtual_clock = false;
/* Set via `VADER_SCHEDULER_SLOW_END=1`: a thread whose entry returned waits a
 * millisecond before it leaves the runtime, for the tests of what `main`
 * returning sees of it meanwhile. */
static bool     g_scheduler_slow_end = false;
static _Atomic int64_t g_scheduler_virtual_now = 0;
/* `main` returned and waits for the threads it cancelled. */
static _Atomic int g_scheduler_exiting = 0;
/* Some thread was still running, not cancelled, when `main` returned. */
static bool     g_scheduler_left_running = false;

/* The slots, in pages that never move once made: a thread reads its own slot
 * without the lock while another worker adds a page. The pages hold 16 Mi
 * threads at once. */
#define VADER_SCHEDULER_SLOT_PAGE_BITS 10u
#define VADER_SCHEDULER_SLOT_PAGE      (1u << VADER_SCHEDULER_SLOT_PAGE_BITS)
#define VADER_SCHEDULER_SLOT_PAGES     16384u
static vader_scheduler_slot_t* _Atomic g_scheduler_slot_pages[VADER_SCHEDULER_SLOT_PAGES];

/* Thread handles in a ring whose capacity is a power of two, taken from
 * either end. */
typedef struct {
    int64_t* items;
    size_t   head;
    size_t   len;
    size_t   cap;
} vader_scheduler_ring_t;

/* What the scheduler keeps of one worker, at its index, on a cache line of its
 * own. */
typedef struct vader_scheduler_worker {
    /* Its ready threads, oldest first. A thread that ended while queued leaves
     * its handle behind, skipped. With several workers, another may take any of
     * them: those that stay on this one wait in `staying`. */
    _Alignas(VADER_LINE_BYTES) vader_scheduler_ring_t ready;
    vader_scheduler_ring_t staying;
    /* The last thread it picked to run came from `staying`. */
    bool     staying_ran;
    /* Another worker took the one ready thread it had, since its running thread
     * began to run. */
    bool     taken;
    /* The threads its threads launched that no worker started, oldest first:
     * it runs the newest, another worker with nothing to run takes the
     * oldest. */
    vader_scheduler_ring_t unstarted;
    /* Switches left before the end of a turn, when the clock says whether the
     * OS is due. */
    size_t   turn_left;
    /* What it rests on, and the lock over the state of the worker, with
     * several workers. */
    vader_os_cond_t* wake;
    vader_os_lock_t* lock;
    /* Its threads parked for the clock or the OS, which the watch on long calls
     * reads from another system thread. One may come back on another worker,
     * which counts it down without this one's lock. */
    uint32_t timed_parks;
    /* It has nothing to run. Read without its lock to pick a worker to rouse. */
    _Atomic uint8_t resting;
    /* It was roused and has not looked for work since: counted in
     * `g_scheduler_arriving`. */
    bool     arriving;
    /* The locks it holds, its own, the global one, every worker's: taking one
     * twice, or out of order, is a bug of the runtime, which would hang. */
    bool     holds_own;
    bool     holds_global;
    bool     holds_all;
    /* The other worker whose lock it holds, NULL when none. */
    struct vader_scheduler_worker* holds_other;
    /* A wake of its own put `first_thread` first in `ready`: another worker
     * takes it only once it saw it there for VADER_SCHEDULER_KEEP_FIRST_NS.
     * `first_stamp` tells one such wake from the next. */
    bool     keeps_first;
    int64_t  first_thread;
    uint64_t first_stamp;
    /* How many threads it kept first it ran in a row. */
    uint32_t kept_runs;
    /* As a thief: the first thread it last saw kept, by worker and stamp, and
     * when; whether its last look found nothing else to take. */
    uint32_t seen_worker;
    uint64_t seen_stamp;
    int64_t  seen_at;
    bool     left_kept;
} vader_scheduler_worker_t;

/* How long a thread a worker woke for itself is kept for it: it runs there
 * next, near what its waker wrote, unless the worker stays busy that long. */
#define VADER_SCHEDULER_KEEP_FIRST_NS 10000
/* How many threads it kept first a worker runs in a row: two that wake each
 * other would otherwise keep the rest of its ring waiting. */
#define VADER_SCHEDULER_KEPT_RUNS 16u

static vader_scheduler_worker_t g_scheduler_workers[VADER_WORKERS_MAX];
/* The workers of the pool, the main thread's first, and how many rest. */
static uint32_t g_scheduler_threads = 1;
static _Atomic uint32_t g_scheduler_resting = 0;
/* The workers roused that have not looked for work yet: while one has, a
 * launch rouses no other. */
static _Atomic uint32_t g_scheduler_arriving = 0;
/* The workers other than the main thread's that have started. */
static _Atomic uint32_t g_scheduler_joined = 0;
/* The resting worker that asks the OS and ends the sleeps while others work,
 * or none. */
#define VADER_SCHEDULER_NO_POLLER UINT32_MAX
static uint32_t g_scheduler_poller = VADER_SCHEDULER_NO_POLLER;
/* `main` has returned: the workers rest for good. */
static _Atomic int g_scheduler_closed = 0;
/* A thread trapped (`vader_scheduler_stop_for_trap`): `g_scheduler_trap_thread`
 * is the one thread left to run. */
static _Atomic bool g_scheduler_stopped_for_trap = false;
static int64_t g_scheduler_trap_thread = 0;

/* The trapping thread waits for what a stopped thread holds or would do: the
 * defers of the trap end here. */
static VADER_NORETURN void vader_scheduler_abort_after_trap(void) {
    static const char why[] = "it waits for a task that no longer runs";
    vader_os_report_fatal("the defers of the trap stop: ", why, sizeof(why) - 1u);
    abort();
}
/* The global lock, NULL with one worker. */
static vader_os_lock_t* g_scheduler_guard = NULL;

/* Timers, a min-heap on the deadline, on the clock `now` reads: of two ending
 * together, the one that began first wakes first. */
typedef struct {
    vader_scheduler_timer_t* timers;
    size_t len;
    size_t cap;
    int64_t (*now)(void);
    /* The deadline of the first timer, INT64_MAX with none: a worker reads it
     * without the global lock to know whether one is due. */
    _Atomic int64_t first;
} vader_scheduler_heap_t;

static int64_t vader_scheduler_now(void);

/* The sleeps, on the program's clock. */
static vader_scheduler_heap_t g_scheduler_sleeps = { NULL, 0, 0, vader_scheduler_now, INT64_MAX };
/* What bounds a wait on the OS, on the OS's clock whatever the program's: the
 * deadline of a timed wait, and the next check of a thread whose watch the OS
 * would not take. */
static vader_scheduler_heap_t g_scheduler_bounds = { NULL, 0, 0, vader_os_monotonic_ns, INT64_MAX };
static uint64_t g_scheduler_sleeps_begun = 0;

/* The watches, in no order, one at most for an `id` watched as a `kind`. One
 * the OS will not take, or whose `id` another thread already watches as the
 * same `kind`, is a bound of VADER_SCHEDULER_REFUSED_WATCH_NS instead, after
 * which the thread checks again. */
static vader_scheduler_watch_t* g_scheduler_watches = NULL;
static size_t g_scheduler_watch_len = 0;
static size_t g_scheduler_watch_cap = 0;
/* Where each watch is: open addressing on `id` and `kind`, linear probing, a
 * cell holding the watch's index plus one and 0 when free. Its capacity is a
 * power of two, at least twice the watches. */
static uint32_t* g_scheduler_watch_cells = NULL;
static size_t g_scheduler_watch_cell_cap = 0;
#define VADER_SCHEDULER_REFUSED_WATCH_NS 2000000
/* While threads are ready, how long at least between two questions to the OS:
 * one costs microseconds, a switch tens of nanoseconds. */
#define VADER_SCHEDULER_ASK_EVERY_NS 1000000
/* When the OS last answered, on the system clock. */
static _Atomic int64_t g_scheduler_asked_at = 0;

/* ---- tallies --------------------------------------------------------------- */

/* Built with `VADER_SCHEDULER_PROFILE` defined, the runtime counts what its
 * scheduler does, each event on the worker it happens on, and prints the counts
 * to stderr at exit. Without it, nothing of this is compiled. */
#if defined(VADER_SCHEDULER_PROFILE)

/* Each tally: its name in the report, and what it counts. */
#define VADER_TALLIES(X)                                                                       \
    X(RUN,             "run")             /* a thread switched to */                           \
    X(PARK,            "park")            /* a thread left for the scheduler */                \
    X(WAKE_HERE,       "wake_here")       /* a wake on the waker's worker */                   \
    X(WAKE_MOVED,      "wake_moved")      /* ... the thread moved there, its worker resting */ \
    X(WAKE_THERE,      "wake_there")      /* a wake on another worker */                       \
    X(QUEUED_ALREADY,  "queued_already")  /* a thread made ready that was already */           \
    X(ROUSE,           "rouse")           /* a resting worker signalled */                     \
    X(REST,            "rest")            /* a worker with nothing to run waits for work */    \
    X(OS_WAIT,         "os_wait")         /* a worker waits on its condition */                \
    X(STEAL_READY,     "steal_ready")     /* ready threads taken from another worker */        \
    X(STEAL_UNSTARTED, "steal_unstarted") /* an unstarted thread of another worker */          \
    X(LOCK_OWN,        "lock_own")        /* a worker's own lock taken */                      \
    X(LOCK_GLOBAL,     "lock_global")     /* the global lock taken */                          \
    X(LOCK_OTHER,      "lock_other")      /* a worker's lock, by `lock_other` */               \
    X(MUTEX_FREE,      "mutex_free")      /* a mutex taken at once */                          \
    X(MUTEX_SPUN,      "mutex_spun")      /* ... after a spin */                               \
    X(MUTEX_LOOKS,     "mutex_looks")     /* the looks at a held mutex, all spins summed */    \
    X(MUTEX_SLEPT,     "mutex_slept")     /* a worker slept on a mutex */                      \
    X(MUTEX_SIGNAL,    "mutex_signal")    /* the sleepers of a mutex let go signalled */       \
    X(MUTEX_WAIT,      "mutex_wait")      /* a thread left a mutex to park */                  \
    X(MUTEX_HELD_NS,   "mutex_held_ns")   /* the time mutexes were held */                     \
    X(WAKE_NS,         "wake_ns")         /* the time wakes took */                            \
    X(PARKING_WAIT,    "parking_wait")    /* a parking lock found held after its spin */

#define VADER_TALLY_KIND(kind, name) VADER_TALLY_##kind,
#define VADER_TALLY_NAME(kind, name) name,

typedef enum { VADER_TALLIES(VADER_TALLY_KIND) VADER_TALLY_KINDS } vader_scheduler_tally_t;

static const char* const g_scheduler_tally_names[VADER_TALLY_KINDS] = {
    VADER_TALLIES(VADER_TALLY_NAME)
};

/* A worker writes its own row, other system threads (the watch on long calls,
 * the relay) the first one: hence atomic adds. */
typedef struct {
    _Alignas(VADER_LINE_BYTES) _Atomic uint64_t counts[VADER_TALLY_KINDS];
    /* When the mutex its running thread holds was taken: one slot is enough,
     * since a thread holds one mutex at most and does not park holding it. */
    int64_t taken_at;
} vader_scheduler_tally_row_t;

static vader_scheduler_tally_row_t g_scheduler_tallies[VADER_WORKERS_MAX];

static void vader_scheduler_tally_by(vader_scheduler_tally_t kind, uint64_t n) {
    atomic_fetch_add_explicit(&g_scheduler_tallies[vader_worker.index].counts[kind], n,
                              memory_order_relaxed);
}

static void vader_scheduler_tally(vader_scheduler_tally_t kind) {
    vader_scheduler_tally_by(kind, 1u);
}

/* A tick of the clock may outlast what is timed (a microsecond on macOS):
 * summed over many events, the durations still hold. */
static int64_t vader_scheduler_tally_now(void) {
    return vader_os_monotonic_ns();
}

static void vader_scheduler_tally_since(vader_scheduler_tally_t kind, int64_t began) {
    vader_scheduler_tally_by(kind, (uint64_t) (vader_scheduler_tally_now() - began));
}

static void vader_scheduler_tally_mutex_taken(void) {
    g_scheduler_tallies[vader_worker.index].taken_at = vader_scheduler_tally_now();
}

static void vader_scheduler_tally_mutex_let_go(void) {
    vader_scheduler_tally_since(VADER_TALLY_MUTEX_HELD_NS,
                                g_scheduler_tallies[vader_worker.index].taken_at);
}

static void vader_scheduler_tally_print(void) {
    uint64_t total[VADER_TALLY_KINDS] = { 0 };
    for (uint32_t w = 0; w < g_scheduler_threads; w++) {
        for (int k = 0; k < VADER_TALLY_KINDS; k++) {
            _Atomic uint64_t* count = &g_scheduler_tallies[w].counts[k];
            total[k] += atomic_load_explicit(count, memory_order_relaxed);
        }
    }
    fprintf(stderr, "[scheduler] workers=%u collections=%zu majors=%zu\n", g_scheduler_threads,
            g_gc_collections, g_gc_majors);
    for (int k = 0; k < VADER_TALLY_KINDS; k++) {
        fprintf(stderr, "[scheduler] %-16s %12llu\n", g_scheduler_tally_names[k],
                (unsigned long long) total[k]);
    }
}

#  define vader_scheduler_tally_start() atexit(vader_scheduler_tally_print)

#else

#  define vader_scheduler_tally(kind)              ((void) 0)
#  define vader_scheduler_tally_by(kind, n)        ((void) (n))
#  define vader_scheduler_tally_now()              ((int64_t) 0)
#  define vader_scheduler_tally_since(kind, began) ((void) (began))
#  define vader_scheduler_tally_mutex_taken()      ((void) 0)
#  define vader_scheduler_tally_mutex_let_go()     ((void) 0)
#  define vader_scheduler_tally_start()            ((void) 0)

#endif

/* ---- the monitor ----------------------------------------------------------- */

/* NULL with one worker, where the monitor is nothing. */
static vader_os_lock_t* g_monitor_guard = NULL;

static void vader_monitor_take(void* unused) {
    (void) unused;
    vader_os_lock(g_monitor_guard);
}

/* How many times a worker tries the monitor before it waits in the kernel. */
#define VADER_MONITOR_SPINS 1000

/* Take the monitor if it comes free within a bounded spin: a door holds it for
 * a short body, while a wait in the kernel costs a sleep and a wake. */
static bool vader_monitor_take_spinning(void) {
    for (int i = 0; i < VADER_MONITOR_SPINS; i++) {
        if (vader_os_try_lock(g_monitor_guard)) return true;
        vader_spin_pause();
    }
    return false;
}

/* The running thread holds a lock of the kind `bit` (`VADER_HOLDS_*`). */
static void vader_lock_bit_take(vader_worker_t* w, uint8_t bit) {
    w->in_monitor |= bit;
}

static void vader_lock_bit_let_go(vader_worker_t* w, uint8_t bit) {
    w->in_monitor &= (uint8_t) ~bit;
}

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

/* Hold the monitor for the running thread. A worker that waits for it counts
 * as stopped for a major, which the holder may run. */
static void vader_monitor_hold(void) {
    vader_worker_t* w = &vader_worker;
    if (!vader_monitor_take_spinning()) {
        /* After a trap, a holder is stopped for good. */
        if (g_scheduler_stopped_for_trap) vader_scheduler_abort_after_trap();
        vader_gc_blocking(vader_monitor_take, NULL, NULL);
    }
    vader_lock_bit_take(w, VADER_HOLDS_MONITOR);
}

static void vader_monitor_let_go(void) {
    vader_lock_bit_let_go(&vader_worker, VADER_HOLDS_MONITOR);
    vader_os_unlock(g_monitor_guard);
}

/* The running thread leaves its worker for another thread: it lets the
 * monitor go, and takes it back as it returns (`vader_scheduler_unlock`), not
 * before, since the holder may wait for the scheduler's lock. */
static void vader_monitor_step_away(void) {
    vader_worker_t* w = &vader_worker;
    if (w->in_monitor & VADER_HOLDS_MUTEX) {
        vader_trap("virtual threads: a thread parked holding a mutex");
    }
    if (!(w->in_monitor & VADER_HOLDS_MONITOR)) return;
    vader_monitor_let_go();
    vader_worker.running.monitor_away = 1;
}

static size_t vader_scheduler_pool_size(void);
static void vader_scheduler_start(void);

/* Whether several workers run, starting them unless one runs all. The pool
 * starts at the first lock at the latest, so that the first task launched can
 * run on another worker. */
static bool vader_scheduler_pool_runs(void) {
    if (g_monitor_guard != NULL) return true;
    if (g_scheduler_started || vader_scheduler_pool_size() == 1u) return false;
    vader_scheduler_start();
    return g_monitor_guard != NULL;
}

/* Take the monitor for the running thread. With one worker there is no
 * monitor. */
void vader_scheduler_monitor_enter(void) {
    if (!vader_scheduler_pool_runs()) return;
    if (vader_worker.in_monitor & VADER_HOLDS_MUTEX) {
        vader_trap("virtual threads: the monitor taken by a thread that holds a mutex");
    }
    vader_worker.running.monitor_depth++;
    if (!(vader_worker.in_monitor & VADER_HOLDS_MONITOR)) vader_monitor_hold();
}

void vader_scheduler_monitor_exit(void) {
    if (g_monitor_guard == NULL) return;
    vader_thread_state_t* r = &vader_worker.running;
    if (r->monitor_depth == 0u) vader_trap("virtual threads: the monitor let go more often than taken");
    r->monitor_depth--;
    if (r->monitor_depth > 0u || !(vader_worker.in_monitor & VADER_HOLDS_MONITOR)) return;
    vader_monitor_let_go();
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
    if (w->in_monitor & VADER_HOLDS_MUTEX) {
        vader_trap("virtual threads: a mutex taken by a thread that holds one");
    }
    vader_mutex_take(mutex);
    vader_scheduler_tally_mutex_taken();
    vader_lock_bit_take(w, VADER_HOLDS_MUTEX);
}

void vader_scheduler_mutex_unlock_pooled(void* mutex) {
    vader_worker_t* w = &vader_worker;
    if (!(w->in_monitor & VADER_HOLDS_MUTEX)) {
        vader_trap("virtual threads: a mutex let go by a thread that does not hold it");
    }
    vader_lock_bit_let_go(w, VADER_HOLDS_MUTEX);
    vader_scheduler_tally_mutex_let_go();
    _Atomic uint32_t* word = vader_lock_word(mutex);
    uint32_t was = atomic_exchange_explicit(word, VADER_LOCK_FREE, memory_order_release);
    if (was != VADER_LOCK_WAITED) return;
    vader_scheduler_tally(VADER_TALLY_MUTEX_SIGNAL);
    vader_mutex_bucket_t* bucket = vader_mutex_bucket_of(word);
    vader_os_lock(bucket->lock);
    vader_os_cond_broadcast(bucket->cond);
    vader_os_unlock(bucket->lock);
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
    if (VADER_UNLIKELY(vader_worker.running.monitor_away)) {
        vader_worker.running.monitor_away = 0;
        vader_monitor_hold();
    }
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
    r->len++;
}

/* The oldest handle of `r`, which holds one. */
static int64_t vader_scheduler_ring_pop_oldest(vader_scheduler_ring_t* r) {
    int64_t thread = r->items[r->head];
    r->head = (r->head + 1u) & (r->cap - 1u);
    r->len--;
    return thread;
}

/* Put `thread` before the oldest handle of `r`. */
static void vader_scheduler_ring_push_first(vader_scheduler_ring_t* r, int64_t thread) {
    vader_scheduler_ring_make_room(r);
    r->head = (r->head + r->cap - 1u) & (r->cap - 1u);
    r->items[r->head] = thread;
    r->len++;
}

/* The newest handle of `r`, which holds one. */
static int64_t vader_scheduler_ring_pop_newest(vader_scheduler_ring_t* r) {
    r->len--;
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
    return __atomic_load_n(&w->ready.len, __ATOMIC_RELAXED)
         + __atomic_load_n(&w->staying.len, __ATOMIC_RELAXED);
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
        size_t len = __atomic_load_n(&r->len, __ATOMIC_RELAXED);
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
        if (__atomic_load_n(&r->len, __ATOMIC_RELAXED) > 0u) return true;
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
    vader_scheduler_watch_t* last = &g_scheduler_watches[--g_scheduler_watch_len];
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

static void vader_scheduler_deadlock(void);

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

/* ---- reports --------------------------------------------------------------- */

static char   g_scheduler_report[4096];
static size_t g_scheduler_report_len = 0;

static void vader_scheduler_report_append(const char* text) {
    size_t room = sizeof(g_scheduler_report) - g_scheduler_report_len;
    int n = snprintf(g_scheduler_report + g_scheduler_report_len, room, "%s", text);
    if (n < 0) return;
    if ((size_t) n >= room) {
        g_scheduler_report_len = sizeof(g_scheduler_report) - 1u;
        return;
    }
    g_scheduler_report_len += (size_t) n;
}

/* Append how a report names `thread`: `main`, or `task #N`, since every thread
   a program starts is a task or a fork of one, then where it was launched when
   that is known. */
static void vader_scheduler_report_name(int64_t thread) {
    vader_scheduler_slot_t* s = vader_scheduler_slot_of(thread);
    if (s->fork) vader_scheduler_report_append("a fork of ");
    if (s->number == 0u) {
        vader_scheduler_report_append("main");
        return;
    }
    char number[32];
    snprintf(number, sizeof(number), "task #%llu", (unsigned long long) s->number);
    vader_scheduler_report_append(number);
    if (s->site == NULL) return;
    vader_scheduler_report_append(" (launched at ");
    vader_scheduler_report_append(s->site);
    vader_scheduler_report_append(")");
}

/* How many threads the report names so far. */
static size_t g_scheduler_report_names = 0;

static void vader_scheduler_report_thread(int64_t thread) {
    if (g_scheduler_report_names > 0u) vader_scheduler_report_append(",");
    vader_scheduler_report_append(" ");
    vader_scheduler_report_name(thread);
    g_scheduler_report_names++;
}

/* Start a report over with `head`. */
static void vader_scheduler_report_begin(const char* head) {
    g_scheduler_report_len = 0;
    g_scheduler_report[0] = '\0';
    g_scheduler_report_names = 0;
    vader_scheduler_report_append(head);
}

/* The live threads `vader_scheduler_each_by_number` walks. */
static int64_t* g_scheduler_by_number = NULL;
static size_t   g_scheduler_by_number_len = 0;

static void vader_scheduler_collect(int64_t thread) {
    g_scheduler_by_number[g_scheduler_by_number_len++] = thread;
}

static int vader_scheduler_compare_numbers(const void* a, const void* b) {
    uint64_t x = vader_scheduler_slot_of(*(const int64_t*) a)->number;
    uint64_t y = vader_scheduler_slot_of(*(const int64_t*) b)->number;
    return (x > y) - (x < y);
}

/* Call `fn` on each live thread, main first, then the tasks in the order they
 * started: a report reads the same on every run, and as the VM writes it. */
static void vader_scheduler_each_by_number(void (*fn)(int64_t thread)) {
    /* The tasks, and main. */
    size_t live = vader_virtual_thread_count() + 1u;
    g_scheduler_by_number = (int64_t*) malloc(live * sizeof(int64_t));
    if (g_scheduler_by_number == NULL) vader_trap("virtual threads: out of memory");
    g_scheduler_by_number_len = 0;
    vader_virtual_thread_each_live(vader_scheduler_collect);
    qsort(g_scheduler_by_number, g_scheduler_by_number_len, sizeof(int64_t),
          vader_scheduler_compare_numbers);
    for (size_t i = 0; i < g_scheduler_by_number_len; i++) fn(g_scheduler_by_number[i]);
    free(g_scheduler_by_number);
}

/* Every thread waits on another and none sleeps: name them and stop. With the
 * global lock. */
static void vader_scheduler_deadlock(void) {
    vader_scheduler_lock_all();
    vader_scheduler_report_begin(
        "virtual threads: a deadlock, every task waits and nothing will wake one:");
    vader_scheduler_each_by_number(vader_scheduler_report_thread);
    vader_trap(g_scheduler_report);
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
    g_monitor_guard = vader_os_lock_new();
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

/* ---- the shield of a relayed call ------------------------------------------ */

static void vader_scheduler_shield(bool shielded) {
    vader_scheduler_lock();
    vader_scheduler_slot_of(vader_virtual_thread_current())->shielded = shielded;
    vader_scheduler_unlock();
}

/* ---- the watch on long calls ------------------------------------------------ */

/* How long, in milliseconds, a call into C may hold a worker whose other
 * threads wait before the runtime says so (`VADER_WARN_BLOCKING_MS`, 0 for
 * never). */
#define VADER_LONG_CALL_MS 100u
/* How many C functions it names at most, each once. */
#define VADER_LONG_CALL_NAMES 64u

static size_t g_long_call_ms = VADER_LONG_CALL_MS;

/* What the watch saw of each worker: the count of its calls into C, and when
 * that count last moved. */
static uint64_t g_long_call_seen[VADER_WORKERS_MAX];
static int64_t g_long_call_since[VADER_WORKERS_MAX];
static const char* g_long_call_named[VADER_LONG_CALL_NAMES];
static size_t g_long_call_named_len = 0;

/* Whether the watch named `name` already, which it then remembers. Compared by
 * its bytes: each unit of a split build spells it apart. */
static bool vader_long_call_named(const char* name) {
    for (size_t i = 0; i < g_long_call_named_len; i++) {
        if (strcmp(g_long_call_named[i], name) == 0) return true;
    }
    if (g_long_call_named_len == VADER_LONG_CALL_NAMES) return true;
    g_long_call_named[g_long_call_named_len++] = name;
    return false;
}

static void vader_long_call_report(const char* name, int64_t held_ms) {
    char detail[256];
    int n = snprintf(detail, sizeof detail,
                     "a call to `%s` has held its core for %lld ms while other tasks wait: "
                     "mark it `@c_blocking` if it waits on the world outside",
                     name, (long long) held_ms);
    if (n < 0) return;
    size_t len = (size_t) n;
    if (len >= sizeof detail) len = sizeof detail - 1u;
    vader_os_report_fatal("warning: ", detail, len);
}

/* Look at worker `w`, the `i`-th, at `now`: a call into C that has not moved
 * holds it up when another of its threads is ready, or waits for the clock or
 * the OS, which the worker no longer serves. Its fields are read without its
 * lock: a report may come one look late, never a wrong one. */
static void vader_long_call_look(size_t i, vader_worker_t* w, int64_t now) {
    int depth = __atomic_load_n(&w->foreign_depth, __ATOMIC_RELAXED);
    uint64_t calls = __atomic_load_n(&w->foreign_calls, __ATOMIC_RELAXED);
    if (depth <= 0 || calls != g_long_call_seen[i]) {
        g_long_call_seen[i] = calls;
        g_long_call_since[i] = now;
        return;
    }
    int64_t held_ms = (now - g_long_call_since[i]) / 1000000;
    if (held_ms < (int64_t) g_long_call_ms) return;
    vader_scheduler_worker_t* x = &g_scheduler_workers[w->index];
    uint32_t timed = __atomic_load_n(&x->timed_parks, __ATOMIC_RELAXED);
    if (vader_scheduler_ready_len(x) == 0u && timed == 0u) return;
    const char* name = __atomic_load_n(&w->foreign_name, __ATOMIC_RELAXED);
    if (name == NULL || vader_long_call_named(name)) return;
    vader_long_call_report(name, held_ms);
}

static void vader_long_call_main(void* unused) {
    (void) unused;
    int64_t period_ns = (int64_t) g_long_call_ms * 1000000 / 2;
    for (;;) {
        vader_os_sleep_ns(period_ns);
        int64_t now = vader_os_monotonic_ns();
        size_t workers = __atomic_load_n(&g_worker_count, __ATOMIC_ACQUIRE);
        for (size_t i = 0; i < workers; i++) {
            vader_long_call_look(i, g_workers[i], now);
        }
    }
}

/* Start the watch, unless `VADER_WARN_BLOCKING_MS` is 0. */
static void vader_scheduler_watch_long_calls(void) {
    g_long_call_ms = vader_gc_env_count("VADER_WARN_BLOCKING_MS", VADER_LONG_CALL_MS, 0u,
                                        3600000u, "a number of milliseconds");
    if (g_long_call_ms == 0u) return;
    vader_os_thread_start(vader_long_call_main, NULL);
}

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
static void vader_parking_give_up(void);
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
    vader_monitor_step_away();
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
    if (vader_worker.in_monitor & VADER_HOLDS_MUTEX) {
        vader_trap("virtual threads: a thread ended holding a mutex");
    }
    if (vader_worker.running.parking_locks > 0u) {
        vader_trap("virtual threads: a thread ended holding a parking lock");
    }
    if (vader_worker.in_monitor) vader_trap("virtual threads: a thread ended holding the monitor");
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
    g_scheduler_watches[g_scheduler_watch_len++] =
        (vader_scheduler_watch_t) { id, thread, sleep, (uint8_t) kind };
    g_scheduler_watch_cells[cell] = (uint32_t) g_scheduler_watch_len;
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
    int64_t began = vader_scheduler_tally_now();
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
    vader_scheduler_tally_since(VADER_TALLY_WAKE_NS, began);
}

void vader_scheduler_wake(int64_t thread) {
    vader_scheduler_start();
    vader_scheduler_wake_thread(thread);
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
    if (VADER_UNLIKELY(vader_worker.in_monitor & VADER_HOLDS_MUTEX)) {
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
    if (g_monitor_guard == NULL) {
        was = atomic_load_explicit(word, memory_order_relaxed);
        atomic_store_explicit(word, VADER_LOCK_FREE, memory_order_relaxed);
    } else {
        was = atomic_exchange_explicit(word, VADER_LOCK_FREE, memory_order_release);
    }
    if (VADER_UNLIKELY(was == VADER_LOCK_WAITED)) vader_parking_wake_next(word);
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

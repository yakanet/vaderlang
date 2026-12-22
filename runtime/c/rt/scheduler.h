/* rt/scheduler.h: what the parts of the scheduler share: the state it keeps of the
 * threads and of the workers, and the functions one part calls in another. What a
 * function does is said where it is defined. What the rest of the runtime calls is
 * declared in internal.h.
 *
 * Each worker has a lock over its queues and the scheduling state of its
 * threads; the global lock guards the sleeps, the watches, the waits for
 * parking locks and the end of the program. The global lock is taken before
 * any worker's, never after, and a worker takes several workers' locks, two to
 * move a thread or all of them to walk every thread, in the order of the
 * workers: any other order can hang. */

#ifndef VADER_RT_SCHEDULER_H
#define VADER_RT_SCHEDULER_H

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
static bool     g_scheduler_virtual_clock = false;
/* Set via `VADER_SCHEDULER_SLOW_END=1`: a thread whose entry returned waits a
 * millisecond before it leaves the runtime, for the tests of what `main`
 * returning sees of it meanwhile. */
static bool     g_scheduler_slow_end = false;
static _Atomic int64_t g_scheduler_virtual_now = 0;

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

static vader_scheduler_worker_t g_scheduler_workers[VADER_WORKERS_MAX];
/* The workers of the pool, the main thread's first, and how many rest. */
static uint32_t g_scheduler_threads = 1;
static _Atomic uint32_t g_scheduler_resting = 0;
/* The workers roused that have not looked for work yet: while one has, a
 * launch rouses no other. */
static _Atomic uint32_t g_scheduler_arriving = 0;
/* `main` has returned: the workers rest for good. */
static _Atomic int g_scheduler_closed = 0;
/* A thread trapped (`vader_scheduler_stop_for_trap`): `g_scheduler_trap_thread`
 * is the one thread left to run. */
static _Atomic bool g_scheduler_stopped_for_trap = false;
static int64_t g_scheduler_trap_thread = 0;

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

/* What a report says, written before the program stops. */
static char   g_scheduler_report[4096];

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
    X(PARKING_WAIT,    "parking_wait")    /* a parking lock found held after its spin */

#define VADER_TALLY_KIND(kind, name) VADER_TALLY_##kind,
#define VADER_TALLY_NAME(kind, name) name,

typedef enum { VADER_TALLIES(VADER_TALLY_KIND) VADER_TALLY_KINDS } vader_scheduler_tally_t;

static void vader_scheduler_tally_by(vader_scheduler_tally_t kind, uint64_t n);
static void vader_scheduler_tally(vader_scheduler_tally_t kind);
static void vader_scheduler_tally_start(void);

#else

#  define vader_scheduler_tally(kind)       ((void) 0)
#  define vader_scheduler_tally_by(kind, n) ((void) (n))
#  define vader_scheduler_tally_start()     ((void) 0)

#endif

/* ---- scheduler_queues.c ------------------------------------------------ */

static vader_scheduler_worker_t* vader_scheduler_me(void);
static void vader_scheduler_lock_other(vader_scheduler_worker_t* w);
static void vader_scheduler_unlock_other(vader_scheduler_worker_t* w);
static void vader_scheduler_lock_two(vader_scheduler_worker_t* w);
static void vader_scheduler_lock_global(void);
static void vader_scheduler_unlock_global(void);
static void vader_scheduler_own_to_global(void);
static void vader_scheduler_global_to_own(void);
static void vader_scheduler_lock_all(void);
static void vader_scheduler_unlock_all(void);
static void vader_scheduler_wait_on(vader_scheduler_worker_t* w, int64_t timeout_ns);
static vader_scheduler_slot_t* vader_scheduler_slot_of(int64_t thread);
static void vader_scheduler_fresh_slot(int64_t thread, uint64_t number, char* site, uint32_t home);
static uint32_t vader_scheduler_children(vader_scheduler_slot_t* s);
static bool vader_scheduler_count_down(vader_scheduler_slot_t* p, int64_t parent);
static vader_scheduler_worker_t* vader_scheduler_lock_home(int64_t thread);
static int64_t vader_scheduler_ring_pop_newest(vader_scheduler_ring_t* r);
static size_t vader_scheduler_ready_len(const vader_scheduler_worker_t* w);
static void vader_scheduler_enqueue(int64_t thread);
static void vader_scheduler_enqueue_first(vader_scheduler_worker_t* w, int64_t thread);
static void vader_scheduler_rouse_one_but(const vader_scheduler_worker_t* skip);
static bool vader_scheduler_offer(int64_t thread);
static bool vader_scheduler_take_unstarted(vader_scheduler_worker_t* me, int64_t* thread);
static bool vader_scheduler_move_here(int64_t thread);
static bool vader_scheduler_take_ready(vader_scheduler_worker_t* me, int64_t* thread);
static bool vader_scheduler_waits_anywhere(bool ready);
static void vader_scheduler_arrived(vader_scheduler_worker_t* me, bool found);
static bool vader_scheduler_pop_ready(vader_scheduler_worker_t* w, int64_t* thread);
static bool vader_scheduler_peek_ready(const vader_scheduler_worker_t* w, int64_t* thread);

/* ---- scheduler_waits.c ------------------------------------------------- */

static void vader_scheduler_arm(vader_scheduler_heap_t* heap, vader_scheduler_timer_t timer);
static bool vader_scheduler_timer_due(void);
static void vader_scheduler_fire_due_timers(void);
static int64_t vader_scheduler_deadline_in(const vader_scheduler_heap_t* heap, int64_t nanos);
static void vader_scheduler_wake_watcher(const vader_scheduler_watch_t* watch, int released);
static vader_scheduler_watch_t* vader_scheduler_watch_of(vader_watch_kind_t kind, int64_t id);
static void vader_scheduler_watch(vader_watch_kind_t kind, int64_t id, uint32_t sleep);
static void vader_scheduler_drop_watch(vader_scheduler_watch_t* w);
static void vader_scheduler_end_turn(vader_scheduler_worker_t* w);
static void vader_scheduler_rest(vader_scheduler_worker_t* w);

/* ---- scheduler_locks.c ------------------------------------------------- */

static void vader_mutex_buckets_start(void);
static void vader_mutex_take_back(void);
static void vader_parking_give_up(void);

/* ---- scheduler_long_calls.c -------------------------------------------- */

static void vader_scheduler_watch_long_calls(void);

/* ---- scheduler_reports.c ----------------------------------------------- */

static void vader_scheduler_report_append(const char* text);
static void vader_scheduler_report_name(int64_t thread);
static void vader_scheduler_report_begin(const char* head);
static void vader_scheduler_each_by_number(void (*fn)(int64_t thread));
static void vader_scheduler_deadlock(void);

/* ---- scheduler.c ------------------------------------------------------- */

static VADER_NORETURN void vader_scheduler_abort_after_trap(void);
static size_t vader_scheduler_pool_size(void);
static void vader_scheduler_start(void);
static void vader_scheduler_park_global(vader_scheduler_slot_t* s, uint32_t sleep, bool timed);
static void vader_scheduler_wake_thread(int64_t thread);

#endif

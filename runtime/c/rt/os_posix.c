/* rt/os_posix.c: what the runtime asks of a POSIX system (Linux, Darwin).
 *
 * The `vader_os_*` functions rt/internal.h lists, then what vader.h declares
 * and each OS provides its own way: the accessors `system/posix` binds and the
 * library loader of the VM's FFI. rt/os_windows.c defines the same set, and the
 * unity includes the one of the OS it builds for. */

#include "internal.h"

#include <dlfcn.h>
#include <fcntl.h>
#include <poll.h>
#include <pthread.h>
#include <sched.h>
#include <signal.h>
#include <sys/mman.h>
#include <time.h>
#include <unistd.h>

/* ---- the worker of the system thread --------------------------------------- */

/* What `vader_current_worker` reads the worker through: a slot of the system
 * thread's own data (macOS), or the distance of the storage from the thread
 * register (Linux). Set as the program loads: the emitted `main` writes
 * `vader_gc_top` first thing. */
#if VADER_WORKER_REREAD && defined(__APPLE__)
long vader_worker_slot;
#elif VADER_WORKER_REREAD
intptr_t vader_worker_offset;
#endif

static void vader_worker_bind(void) {
#if VADER_WORKER_REREAD && defined(__APPLE__)
    if (pthread_setspecific((pthread_key_t) vader_worker_slot, &vader_worker_storage) != 0) {
        vader_trap("virtual threads: no slot for the worker");
    }
#endif
}

/* A layout the read does not expect stops the program as it loads, not at its
 * first wrong read. */
__attribute__((constructor)) static void vader_worker_bind_first(void) {
#if VADER_WORKER_REREAD && defined(__APPLE__)
    pthread_key_t key;
    if (pthread_key_create(&key, NULL) != 0) abort();
    vader_worker_slot = (long) key;
#elif VADER_WORKER_REREAD
    vader_worker_offset = (intptr_t) ((uintptr_t) &vader_worker_storage - vader_thread_base());
#endif
    vader_worker_bind();
    if (vader_current_worker() != &vader_worker_storage) abort();
}

#if defined(__APPLE__)
#  include <os/os_sync_wait_on_address.h>
#  include <sys/event.h>
#  if __ENVIRONMENT_MAC_OS_X_VERSION_MIN_REQUIRED__ < 140400
#    error "the runtime needs macOS 14.4 or later: its locks wait on an address"
#  endif
#elif defined(__linux__)
#  include <sys/epoll.h>
#  include <sys/syscall.h>
/* From <linux/futex.h>, which a libc without the kernel's headers lacks; the
 * same on every architecture. */
#  define VADER_OS_FUTEX_WAIT_PRIVATE 128
#  define VADER_OS_FUTEX_WAKE_PRIVATE 129
#  if !defined(SYS_pidfd_open)
#    define SYS_pidfd_open 434   /* the same on every architecture */
#  endif
#endif

#if defined(__linux__)
/* GNU, so left undeclared by the `_DEFAULT_SOURCE` rt/internal.h sets. */
int pthread_getattr_np(pthread_t thread, pthread_attr_t* attr);
#endif

extern char** environ;

/* ---- memory -------------------------------------------------------------- */

/* The reservation stays out of a core dump until it is committed: Linux dumps a
 * written mapping whole, and through a pipe (apport, systemd-coredump) every page
 * never touched is a page of zeros, gigabytes of them. */
static char* vader_os_reserve(size_t bytes) {
    void* p = mmap(NULL, bytes, PROT_READ | PROT_WRITE,
                   MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (p == MAP_FAILED) return NULL;
#if defined(MADV_DONTDUMP)
    madvise(p, bytes, MADV_DONTDUMP);
#endif
    return (char*) p;
}

/* An anonymous mapping is demand-paged: a page is committed at its first write.
 * `base` starts on a page, as `madvise` requires. */
static bool vader_os_commit(char* base, size_t bytes) {
    (void) base; (void) bytes;
#if defined(MADV_DODUMP)
    madvise(base, bytes, MADV_DODUMP);
#endif
    return true;
}

/* `madvise` takes whole pages, so only the page-aligned interior of the range
 * goes back: its edges may share a page with a neighbour. */
static void vader_os_discard(char* base, char* end) {
    size_t page = (size_t) sysconf(_SC_PAGESIZE);
    if (page == 0u) return;
    uintptr_t a = ((uintptr_t) base + page - 1u) & ~(uintptr_t)(page - 1u);
    uintptr_t b = (uintptr_t) end & ~(uintptr_t)(page - 1u);
    if (b <= a) return;
    madvise((void*) a, (size_t)(b - a), MADV_FREE);
}

static void vader_os_release(char* base, size_t bytes) {
    munmap(base, bytes);
}

static int64_t vader_os_monotonic_ns(void) {
    struct timespec ts;
    if (clock_gettime(CLOCK_MONOTONIC, &ts) != 0) return 0;
    return (int64_t) ts.tv_sec * 1000000000 + (int64_t) ts.tv_nsec;
}

static struct timespec vader_os_timespec_of(int64_t ns) {
    struct timespec t;
    t.tv_sec = (time_t) (ns / 1000000000);
    t.tv_nsec = (long) (ns % 1000000000);
    return t;
}

static void vader_os_sleep_ns(int64_t ns) {
    struct timespec req = vader_os_timespec_of(ns);
    struct timespec rem;
    /* A signal cuts the wait short and leaves what is left in `rem`. */
    while (nanosleep(&req, &rem) != 0 && errno == EINTR) req = rem;
}

static size_t vader_os_physical_ram(void) {
    long pages = sysconf(_SC_PHYS_PAGES);
    long psize = sysconf(_SC_PAGESIZE);
    if (pages > 0 && psize > 0) return (size_t) pages * (size_t) psize;
    return 0;
}

/* On Linux, those of its affinity, which a container or `taskset` narrows: read
 * by the system call, since `sched_getaffinity` and `CPU_COUNT` are GNU. The
 * kernel writes as many bytes of the mask as it has processors. */
static size_t vader_os_processor_count(void) {
#if defined(__linux__)
    uint64_t mask[16] = {0};
    long written = syscall(SYS_sched_getaffinity, 0, sizeof(mask), mask);
    size_t count = 0;
    for (long i = 0; i * 8 < written; i++) count += (size_t) __builtin_popcountll(mask[i]);
    if (count > 0u) return count;
#endif
    long online = sysconf(_SC_NPROCESSORS_ONLN);
    return online > 0 ? (size_t) online : 1u;
}

/* ---- what the OS reports ------------------------------------------------- */

/* The most events one wait takes; the rest wait for the next. */
#define VADER_OS_EVENTS 64

/* `timeout_ns` in the milliseconds of `poll` and `epoll_wait`, rounded up so
 * the wait is never shorter; a negative one is no limit. */
static int vader_os_timeout_ms(int64_t timeout_ns) {
    if (timeout_ns < 0) return -1;
    int64_t ms = timeout_ns / 1000000;
    if (timeout_ns % 1000000 != 0) ms += 1;
    if (ms > 0x7FFFFFFF) return 0x7FFFFFFF;
    return (int) ms;
}

/* Whether `fd` is as `events` say within `timeout_ms`. A poll that fails
 * answers yes: the read or write that follows reports the failure. */
static bool vader_os_poll_one(int64_t fd, short events, int timeout_ms) {
    struct pollfd probe;
    probe.fd = (int) fd;
    probe.events = events;
    probe.revents = 0;
    return poll(&probe, 1, timeout_ms) != 0;
}

static bool vader_os_readable_now(int64_t fd) {
    return vader_os_poll_one(fd, POLLIN, 0);
}

static bool vader_os_writable_now(int64_t fd) {
    return vader_os_poll_one(fd, POLLOUT, 0);
}

static bool vader_os_block_until(vader_watch_kind_t kind, int64_t fd, int64_t nanos) {
    short events = POLLIN;
    if (kind == VADER_WATCH_WRITABLE) events = POLLOUT;
    return vader_os_poll_one(fd, events, vader_os_timeout_ms(nanos));
}

static bool vader_os_only_reports(int64_t id) {
    (void) id;
    return false;
}

static bool vader_os_bell_new(int64_t* bell, int64_t* ringer) {
    int ends[2];
    if (pipe(ends) != 0) return false;
    fcntl(ends[0], F_SETFD, FD_CLOEXEC);
    fcntl(ends[1], F_SETFD, FD_CLOEXEC);
    *bell = ends[0];
    *ringer = ends[1];
    return true;
}

static void vader_os_bell_ring(int64_t ringer) {
    char byte = 1;
    while (write((int) ringer, &byte, 1) < 0 && errno == EINTR) continue;
}

static void vader_os_bell_take(int64_t bell) {
    char byte = 0;
    while (read((int) bell, &byte, 1) < 0 && errno == EINTR) continue;
}

static int vader_os_error(void) {
    return errno;
}

static void vader_os_set_error(int error) {
    errno = error;
}

/* kqueue and epoll watch without `EV_CLEAR` or `EPOLLET`. */
static bool vader_os_reports_by_level(int64_t id) {
    (void) id;
    return true;
}

#if defined(__APPLE__)

static int g_os_queue = -1;

static bool vader_os_watch(vader_watch_kind_t kind, int64_t id) {
    if (g_os_queue < 0) {
        g_os_queue = kqueue();
        if (g_os_queue < 0) return false;
        fcntl(g_os_queue, F_SETFD, FD_CLOEXEC);
    }
    struct kevent change;
    if (kind == VADER_WATCH_EXIT) {
        EV_SET(&change, (uintptr_t) id, EVFILT_PROC, EV_ADD | EV_ONESHOT, NOTE_EXIT, 0, NULL);
    } else if (kind == VADER_WATCH_WRITABLE) {
        EV_SET(&change, (uintptr_t) id, EVFILT_WRITE, EV_ADD | EV_ONESHOT, 0, 0, NULL);
    } else {
        EV_SET(&change, (uintptr_t) id, EVFILT_READ, EV_ADD | EV_ONESHOT, 0, 0, NULL);
    }
    return kevent(g_os_queue, &change, 1, NULL, 0, NULL) == 0;
}

static void vader_os_wait_events(int64_t timeout_ns) {
    struct timespec limit;
    struct timespec* until = NULL;
    if (timeout_ns >= 0) {
        limit = vader_os_timespec_of(timeout_ns);
        until = &limit;
    }
    struct kevent events[VADER_OS_EVENTS];
    int got = kevent(g_os_queue, NULL, 0, events, VADER_OS_EVENTS, until);
    for (int i = 0; i < got; i++) {
        vader_watch_kind_t kind = VADER_WATCH_READABLE;
        if (events[i].filter == EVFILT_PROC) kind = VADER_WATCH_EXIT;
        if (events[i].filter == EVFILT_WRITE) kind = VADER_WATCH_WRITABLE;
        vader_scheduler_on_event(kind, (int64_t) events[i].ident);
    }
}

#elif defined(__linux__)

static int g_os_queue = -1;

/* A child's end reads on a descriptor of its own, open until it is reported. */
typedef struct {
    int64_t child;
    int     fd;
} vader_os_pidfd_t;

static vader_os_pidfd_t* g_os_pidfds = NULL;
static size_t g_os_pidfd_len = 0;
static size_t g_os_pidfd_cap = 0;

/* Have `fd` reported once, when it meets `events`, under the name `id`: that
 * of a child that has ended when `child`, else of the descriptor itself. */
static bool vader_os_arm(int fd, uint32_t events, bool child, int64_t id) {
    if (g_os_queue < 0) {
        g_os_queue = epoll_create1(EPOLL_CLOEXEC);
        if (g_os_queue < 0) return false;
    }
    struct epoll_event event;
    memset(&event, 0, sizeof event);
    event.events = events | EPOLLONESHOT;
    /* A descriptor and a pid both fit in 32 bits. */
    event.data.u64 = ((uint64_t) (uint32_t) child << 32) | (uint64_t) (uint32_t) id;
    /* Watched before, it is armed again: a one-shot watch stays registered. */
    if (epoll_ctl(g_os_queue, EPOLL_CTL_MOD, fd, &event) == 0) return true;
    return errno == ENOENT && epoll_ctl(g_os_queue, EPOLL_CTL_ADD, fd, &event) == 0;
}

/* Without a pidfd (a kernel before 5.3, a filter on system calls), the child
 * is not watched. */
static bool vader_os_watch_child(int64_t child) {
    for (size_t i = 0; i < g_os_pidfd_len; i++) {
        if (g_os_pidfds[i].child == child) return vader_os_arm(g_os_pidfds[i].fd, EPOLLIN, true, child);
    }
    int fd = (int) syscall(SYS_pidfd_open, (pid_t) child, 0);
    if (fd < 0) return false;
    if (g_os_pidfd_len == g_os_pidfd_cap) {
        size_t cap = 16u;
        if (g_os_pidfd_cap != 0u) cap = g_os_pidfd_cap * 2u;
        vader_os_pidfd_t* grown = (vader_os_pidfd_t*) realloc(g_os_pidfds, cap * sizeof(vader_os_pidfd_t));
        if (grown == NULL) {
            close(fd);
            return false;
        }
        g_os_pidfds = grown;
        g_os_pidfd_cap = cap;
    }
    if (!vader_os_arm(fd, EPOLLIN, true, child)) {
        close(fd);
        return false;
    }
    g_os_pidfds[g_os_pidfd_len++] = (vader_os_pidfd_t) { child, fd };
    return true;
}

/* A descriptor has one registration, for the read and the write it is watched
 * for: the side `kind` asks for, and the other one while a thread waits for it. */
static bool vader_os_watch(vader_watch_kind_t kind, int64_t id) {
    if (kind == VADER_WATCH_EXIT) return vader_os_watch_child(id);
    uint32_t events = EPOLLIN;
    vader_watch_kind_t other = VADER_WATCH_WRITABLE;
    if (kind == VADER_WATCH_WRITABLE) {
        events = EPOLLOUT;
        other = VADER_WATCH_READABLE;
    }
    if (vader_scheduler_watched(other, id)) events = EPOLLIN | EPOLLOUT;
    return vader_os_arm((int) id, events, false, id);
}

/* Report the sides of the descriptor `id` that `events` say are ready, a failure
 * being ready for both, and watch again the side a thread still waits for:
 * the registration is spent once it has reported either. */
static void vader_os_report_descriptor(uint32_t events, int64_t id) {
    uint32_t failed = events & (uint32_t) (EPOLLERR | EPOLLHUP);
    if (failed || (events & EPOLLIN)) vader_scheduler_on_event(VADER_WATCH_READABLE, id);
    if (failed || (events & EPOLLOUT)) vader_scheduler_on_event(VADER_WATCH_WRITABLE, id);
    uint32_t left = 0;
    if (vader_scheduler_watched(VADER_WATCH_READABLE, id)) left |= EPOLLIN;
    if (vader_scheduler_watched(VADER_WATCH_WRITABLE, id)) left |= EPOLLOUT;
    if (left == 0u || vader_os_arm((int) id, left, false, id)) return;
    /* Not watched again, a descriptor closed while a thread waited for it: the
     * thread wakes and its read or write reports the failure. */
    vader_scheduler_on_event(VADER_WATCH_READABLE, id);
    vader_scheduler_on_event(VADER_WATCH_WRITABLE, id);
}

static void vader_os_close_pidfd(int64_t child) {
    for (size_t i = 0; i < g_os_pidfd_len; i++) {
        if (g_os_pidfds[i].child != child) continue;
        close(g_os_pidfds[i].fd);
        g_os_pidfds[i] = g_os_pidfds[--g_os_pidfd_len];
        return;
    }
}

static void vader_os_wait_events(int64_t timeout_ns) {
    struct epoll_event events[VADER_OS_EVENTS];
    int got = epoll_wait(g_os_queue, events, VADER_OS_EVENTS, vader_os_timeout_ms(timeout_ns));
    for (int i = 0; i < got; i++) {
        bool child = (events[i].data.u64 >> 32) != 0u;
        int64_t id = (int64_t) (uint32_t) events[i].data.u64;
        if (!child) {
            vader_os_report_descriptor(events[i].events, id);
            continue;
        }
        vader_os_close_pidfd(id);
        vader_scheduler_on_event(VADER_WATCH_EXIT, id);
    }
}

#endif

/* ---- threads ------------------------------------------------------------- */

/* Locks and conditions on a word the system waits on: a lock that is free, or
 * held without a waiter, costs no system call, and a waiter spins a while
 * before it sleeps, since a lock of the runtime is held for a few instructions. */

/* Sleep while `*word` holds `expected`, at most `timeout_ns` when not negative.
 * It may return early: the caller looks again. */
static void vader_os_address_wait(_Atomic uint32_t* word, uint32_t expected, int64_t timeout_ns) {
    if (timeout_ns == 0) return;
#  if defined(__APPLE__)
    if (timeout_ns < 0) {
        os_sync_wait_on_address(word, expected, sizeof(uint32_t), OS_SYNC_WAIT_ON_ADDRESS_NONE);
    } else {
        os_sync_wait_on_address_with_timeout(word, expected, sizeof(uint32_t),
                                             OS_SYNC_WAIT_ON_ADDRESS_NONE,
                                             OS_CLOCK_MACH_ABSOLUTE_TIME, (uint64_t) timeout_ns);
    }
#  else
    struct timespec wait;
    struct timespec* bound = NULL;
    if (timeout_ns > 0) {
        wait = vader_os_timespec_of(timeout_ns);
        bound = &wait;
    }
    syscall(SYS_futex, word, VADER_OS_FUTEX_WAIT_PRIVATE, expected, bound, NULL, 0);
#  endif
}

/* Wake one thread sleeping on `word`, or all of them. */
static void vader_os_address_wake(_Atomic uint32_t* word, bool all) {
#  if defined(__APPLE__)
    if (all) {
        os_sync_wake_by_address_all(word, sizeof(uint32_t), OS_SYNC_WAKE_BY_ADDRESS_NONE);
    } else {
        os_sync_wake_by_address_any(word, sizeof(uint32_t), OS_SYNC_WAKE_BY_ADDRESS_NONE);
    }
#  else
    int count = 1;
    if (all) count = INT32_MAX;
    syscall(SYS_futex, word, VADER_OS_FUTEX_WAKE_PRIVATE, count, NULL, NULL, 0);
#  endif
}

/* The states of a lock's word: free, held, held with a thread that sleeps or
 * is about to. */
typedef enum {
    VADER_OS_LOCK_FREE,
    VADER_OS_LOCK_HELD,
    VADER_OS_LOCK_CONTENDED,
} vader_os_lock_state_t;

/* How many times a thread looks at a held lock before it sleeps on it: about
 * as long as a sleep and a wake take. A `pause` of x86_64 lasts far longer than
 * a `yield` of arm64. */
#  if defined(__x86_64__)
#    define VADER_OS_LOCK_SPINS 64
#  else
#    define VADER_OS_LOCK_SPINS 4000
#  endif

/* A lock or a condition fills a cache line of its own: the words of two
 * workers on one line would make each wait on the other's traffic. */
#  define VADER_OS_LINE_BYTES 128u

/* GCC works out which statics a function reads and writes, and lets a caller
 * keep such a static in a register across a call to a function that touches
 * none of them, whatever order the atomics of that function impose: a static
 * the lock guards would be read before the lock is taken. A caller sees these
 * three as calls it cannot look into, as a lock of the C library is. */
#  if defined(__GNUC__) && !defined(__clang__)
#    define VADER_OS_LOCK_UNSEEN __attribute__((noipa))
#  else
#    define VADER_OS_LOCK_UNSEEN
#  endif

struct vader_os_lock {
    _Alignas(VADER_OS_LINE_BYTES) _Atomic uint32_t word;
};

/* A sequence that each signal moves: a waiter sleeps while it holds the value
 * it read before letting the lock go, so no signal after that read is lost. A
 * signal enters the system only when a thread waits: the waiter counts itself
 * before it reads the sequence, the signal reads the count after it moves it. */
struct vader_os_cond {
    _Alignas(VADER_OS_LINE_BYTES) _Atomic uint32_t sequence;
    _Atomic uint32_t waiters;
};

static vader_os_lock_t* vader_os_lock_new(void) {
    vader_os_lock_t* lock = (vader_os_lock_t*) aligned_alloc(_Alignof(vader_os_lock_t),
                                                             sizeof(vader_os_lock_t));
    if (lock == NULL) vader_trap("threads: no lock could be made");
    atomic_init(&lock->word, VADER_OS_LOCK_FREE);
    return lock;
}

/* Take the lock if it is free; inside the lock, where a call would cost. */
static inline bool vader_os_lock_claim(vader_os_lock_t* lock) {
    uint32_t free_word = VADER_OS_LOCK_FREE;
    return atomic_compare_exchange_strong_explicit(&lock->word, &free_word, VADER_OS_LOCK_HELD,
                                                   memory_order_acquire, memory_order_relaxed);
}

VADER_OS_LOCK_UNSEEN static bool vader_os_try_lock(vader_os_lock_t* lock) {
    return vader_os_lock_claim(lock);
}

VADER_OS_LOCK_UNSEEN static void vader_os_lock(vader_os_lock_t* lock) {
    if (vader_os_lock_claim(lock)) return;
    for (int i = 0; i < VADER_OS_LOCK_SPINS; i++) {
        vader_spin_pause();
        if (atomic_load_explicit(&lock->word, memory_order_relaxed) == VADER_OS_LOCK_FREE
            && vader_os_lock_claim(lock)) {
            return;
        }
    }
    /* From here the word says a thread waits, so the holder wakes one when it
     * lets the lock go. */
    while (atomic_exchange_explicit(&lock->word, VADER_OS_LOCK_CONTENDED, memory_order_acquire)
           != VADER_OS_LOCK_FREE) {
        vader_os_address_wait(&lock->word, VADER_OS_LOCK_CONTENDED, -1);
    }
}

VADER_OS_LOCK_UNSEEN static void vader_os_unlock(vader_os_lock_t* lock) {
    if (atomic_exchange_explicit(&lock->word, VADER_OS_LOCK_FREE, memory_order_release)
        == VADER_OS_LOCK_CONTENDED) {
        vader_os_address_wake(&lock->word, false);
    }
}

static void vader_os_yield(void) {
    sched_yield();
}

static vader_os_cond_t* vader_os_cond_new(void) {
    vader_os_cond_t* cond = (vader_os_cond_t*) aligned_alloc(_Alignof(vader_os_cond_t),
                                                             sizeof(vader_os_cond_t));
    if (cond == NULL) vader_trap("threads: no condition could be made");
    atomic_init(&cond->sequence, 0u);
    atomic_init(&cond->waiters, 0u);
    return cond;
}

static void vader_os_cond_wait(vader_os_cond_t* cond, vader_os_lock_t* lock, int64_t timeout_ns) {
    atomic_fetch_add(&cond->waiters, 1u);
    uint32_t seen = atomic_load(&cond->sequence);
    vader_os_unlock(lock);
    vader_os_address_wait(&cond->sequence, seen, timeout_ns);
    atomic_fetch_sub(&cond->waiters, 1u);
    vader_os_lock(lock);
}

static void vader_os_cond_wake(vader_os_cond_t* cond, bool all) {
    atomic_fetch_add(&cond->sequence, 1u);
    if (atomic_load(&cond->waiters) > 0u) vader_os_address_wake(&cond->sequence, all);
}

static void vader_os_cond_signal(vader_os_cond_t* cond) {
    vader_os_cond_wake(cond, false);
}

static void vader_os_cond_broadcast(vader_os_cond_t* cond) {
    vader_os_cond_wake(cond, true);
}

static void* vader_os_thread_main(void* raw) {
    vader_os_thread_start_t start = *(vader_os_thread_start_t*) raw;
    free(raw);
    start.entry(start.arg);
    return NULL;
}

static void vader_os_thread_start(void (*entry)(void* arg), void* arg) {
    vader_os_thread_start_t* start = (vader_os_thread_start_t*) malloc(sizeof(vader_os_thread_start_t));
    if (start == NULL) vader_trap("threads: out of memory");
    start->entry = entry;
    start->arg = arg;
    pthread_attr_t attr;
    pthread_attr_init(&attr);
    pthread_attr_setdetachstate(&attr, PTHREAD_CREATE_DETACHED);
    pthread_attr_setstacksize(&attr, VADER_OS_THREAD_STACK_BYTES);
    pthread_t thread;
    int failed = pthread_create(&thread, &attr, vader_os_thread_main, start);
    pthread_attr_destroy(&attr);
    if (failed != 0) vader_trap("threads: no system thread could be started");
}

/* ---- stack --------------------------------------------------------------- */

static char* vader_os_stack_base(void) {
#if defined(__APPLE__)
    return (char*) pthread_get_stackaddr_np(pthread_self());
#else
    pthread_attr_t attr;
    if (pthread_getattr_np(pthread_self(), &attr) != 0) return NULL;
    void* addr = NULL; size_t size = 0;
    pthread_attr_getstack(&attr, &addr, &size);
    pthread_attr_destroy(&attr);
    if (addr == NULL) return NULL;
    return (char*) addr + size;
#endif
}

/* ---- start of the process ------------------------------------------------ */

static void vader_os_on_broken_pipe(int signal_number) {
    (void) signal_number;
}

/* A POSIX stream carries its bytes as they are, with no text mode, and a POSIX
 * system collects no crash report unless the user asked for one: SIGPIPE alone
 * is left to settle. */
static void vader_os_start_process(void) {
    struct sigaction action;
    memset(&action, 0, sizeof action);
    action.sa_handler = vader_os_on_broken_pipe;
    sigemptyset(&action.sa_mask);
    sigaction(SIGPIPE, &action, NULL);
}

static void vader_os_report_fatal(const char* what, const char* detail, size_t detail_len) {
    fprintf(stderr, "vader: %s%.*s\n", what, (int) detail_len, detail);
}

/* ---- accessors ----------------------------------------------------------- */

/* End the program as the default action of SIGPIPE would, which the runtime
 * catches instead (`vader_os_start_process`). */
VADER_HOST_EXPORT
void vader_end_on_broken_pipe(void) {
    signal(SIGPIPE, SIG_DFL);
    raise(SIGPIPE);
    /* `raise` returns when this thread blocks SIGPIPE. */
    _exit(128 + SIGPIPE);
}

/* The `index`-th `NAME=value` of `environ`, NULL past the last: the caller
 * stops there. A `setenv` may move the array, so it is read entry by entry,
 * never held. */
VADER_HOST_EXPORT
const char* vader_environ_entry(int64_t index) {
    return environ[index];
}

/* ---- library loader ------------------------------------------------------ */

void* vader_ffi_open_path(const char* path) {
    return dlopen(path, RTLD_NOW | RTLD_LOCAL);
}

#if defined(__linux__)
/* The library `script`, a GNU ld script, stands for: the first file it names
 * whose name starts with `prefix` (`libm.so` in `GROUP ( /lib/.../libm.so.6
 * AS_NEEDED ( ... ) )`), opened; NULL when it names none that opens. */
static void* open_named_in_script(const char* script, const char* prefix) {
    size_t prefix_length = strlen(prefix);
    for (const char* at = strchr(script, '/'); at != NULL; at = strchr(at + 1, '/')) {
        /* A path starts a word: `/` after a blank or a parenthesis. */
        if (at > script && !isspace((unsigned char) at[-1]) && at[-1] != '(') { continue; }
        size_t length = strcspn(at, " \t\r\n()");
        char path[1024];
        if (length >= sizeof path) { continue; }
        memcpy(path, at, length);
        path[length] = '\0';
        const char* file = strrchr(path, '/') + 1;
        if (strncmp(file, prefix, prefix_length) != 0) { continue; }
        void* library = dlopen(path, RTLD_LAZY);
        if (library != NULL) { return library; }
    }
    return NULL;
}

/* glibc ships some libraries as a GNU ld script (`libm.so`, `libc.so`), which
 * the linker follows and `dlopen` refuses: open the library it names, as the
 * native link of the same name does. `dlerror` names the file `dlopen` read,
 * first: "/usr/lib/x86_64-linux-gnu/libm.so: invalid ELF header". */
static void* open_through_linker_script(const char* file_name) {
    const char* error = dlerror();
    if (error == NULL || error[0] != '/') { return NULL; }
    const char* end = strstr(error, ": ");
    char path[1024];
    if (end == NULL || (size_t) (end - error) >= sizeof path) { return NULL; }
    memcpy(path, error, (size_t) (end - error));
    path[end - error] = '\0';
    FILE* file = fopen(path, "r");
    if (file == NULL) { return NULL; }
    char script[4096];
    size_t count = fread(script, 1, sizeof script - 1, file);
    fclose(file);
    script[count] = '\0';
    if (strstr(script, "GROUP") == NULL && strstr(script, "INPUT") == NULL) { return NULL; }
    return open_named_in_script(script, file_name);
}
#endif

void* vader_ffi_open(const char* name) {
    if (name == NULL || name[0] == '\0') {
        /* The running process: where a libc symbol lives. */
        return dlopen(NULL, RTLD_LAZY);
    }
    char buf[256];
#if defined(__APPLE__)
    int n = snprintf(buf, sizeof buf, "lib%s.dylib", name);
#else
    int n = snprintf(buf, sizeof buf, "lib%s.so", name);
#endif
    if (n < 0 || (size_t) n >= sizeof buf) { return NULL; }
    void* library = dlopen(buf, RTLD_LAZY);
#if defined(__linux__)
    if (library == NULL) { library = open_through_linker_script(buf); }
#endif
    return library;
}

void* vader_ffi_symbol(void* lib, const char* symbol) {
    if (lib == NULL || symbol == NULL) { return NULL; }
    return dlsym(lib, symbol);
}

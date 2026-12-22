/* rt/scheduler_long_calls.c: the calls into C that hold a worker: the shield of one a
 * relay runs, and the warning about one that lasts. */

#include "scheduler.h"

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

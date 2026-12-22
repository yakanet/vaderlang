/* rt/scheduler_reports.c: the names of the threads in a report, the deadlock, and what a
 * profile counts. */

#include "scheduler.h"

/* ---- tallies --------------------------------------------------------------- */

#if defined(VADER_SCHEDULER_PROFILE)

static const char* const g_scheduler_tally_names[VADER_TALLY_KINDS] = {
    VADER_TALLIES(VADER_TALLY_NAME)
};

/* A worker writes its own row, other system threads (the watch on long calls,
 * the relay) the first one: hence atomic adds. */
typedef struct {
    _Alignas(VADER_LINE_BYTES) _Atomic uint64_t counts[VADER_TALLY_KINDS];
} vader_scheduler_tally_row_t;

static vader_scheduler_tally_row_t g_scheduler_tallies[VADER_WORKERS_MAX];

static void vader_scheduler_tally_by(vader_scheduler_tally_t kind, uint64_t n) {
    atomic_fetch_add_explicit(&g_scheduler_tallies[vader_worker.index].counts[kind], n,
                              memory_order_relaxed);
}

static void vader_scheduler_tally(vader_scheduler_tally_t kind) {
    vader_scheduler_tally_by(kind, 1u);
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

static void vader_scheduler_tally_start(void) {
    atexit(vader_scheduler_tally_print);
}

#endif

/* ---- reports --------------------------------------------------------------- */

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

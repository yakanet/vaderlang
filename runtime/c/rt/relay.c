/* rt/relay.c: the calls of `@c_blocking` C functions, made on a system thread
 * of their own while the thread that made each parks. */

#include "internal.h"

/* A system thread that makes the calls of `@c_blocking` C functions, one at a
 * time, while the task that made each parks on its bell. */
typedef struct vader_relay_helper {
    vader_os_lock_t*           lock;
    vader_os_cond_t*           work;
    /* The call to make, NULL while there is none. */
    void                     (*fn)(void* frame);
    void*                      frame;
    /* What the call left as its error. */
    int                        error;
    /* The bell's read end, which the task watches, and its write end. */
    int64_t                    bell;
    int64_t                    ringer;
    struct vader_relay_helper* next_idle;
} vader_relay_helper_t;

/* Guards the idle helpers. */
static vader_os_lock_t* g_relay_guard = NULL;
static vader_relay_helper_t* g_relay_idle = NULL;

static void vader_relay_start(void) {
    g_relay_guard = vader_os_lock_new();
}

static void vader_relay_helper_main(void* raw) {
    vader_relay_helper_t* h = (vader_relay_helper_t*) raw;
    vader_os_lock(h->lock);
    for (;;) {
        while (h->fn == NULL) vader_os_cond_wait(h->work, h->lock, -1);
        void (*fn)(void* frame) = h->fn;
        void* frame = h->frame;
        vader_os_unlock(h->lock);
        fn(frame);
        int error = vader_os_error();
        vader_os_lock(h->lock);
        h->error = error;
        h->fn = NULL;
        vader_os_bell_ring(h->ringer);
    }
}

/* An idle helper, or a new one; NULL when no thread or bell can be made. */
static vader_relay_helper_t* vader_relay_take(void) {
    vader_os_lock(g_relay_guard);
    vader_relay_helper_t* h = g_relay_idle;
    if (h != NULL) g_relay_idle = h->next_idle;
    vader_os_unlock(g_relay_guard);
    if (h != NULL) return h;
    h = (vader_relay_helper_t*) calloc(1, sizeof(vader_relay_helper_t));
    if (h == NULL) return NULL;
    if (!vader_os_bell_new(&h->bell, &h->ringer)) {
        free(h);
        return NULL;
    }
    h->lock = vader_os_lock_new();
    h->work = vader_os_cond_new();
    vader_os_thread_start(vader_relay_helper_main, h);
    return h;
}

static void vader_relay_give_back(vader_relay_helper_t* h) {
    vader_os_lock(g_relay_guard);
    h->next_idle = g_relay_idle;
    g_relay_idle = h;
    vader_os_unlock(g_relay_guard);
}

int vader_relay_begin(int pins) {
    if (!g_scheduler_started || vader_virtual_thread_count() == 0u) return 0;
    if (pins) vader_gc_empty_young(&vader_worker);
    return 1;
}

void vader_relay_call(int relay, void (*fn)(void* frame), void* frame) {
    vader_relay_helper_t* h = NULL;
    if (relay) h = vader_relay_take();
    if (h == NULL) {
        fn(frame);
        return;
    }
    /* Cancelled meanwhile, the thread would unwind and free the stack the
     * helper writes into. */
    vader_scheduler_shield(true);
    vader_os_lock(h->lock);
    h->frame = frame;
    h->fn = fn;
    vader_os_cond_signal(h->work);
    vader_os_unlock(h->lock);
    (void) vader_scheduler_wait_for(VADER_WATCH_READABLE, h->bell, -1, false);
    vader_os_bell_take(h->bell);
    vader_os_lock(h->lock);
    int error = h->error;
    vader_os_unlock(h->lock);
    vader_relay_give_back(h);
    vader_scheduler_shield(false);
    vader_os_set_error(error);
}

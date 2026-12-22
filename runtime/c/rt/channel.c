/* rt/channel.c: the lock, the waits and the wakes of a `Channel` of `std/task`.
 *
 * A message never crosses into C: between two calls here, with the channel's
 * lock held, the code of `std/task` writes it into the ring `items` or reads it
 * from there, at the place a call gave. A call that waits for room or for a
 * message parks as `Mutex.wait` does: it lets the lock go, parks, takes the lock
 * back, and looks again. A sender wakes the first receiver parked, a receiver
 * the first sender, and neither wakes one side again while the thread it woke
 * there has not run. */

#include "internal.h"

/* A `Channel` of `std/task`, as the compiler lays it out: the header, then the
 * fields in the order `lib/std/task/channel.vader` declares them. */
typedef struct {
    vader_obj_header_t header;
    _Atomic uint32_t   word;
    int64_t            capacity;
    bool               closed;
    bool               senders_woken;
    bool               receivers_woken;
    int64_t            head;
    int64_t            count;
    /* The first and the last thread parked for room, then for a message: the
     * address of a `vader_channel_waiter_t` on its stack, 0 for none. */
    int64_t            senders;
    int64_t            senders_last;
    int64_t            receivers;
    int64_t            receivers_last;
    vader_array_t*     items;
} vader_channel_t;

_Static_assert(offsetof(vader_channel_t, word) == sizeof(vader_obj_header_t),
               "the word of a channel is its first field, as `vader_lock_word` reads it");

/* What a call answers in place of a place in the ring. */
#define VADER_CHANNEL_CLOSED -1
#define VADER_CHANNEL_GROWS  -2
#define VADER_CHANNEL_NONE   -3

/* A thread parked on a channel, on its own stack: it takes itself out of its
 * list once it stops waiting, or the unwinding of its cancellation does. */
typedef struct vader_channel_waiter {
    int64_t                      thread;
    struct vader_channel_waiter* next;
    bool                         sending;
} vader_channel_waiter_t;

typedef struct {
    int64_t* first;
    int64_t* last;
    bool*    woken;
} vader_channel_side_t;

static vader_channel_side_t vader_channel_senders(vader_channel_t* c) {
    return (vader_channel_side_t) { &c->senders, &c->senders_last, &c->senders_woken };
}

static vader_channel_side_t vader_channel_receivers(vader_channel_t* c) {
    return (vader_channel_side_t) { &c->receivers, &c->receivers_last, &c->receivers_woken };
}

static vader_channel_side_t vader_channel_side(vader_channel_t* c, bool sending) {
    return sending ? vader_channel_senders(c) : vader_channel_receivers(c);
}

static vader_channel_waiter_t* vader_channel_waiter_at(int64_t address) {
    return (vader_channel_waiter_t*) (intptr_t) address;
}

static void vader_channel_join(vader_channel_side_t side, vader_channel_waiter_t* me) {
    me->next = NULL;
    int64_t address = (int64_t) (intptr_t) me;
    if (*side.last != 0) {
        vader_channel_waiter_at(*side.last)->next = me;
    } else {
        *side.first = address;
    }
    *side.last = address;
}

/* Take `me` out of its list, where a close may have left it already. */
static void vader_channel_leave(vader_channel_side_t side, vader_channel_waiter_t* me) {
    vader_channel_waiter_t* before = NULL;
    for (vader_channel_waiter_t* at = vader_channel_waiter_at(*side.first); at != NULL;
         before = at, at = at->next) {
        if (at != me) continue;
        int64_t next = (int64_t) (intptr_t) at->next;
        if (before != NULL) {
            before->next = at->next;
        } else {
            *side.first = next;
        }
        if (*side.last == (int64_t) (intptr_t) at) *side.last = (int64_t) (intptr_t) before;
        return;
    }
}

static void vader_channel_wake_first(vader_channel_side_t side) {
    if (*side.woken || *side.first == 0) return;
    *side.woken = true;
    vader_scheduler_wake(vader_channel_waiter_at(*side.first)->thread);
}

/* Wake every thread of `side`: the channel is closed, so none parks on it again. */
static void vader_channel_wake_all(vader_channel_side_t side) {
    vader_channel_waiter_t* at = vader_channel_waiter_at(*side.first);
    *side.first = 0;
    *side.last = 0;
    while (at != NULL) {
        vader_channel_waiter_t* next = at->next;
        vader_scheduler_wake(at->thread);
        at = next;
    }
}

static int64_t vader_channel_ring_length(const vader_channel_t* c) {
    return (int64_t) vader_array_length(c->items);
}

/* `index` wrapped into the ring, for an `index` below twice its length. */
static int64_t vader_channel_wrapped(const vader_channel_t* c, int64_t index) {
    int64_t length = vader_channel_ring_length(c);
    return index >= length ? index - length : index;
}

/* The channel the root `channel` holds, parked on `side` while `waits_for` says
 * so: the lock is held before and after. The root follows the channel when a
 * collection moves it meanwhile. */
static vader_channel_t* vader_channel_await(void** channel, bool sending,
                                            bool (*waits_for)(const vader_channel_t* c)) {
    vader_channel_t* c = (vader_channel_t*) *channel;
    vader_channel_waiter_t me = { .thread = vader_virtual_thread_current(), .sending = sending };
    vader_channel_join(vader_channel_side(c, sending), &me);
    while (waits_for(c)) {
        vader_worker.running.channel_away = &me;
        vader_scheduler_mutex_wait(*channel);
        vader_worker.running.channel_away = NULL;
        c = (vader_channel_t*) *channel;
        *vader_channel_side(c, sending).woken = false;
    }
    vader_channel_leave(vader_channel_side(c, sending), &me);
    return c;
}

static bool vader_channel_is_full(const vader_channel_t* c) {
    return c->count >= c->capacity && !c->closed;
}

static bool vader_channel_is_empty(const vader_channel_t* c) {
    return c->count == 0 && !c->closed;
}

static int64_t vader_channel_room(void* channel, bool waits) {
    void* raw[1] = { &channel };
    VADER_GC_PUSH_RAW(frame, raw, 1);
    vader_scheduler_mutex_lock(channel);
    vader_channel_t* c = (vader_channel_t*) channel;
    int64_t place = 0;
    if (vader_channel_is_full(c) && !waits) {
        place = VADER_CHANNEL_NONE;
    } else {
        if (vader_channel_is_full(c)) c = vader_channel_await(&channel, true, vader_channel_is_full);
        if (c->closed) {
            place = VADER_CHANNEL_CLOSED;
        } else if (c->count >= vader_channel_ring_length(c)) {
            place = VADER_CHANNEL_GROWS;
        } else {
            place = vader_channel_wrapped(c, c->head + c->count);
        }
    }
    if (place == VADER_CHANNEL_CLOSED || place == VADER_CHANNEL_NONE) vader_scheduler_mutex_unlock(c);
    VADER_GC_POP_FRAME(frame);
    return place;
}

int64_t vader_channel_await_room(void* channel) {
    return vader_channel_room(channel, true);
}

int64_t vader_channel_try_room(void* channel) {
    return vader_channel_room(channel, false);
}

void vader_channel_sent(void* channel) {
    vader_channel_t* c = (vader_channel_t*) channel;
    c->count++;
    vader_channel_wake_first(vader_channel_receivers(c));
    if (c->count < c->capacity) vader_channel_wake_first(vader_channel_senders(c));
    vader_scheduler_mutex_unlock(c);
}

static int64_t vader_channel_message(void* channel, bool waits) {
    void* raw[1] = { &channel };
    VADER_GC_PUSH_RAW(frame, raw, 1);
    vader_scheduler_mutex_lock(channel);
    vader_channel_t* c = (vader_channel_t*) channel;
    int64_t place = 0;
    if (vader_channel_is_empty(c) && !waits) {
        place = VADER_CHANNEL_NONE;
    } else {
        if (vader_channel_is_empty(c)) c = vader_channel_await(&channel, false, vader_channel_is_empty);
        place = c->count == 0 ? VADER_CHANNEL_CLOSED : c->head;
    }
    if (place < 0) vader_scheduler_mutex_unlock(c);
    VADER_GC_POP_FRAME(frame);
    return place;
}

int64_t vader_channel_await_message(void* channel) {
    return vader_channel_message(channel, true);
}

int64_t vader_channel_try_message(void* channel) {
    return vader_channel_message(channel, false);
}

void vader_channel_taken(void* channel) {
    vader_channel_t* c = (vader_channel_t*) channel;
    c->count--;
    /* An emptied ring starts again at 0: one drained between bursts never wraps. */
    c->head = c->count == 0 ? 0 : vader_channel_wrapped(c, c->head + 1);
    vader_channel_wake_first(vader_channel_senders(c));
    if (c->count > 0) vader_channel_wake_first(vader_channel_receivers(c));
    vader_scheduler_mutex_unlock(c);
}

void vader_channel_close(void* channel) {
    void* raw[1] = { &channel };
    VADER_GC_PUSH_RAW(frame, raw, 1);
    vader_scheduler_mutex_lock(channel);
    vader_channel_t* c = (vader_channel_t*) channel;
    c->closed = true;
    vader_channel_wake_all(vader_channel_receivers(c));
    vader_channel_wake_all(vader_channel_senders(c));
    vader_scheduler_mutex_unlock(c);
    VADER_GC_POP_FRAME(frame);
}

/* A thread cancelled while it parks on a channel takes itself out of its list,
 * then hands a wake it may have been given to the next thread of its side, as
 * long as there is room or a message for it. The channel is the one its
 * `vader_scheduler_mutex_wait` let go, which its defers would otherwise take
 * back: they unwind no code of the channel's. */
static void vader_channel_give_up(void) {
    vader_channel_waiter_t* me = (vader_channel_waiter_t*) vader_worker.running.channel_away;
    if (me == NULL) return;
    vader_worker.running.channel_away = NULL;
    void** held = vader_worker.running.mutex_away;
    vader_worker.running.mutex_away = NULL;
    vader_scheduler_mutex_lock(*held);
    vader_channel_t* c = (vader_channel_t*) *held;
    vader_channel_side_t side = vader_channel_side(c, me->sending);
    vader_channel_leave(side, me);
    *side.woken = false;
    bool left_for_it = me->sending ? c->count < c->capacity : c->count > 0;
    if (left_for_it) vader_channel_wake_first(side);
    vader_scheduler_mutex_unlock(c);
}

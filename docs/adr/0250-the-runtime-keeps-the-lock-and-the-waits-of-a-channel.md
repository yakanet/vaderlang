# 0250: The runtime keeps the lock and the waits of a channel

## Status

Accepted (2026-12-22).

## Context

A `Channel` of `std/task` was written in Vader over a `Mutex`: a `Queue` of
messages, two `Waiters`, each a `Queue` of `Parked` records, one allocated at
each wait. A message crossed about eight objects, each a line of its own, and
generic code with its frames and bounds checks. On one worker, sixteen senders
and four receivers through one channel took 20 ms where Go takes 17, and two
tasks trading values 15 ms where Go takes 12.

## Decision

- **The channel is one object** whose fields the runtime mirrors: the lock's
  word first, the capacity, whether it is closed, a pending wake per side, the
  head and the count of a ring, the first and last thread parked on each side,
  then the ring `items`, a `T[*]` the collector traces as before.
- **The runtime keeps the lock, the waits and the wakes**, through seven calls
  of `Runtime` (`channel_await_room`, `channel_sent`, `channel_await_message`,
  `channel_taken`, their two `try` forms, `channel_close`). A call takes the
  lock, parks while there is no room or no message, and gives the place in the
  ring; the wrapper of `std/task` writes or reads the message there, and the
  next call counts it, wakes whom it concerns and lets the lock go. **A message
  never crosses into C**: its kind, its barrier and its tracing stay Vader's.
- **A thread parked on a channel is a record on its own stack**, chained into
  its side's list: a wait allocates nothing. The unwinding of a cancellation
  takes it out of its list and hands a wake it got to the next thread of its
  side (`channel_away`, as `mutex_away` does for a mutex).
- The algorithm stays the one the Vader channel had: Mesa waits, one pending
  wake per side, a waker that wakes the first thread of the other side.
- A full ring grows in the wrapper, under the lock, up to the capacity.
- The VM serves the same seven calls; a WASI build keeps them in Vader under
  `@target(.Wasi)`.

## Alternatives

- The whole operation in C, the message copied there: C would need the
  representation of every `T`, and a barrier of its own on every store.
- The channel's state out of the collector's heap, freed by a hook of the
  collector: measured no faster once in the library.

## Consequences

Native release, medians of seven runs, ms, before / after / Go 1.27, with the
mutex of [0249](0249-a-mutex-waiter-looks-less-often-as-it-waits.md):

| | 1 worker | 2 | 8 |
|---|---|---|---|
| `crowd` (16 senders, 4 receivers) | 20.2 / 14.9 / 16.7 | 31.9 / 30.3 / 19.9 | 40.5 / 36.6 / 31.5 |
| `duo` (two tasks trading values) | 15.2 / 10.2 / 11.6 | 15.6 / 11.4 / 14.0 | 16.1 / 11.6 / 15.2 |
| `task_switch` | 80.0 / 60.4 / 59.5 | 88.6 / 67.6 / 59.4 | 93.3 / 70.9 / 59.8 |
| `tasks_many_waiting` | 134 / 135 / 58 | 148 / 161 / 47 | 172 / 204 / 58 |

- On one worker a channel is now faster than Go's.
- `tasks_many_waiting` is 9 to 18 % slower on several workers: its operations
  end sooner, its workers run out of threads more often, rest and are roused
  (33 000 rouses on eight workers, 9 000 before).
- The layout of `Channel` is written twice, in `lib/std/task/channel.vader` and
  `runtime/c/rt/channel.c`, and the VM numbers its fields: a field changes in
  the three at once.
- A message taken stays in its place of the ring until a send writes over it.

# 0251: A thread woken by a thread that parks soon moves to its worker

## Status

Accepted (2026-12-22). Amends
[0237](0237-a-woken-thread-runs-where-its-waker-does.md).

## Context

Under 0237 a woken thread moves to its waker's worker only when its own
worker rests. Two senders and two receivers on one channel, on two workers,
then keep a sender and a receiver on each worker, and the channel's lock goes
from one worker to the other at every park of the thread that holds it:
20 000 times for 640 000 messages, where Go's runtime, whose woken goroutine
always goes to its waker's processor, passes it some 3 000 times. With the
mutex of [0249](0249-a-mutex-waiter-looks-less-often-as-it-waits.md) and the
channel of [0250](0250-the-runtime-keeps-the-lock-and-the-waits-of-a-channel.md),
that run took 33 ms on two workers, Go 20.

## Decision

A woken thread also moves to its waker's worker when the waker does not run
on for long, which its last time tells (`runs_on`, 0237): it then waits
first in that worker's ring (0248) while its own worker runs another thread.
A thread that stays on its worker does not move. A waker that ran on for long
last time leaves the thread where it is, as before.

## Alternatives

Measured on the channel run above, two workers, ms:

- Always to the waker's worker, as Go does: 23 ms, but `tasks_pool` on eight
  workers 56 -> 74: a worker of the pool that takes a job wakes the feeder
  and computes for 16 us, the feeder held behind it until a thief takes it.
- A worker with nothing to run looking for threads up to 5 to 50 us before it
  rests, as Go's processors do: no gain on any run.

## Consequences

Native release, medians of seven runs, ms, before / after / Go 1.27:

| | 1 worker | 2 | 8 |
|---|---|---|---|
| `crowd` (16 senders, 4 receivers) | 14.8 / 14.6 / 17.0 | 32.0 / 22.8 / 20.2 | 38.0 / 32.8 / 32.0 |
| two senders, two receivers | 14.6 / 14.7 / 18.1 | 33.4 / 22.7 / 20.1 | 38.6 / 34.0 / 31.8 |
| `tasks_many_waiting` | 142 / 146 / 64 | 187 / 144 / 49 | 203 / 210 / 59 |
| `tasks_pool` | 328 / 329 / 330 | 170 / 171 / 171 | 56.1 / 58.2 / 54.2 |

`duo`, `task_switch`, `tasks_launch_join`, `tasks_divide`, `tasks_compute`,
`tasks_shifting_load` and `tasks_alloc` move within the noise.

- `tasks_pool` is 3 to 5 % slower on four and eight workers: a guess from the
  waker's last time is wrong at times.
- The wake reads the waker's slot: every caller runs on a virtual thread.

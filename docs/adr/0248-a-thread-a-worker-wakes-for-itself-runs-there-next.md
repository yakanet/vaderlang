# 0248: A thread a worker wakes for itself runs there next

## Status

Accepted (2026-12-21). Amends
[0237](0237-a-woken-thread-runs-where-its-waker-does.md).

## Context

`crowd`, sixteen tasks sending through one channel to four, runs four times
slower on eight workers than on one; Go runs it a little faster on eight
(macOS arm64, 400 000 messages per sender, seconds):

| | 1 core | 8 cores |
|---|---|---|
| Vader | 0.17 | 0.68 |
| Go 1.27 | 0.33 | 0.25 |

The time goes to the channel's mutex. On eight workers, about one take in nine
finds it held; Go's runtime, counted by a copy of its `lock_spinbit.go`, finds its
channel lock held in one take in four hundred. Each lever on the mutex or the
channel alone made `crowd` slower ([0247](0247-a-worker-fetches-the-stack-of-the-thread-it-runs-next.md),
Alternatives). Few goroutines touch Go's channel at once: a woken goroutine
waits in its waker's `runnext` slot, which another processor takes only last,
after sleeping 3 us in `runqgrab`. Ours spread over the workers.

0237 measured that slot on `tasks_pool` alone, where it gained nothing, and its
thief rested instead of waiting for the slot to come free.

## Decision

On macOS and Linux, with several workers:

- A thread woken by a thread of the same worker goes first in that worker's
  ring, kept for it. A thief takes the other threads first. It takes the kept
  one only after it has seen it kept for 10 us; a stamp tells one wake from the
  next, so the wake reads no clock.
- A worker that found nothing but a kept thread to take spins for those 10 us
  without a lock, then looks again, instead of resting.
- A worker runs at most sixteen kept threads in a row; past that, a wake puts
  the thread at the end of the ring. Two threads that wake each other would
  otherwise keep the rest of the ring waiting for good.
- A thread whose worker rests still moves to its waker's worker, at the end of
  its ring (0237).

## Alternatives

Eight workers, medians of 7 to 11 runs, change against the commit before:

| variant | `crowd` | `tasks_many_waiting` | `tasks_pool` |
|---|---|---|---|
| the woken thread always moves to its waker | -24 % | +12 % | |
| a thief that finds only a kept thread rests | -16 to -22 % | -1 to +4 % | +95 % |
| it waits 3 us | -5 % | +1 % | 0 % |
| it waits 30 us | -20 % | +1 % | +10 % |
| at most 1 kept thread in a row | +1 % | -6 % | +2 % |
| at most 4 in a row | -10 % | +2 % | +4 % |
| at most 64 in a row | -17 % | +3 % | +3 % |

- Always moving the woken thread made `tasks_many_waiting` steal four times as
  often.
- A thief that rests leaves the kept thread behind a worker that computes:
  `tasks_pool`, whose feeder a computing worker wakes, took twice as long.
- Go's 3 us is a `usleep`, which sleeps longer on macOS; a 3 us spin let the
  threads spread again.
- A slot of its own beside the ring, as Go's `runnext` is: the kept thread sits
  at the head of the ring instead, so the worker's own picks, the count of its
  ready threads and the guess of 0237 about a thread waiting alone behind its
  waker see it unchanged. Only a thief treats it apart.

## Consequences

Measured on macOS arm64, native release, medians of 11 runs, ms and CPU ms
(user + system), before / after:

| 8 workers | time | CPU |
|---|---|---|
| `crowd` | 70 / 58 | 167 / 127 |
| `tasks_many_waiting` | 224 / 223 | 1132 / 1184 |
| `tasks_pool` | 56 / 57 | 392 / 399 |
| `task_switch` | 93 / 93 | 131 / 132 |
| `tasks_launch_join` | 56 / 54 | 372 / 355 |
| `tasks_locked` | 8.9 / 8.6 | 44 / 44 |

`tasks_divide`, `tasks_shifting_load`, `tasks_compute` and `tasks_alloc` stay
within 1 %. Across repeated runs `tasks_many_waiting` lands between -1 and +5 %,
`tasks_pool` between +1 and +6 %. One worker runs as before.

- A worker with nothing to run may spin 10 us at each look while another keeps a
  thread; nothing bounds how many spin at once, which Go does.
- The 10 us and the sixteen runs were measured on one machine.
- No test pins the bound on kept runs: no program tried made it starve a thread.
- Windows, whose threads never change worker, keeps the order of 0237.

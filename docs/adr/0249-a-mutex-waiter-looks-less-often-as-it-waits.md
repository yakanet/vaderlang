# 0249: A mutex waiter looks less often as it waits

## Status

Accepted (2026-12-22). Amends
[0243](0243-a-mutex-waits-by-reading-its-word.md).

## Context

Two tasks sending through one channel to two receivers take 20 ms on one
worker, 53 on two, where Go takes 16 and 21 (640 000 messages, capacity 64,
macOS arm64). On two workers, each runs a sender and a receiver that wake each
other. The holder of the channel's mutex takes it and lets it go about 65 times
before its thread parks; the other worker, which waits in the spin of 0243,
then takes it. The mutex changes worker once per park, some 20 000 times.

A wait that took the mutex 20 000 times for Go's 3 000 still did not cost the
time alone: reading the word every few pauses instead of at each one changed
nothing, while reading it every few hundred pauses brought the run to 32 ms
with as many changes of worker. A look shares the word's line with the holder,
whose next take or let-go waits for the line to come back; while the waiter
looks at every pause, each of the holder's 65 takes pays that wait.

## Decision

- **The waiter's pauses between two looks double**, from one up to a
  sixteenth of the budget: some half a microsecond on arm64. It still sees a
  short body end soon, and leaves the holder of a long run of takes alone.
- **The budget stays some 8 us**, now counted in pauses: 16 000 `yield` on
  arm64, 256 `pause` on x86_64, after which the worker sleeps as before.
- The parking lock of `Shared` keeps its short spin.

## Alternatives

Measured on the run above, two and eight workers:

- A fixed gap between looks: 8 pauses change nothing, 512 to 4 000 give 32 to
  34 ms and 37 to 40 ms; 16 000, one look, gives 47 and 50.
- A copy of Go's `lock_spinbit` (one worker spins, the others sleep on a second
  word, a let-go wakes one): the spinner takes the word at every let-go, the
  mutex changes worker at nearly every take, 123 ms on two workers.
- A mutex that parks the waiting thread instead of its worker, the woken thread
  made ready where it waited: every let-go wakes a thread on the other worker,
  190 ms. Made ready on the waker's worker instead, 29 ms on two workers for
  this run, but 88 for sixteen senders and four receivers, which the thieves
  spread again.

## Consequences

Native release, medians of five runs, ms, before / after / Go 1.27:

| | 1 worker | 2 | 8 |
|---|---|---|---|
| `crowd` (16 senders, 4 receivers) | 21 / 20 / 17 | 53 / 34 / 21 | 60 / 41 / 33 |
| two senders, two receivers | 21 / 20 / 17 | 55 / 33 / 20 | 60 / 42 / 33 |
| `tasks_many_waiting` | 127 / 133 / 54 | 140 / 137 / 47 | 227 / 172 / 59 |

`task_switch`, `duo`, `tasks_launch_join`, `tasks_pool`, `tasks_divide`,
`tasks_compute` and `tasks_shifting_load` move within 3 %, but
`tasks_shifting_load` on eight workers, 12 % faster. One worker takes no
atomic on a mutex and does not move.

- A waiter sees a free word up to half a microsecond late, which a body that
  ends just after a look turns into idle time.
- The x86_64 budget keeps its ratio to arm64's; the gap there, sixteen
  `pause`, was not measured.

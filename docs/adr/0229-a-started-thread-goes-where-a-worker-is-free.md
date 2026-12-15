# 0229: A started thread goes where a worker is free

## Status

Amended by [0237](0237-a-woken-thread-runs-where-its-waker-does.md): a
woken thread does move to its waker's worker when its own rests.

Accepted (2026-12-14). Supersedes
[0163](0163-a-started-task-stays-on-the-worker-that-started-it.md) on macOS and
Linux; Windows, whose threads are fibers, keeps it.

## Context

A started thread stayed on the worker that started it. Two costs came of it:

- a thread woken by a thread of another worker waited for its own worker, which,
  resting, the kernel had to wake: two threads trading values across workers
  paid a kernel wake per value (`task_switch` at 8 workers took 2 s in one run of
  five to eight, where its two threads had landed on two workers);
- a worker with nothing to run could take only threads no worker had started,
  never a ready one queued behind a busy worker's.

What pinned a thread is gone: the worker is read again at each access
([0220](0220-the-worker-is-read-again-at-each-access.md)), and every minor
empties every young generation
([0227](0227-a-full-young-generation-stops-every-worker-and-each-empties-its-own.md),
[0228](0228-a-value-passes-to-another-worker-as-it-is.md)).

## Decision

- A worker with nothing to run, no unstarted thread either, takes the oldest
  ready thread of the worker that has the most, skipping one that still runs
  (woken before it parked).
- A thread made ready behind another ready thread, on a worker other than the
  waker's, rouses a resting worker to take one, unless one roused already has
  not looked yet, as a thread no worker started does. On the waker's own worker
  it waits for the waker to park: a thread woken by its partner in an exchange
  stays beside it. A lone ready thread rouses no one: its worker runs it soon,
  and a thief would only move the contention of a lock to another worker.
- A woken thread does not move to the waker's worker when its own rests (Go's
  `runnext`). It saved a kernel wake to threads that wait on one another, and
  drew every thread of a pool onto the worker of the thread that fed them,
  which does not park: those waited there until a thief took them back.
- The main thread never moves: it runs on the main system thread.
- A move takes both workers' locks in the order of the workers, as the walk of
  every thread does: the thread leaves the live threads of one worker and joins
  those of the other, and its list of threads that ran, with no moment in
  neither.
- A thread that ran since the last minor that emptied every young generation
  stays in a list some minor reads: a minor forgets those lists only when every
  young generation is empty, not when its own is.
- A timed park counts on the worker it began on, which its end counts down from
  wherever the thread wakes.

## Consequences

Measured against 0228, with the read of 0220 (macOS arm64, medians of 7 runs,
time against 0228's):

- `task_switch` no longer takes 2 s: none of 60 runs at 4 and 8 workers, against
  15 of 60 before. A thief takes the echo thread back beside its partner. Its
  median costs 6 to 8 %, the read of 0220.
- `tasks_shifting_load` 0.67 to 0.82 from 2 workers, `tasks_pool` 0.42 at 2 and
  0.79 at 4: the work no longer stays where it was launched.
- `tasks_pool` at 8 workers 1.19: with as many workers as pool threads, each
  stayed on its own before.
- `tasks_many_waiting` 1.78 at 4 workers, 0.92 at 8: ten thousand short threads,
  woken in bursts, go from one worker to another for little work each. Stealing
  half of a ring at once changed nothing. With the move to the waker's worker
  it was 0.92 at 4 and 0.60 at 8, for `tasks_pool` 1.9 at 8.
- `tasks_records` 1.11 to 1.17 from 2 workers; `tasks_locked` 1.57 to 1.83, as
  with the read of 0220 alone.
- The other task benchmarks, `binary_trees`, `plb2_nqueen` and `sort_by` within
  2 %.

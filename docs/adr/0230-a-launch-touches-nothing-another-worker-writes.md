# 0230: A launch touches nothing another worker writes

## Status

Accepted (2026-12-14). Amends
[0218](0218-a-launched-task-waits-on-its-launchers-worker.md): a task launched
on one worker waits unstarted too.

Amended by [0245](0245-a-launch-says-whether-its-thread-may-be-stolen.md): a launch says
whether its thread waits unstarted.

## Context

A prototype of a fork that runs its second half in place when no worker took
it (the plan of the parallel forms of `std/task`) measured what a launch costs
once nothing else does. Two costs stood out, and both weigh on `launch` as it
is:

- **Two counts shared by every core.** The threads that have not ended and
  those no worker started were two atomic integers, which a launch and the end
  of a thread changed four times. With a fork at every node of a recursion,
  the cores spent their time passing those two lines to one another: the
  prototype took longer on 8 workers than on 1.
- **One worker launched a started thread.** 0218 makes a task launched under
  a lock wait unstarted on its launcher's worker, and `launch` launches under
  its mutex. On one worker a mutex was nothing at all, not even the bit that
  says it is held, so the task was launched started, and paid what a started
  thread costs before it runs.

A third fact came with them: a mutex taken before the pool starts, then let go
after a launch started it, was let go by the pooled path, which found no bit
and stopped the program. `launch` escaped it because a singleton read before
the lock starts the pool.

## Decision

- **Each worker counts the threads it launches and those that end on it**, in
  two integers that only grow and that only it writes. The count of the program
  is the sum of the first less the sum of the second, read where it is needed:
  at the end of the program, when a deadlock is reported, before a call that
  may block. The ends are read before the launches, so the count may run over,
  never short. At the end of the program, a fence before the read makes the
  last two threads to end, on two workers, unable to both miss the other's end.
- **No count of the threads no worker started.** A worker that would rest
  reads the length of each worker's waiting ring instead. A launcher puts its
  thread in the ring before it reads whether a worker rests, a worker counts
  itself as resting before it reads the rings, each past a fence: one of the
  two sees the other.
- **On one worker a mutex sets and clears its bit**, inline, with no call. A
  task launched under it waits unstarted as on several workers, and the checks
  that read the bit (no park while holding a mutex, no monitor under one) hold
  on one worker too.
- **The first lock of a mutex starts the pool**, unless one worker runs the
  program, which it records so that later locks pay no call.
- A thread launched outside any lock (the timer of `timeout`, a thread of the
  VM, the tests of `std/runtime/scheduler`) is still launched started and runs
  in the order threads became ready: those tests pin that order.

Rejected: launching every thread unstarted. Those threads would run newest
first, and the orders the scheduler promises (sleeps that end
together wake in the order they began, the threads named at the end of `main`)
changed.

## Consequences

Measured against 0229 (macOS arm64, medians of 7 runs, time against 0229's):

- `tasks_divide` on 1 worker 0.68: its tasks wait unstarted and take no stack
  before they run.
- `tasks_launch_join` 0.72 to 0.79 from 2 workers.
- The other task benchmarks, `task_switch` among them, `binary_trees` and `plb2_nqueen` within the noise
  (`tasks_mixed` 0.93 on 4 workers, `tasks_records` 1.07 on 4).
- `sort_by` 1.28 on every count of workers, with the same C and the same
  instructions in its sort: built as one translation unit, both runtimes take
  the same time. It moves with where the linker puts its sort, not with the
  runtime's code.
- The prototype that measured it, a fork at every node of a recursion (317 810
  forks), went from 52 to 14 ms on 8 workers with the counts on each worker;
  the fork that runs in place is not in this record.

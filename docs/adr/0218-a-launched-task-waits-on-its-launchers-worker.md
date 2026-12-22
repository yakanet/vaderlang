# 0218: A launched task waits on its launcher's worker

## Status

Accepted (2026-12-12). Replaces where
[0163](0163-a-started-task-stays-on-the-worker-that-started-it.md) starts an
unstarted task; a started one still stays on its worker.
Amended by [0230](0230-a-launch-touches-nothing-another-worker-writes.md): on
one worker too, a mutex is a lock for this rule, so a task waits unstarted
there as well.

Amended by [0245](0245-a-launch-says-whether-its-thread-may-be-stolen.md): a launch says
whether its thread waits unstarted.

## Context

A task launched under a lock, as `launch` does since 0217, went to one pool of
unstarted tasks that any worker took from, and its launch roused a resting
worker. A worker left one to a worker with fewer tasks that rested or was on
its way to look.

A task that launches another and joins it at once, the common shape of a fork
and a join, paid for it: the roused worker took the child while the parent
parked in `join`, and the parent's worker had nothing left to run, so it
rested. On `bench/tasks_launch_join` with 8 workers, 61 % of the tasks ran on
another worker than their parent's, and the 400 000 tasks woke a worker through
the kernel 327 000 times.

## Decision

- **A task launched under a lock waits on its launcher's worker**, in a ring of
  its own. Once the threads of that worker wait, it runs the newest: the child a
  parent joins runs where the parent parked, with no wake and no move.
- **A worker with nothing to run takes the oldest** waiting on the worker that
  has the most waiting. In a recursive split the oldest is the largest share of
  the work left, as in Cilk.
- **A launch rouses a resting worker only when no roused worker has looked for
  work yet.** One that finds some rouses the next while tasks still wait, so a
  burst of launches spreads one worker at a time.

Rejected:

- the worker with fewer tasks first, kept from 0163: it moves the child of a
  fork away from its parent;
- taking only from a worker that holds more tasks than the taker, so that tasks
  parked from their start (pool workers, connections) spread by count:
  `bench/tasks_many_waiting` on 8 workers took 1.0 s against 0.6 s without it,
  and nothing else moved.

## Consequences

Measured on macOS arm64, native release, best of five runs, against 0217:

| | 1 worker | 2 | 8 |
|---|---|---|---|
| `tasks_launch_join` | 116 -> 114 ms | 691 -> 443 ms | 2 509 -> 1 035 ms |
| `tasks_divide` | 149 -> 146 ms | 147 -> 53 ms | 218 -> 66 ms |
| `tasks_many_waiting` | 217 -> 212 ms | 457 -> 445 ms | 1 823 -> 590 ms |

- `tasks_compute` does not move, nor `tasks_shifting_load` beyond the noise.
- `tasks_pool` on 2 workers no longer has its fast runs: the median goes from
  335 to 416 ms. The feeder, launched last, runs on the worker of `main`, among
  workers that compute without parking: it waits for them to park, and the
  pipeline stalls. Placing it elsewhere is luck as long as a started task
  stays on its worker (0163).
- What remains on 8 workers is the lock of the scheduler: launching, ending,
  waking and parking a thread each take it.

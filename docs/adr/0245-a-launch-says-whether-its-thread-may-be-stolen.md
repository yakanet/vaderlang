# 0245: A launch says whether its thread may be stolen

## Status

Accepted (2026-12-21). Amends
[0218](0218-a-launched-task-waits-on-its-launchers-worker.md) and
[0230](0230-a-launch-touches-nothing-another-worker-writes.md): what makes a
thread wait unstarted is what its launch says, no longer a lock its launcher
holds.

## Context

0218 makes a thread launched under a lock wait unstarted on its launcher's
worker, where a free worker may take it; any other thread stays on its
launcher's worker. `launch` and the forks of `in_parallel` took their mutex
around `spawn_thread` for that reason alone: the lock was the signal.

The lock cost more than its bit. The child ends by taking the same mutex, and
when the launcher still holds it, the child's worker sleeps on it. A worker
that sleeps on a lock still in young first empties young, every worker's at
once, since the waiters of a lock find it by its address. On
`bench/tasks_launch_join`, which launches and joins 400 000 tasks, the number
of minors went from 26 on one worker to 1 251 on eight and 13 789 on fourteen,
nearly all from that path, and the run took 1.5 s on fourteen workers against
0.42 on eight.

Launching outside the lock with nothing else changed sends every task to its
launcher's worker: 0.9 s on any number of workers.

## Decision

- **`spawn_thread` takes `stealable`.** A stealable thread waits unstarted on
  its launcher's worker, for that worker or a free one to take, and its
  launcher may take it back (0231); any other thread stays on its launcher's
  worker, as before.
- **`launch` and the forks of `in_parallel` launch stealable, outside their
  mutex.** No other thread sees the task or the fork before the launch returns,
  so the handle needs no lock. The timer of `timeout` launches stealable
  too, as it did under the task's mutex.
- **The VM ignores it**: one system thread runs every guest thread, which
  starts as it is launched.

## Consequences

Measured on macOS arm64, native release, medians of 7 runs (15 for 3 to 6
workers), against 0244:

| `tasks_launch_join` | 1 worker | 2 | 4 | 8 | 14 |
|---|---|---|---|---|---|
| before | 107 ms | 70 | 48 | 71 | 198 |
| after | 107 ms | 70 | 45 | 59 | 74 |

- On fourteen workers, a prototype of this decision brought the minors from
  13 789 to 196.
- `tasks_divide`, `tasks_many_waiting`, `tasks_compute`, `tasks_alloc`,
  `tasks_locked`, `tasks_pool`, `tasks_shifting_load`, and the exchanges of
  `crowd` and `task_switch`, within the noise from 1 to 14 workers.
- A launch under a lock that does not say `stealable` now stays on its
  launcher's worker.

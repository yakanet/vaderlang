# 0246: A program runs on every processor it may use

## Status

Accepted (2026-12-21).

## Context

The pool of workers came with the records that spread tasks over several cores
(0163 to 0166), behind `VADER_THREADS`, one worker by default. The default
waited on two things: a task check that refuses the races two tasks could write,
and a runtime whose cost does not grow with the workers. The first is in. The second came with 0237 to 0245: young is a budget
of the program (0244), and a launch no longer makes the child's worker sleep on
a young lock (0245).

Measured on macOS arm64 (10 performance cores, 4 efficiency cores), native
release, medians of 7 runs, against one worker:

| | 1 worker | 8 | 14 |
|---|---|---|---|
| `tasks_compute` | 221 ms | 37 | 34 |
| `tasks_divide` | 63 ms | 14 | 12 |
| `tasks_pool` | 330 ms | 58 | 62 |
| `tasks_alloc` | 242 ms | 101 | 93 |
| `tasks_launch_join` | 107 ms | 59 | 74 |
| `vader check` of the CLI | 1 860 ms, 483 MB | 1 750 ms, 620 MB | 1 760 ms |
| `tasks_many_waiting` | 175 ms | 226 | 310 |
| `task_switch` | 83 ms | 94 | 95 |
| `crowd` | 22 ms | 70 | 70 |

A program that launches no task costs the same at any count.

## Decision

- **Without `VADER_THREADS`, a program starts one worker per processor it may
  use**, up to 256: those of its affinity on Linux, which a container or
  `taskset` narrows; the active processors of every group on Windows; the
  processors online on macOS, efficiency cores included.
- No cap below the processor count. A cap tuned on the benchmarks would hide the
  three loads that lose to one worker, threads that wake one another in bursts
  and a contended channel, without removing what makes them lose.

Rejected: a cap at 8 workers (`tasks_many_waiting` 226 ms against 310), and one
worker until those three loads catch up.

## Consequences

- Computing loads run 2 to 6 times faster with no setting; the three loads above
  run slower than on one worker, and stay to be worked on (the cost of a park
  and a wake across workers, a lock still in young that a worker sleeps on).
- The CLI holds more memory: the check of the CLI 620 MB at 8 workers against
  483 on one.
- The test suite runs on every processor by default; `VADER_THREADS=1` is the
  run to keep the order of one worker in view.
- The VM keeps one system thread for every guest thread.
- A share of processor time without a set of processors, a quota of a Linux
  cgroup (`cpu.max`) or the rate of a Windows job, is not read: such a
  container starts one worker per processor of the host.

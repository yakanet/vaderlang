# 0219: A worker keeps its threads under a lock of its own

## Status

Accepted (2026-12-12).

## Context

The scheduler had one lock. Launching, waking, parking and ending a thread each
took it, whatever worker the thread ran on, and so did a worker that looked for
work or went to rest. After 0218, `bench/tasks_launch_join` on 8 workers took it
four times per task, and a quarter to a third of those takes waited for another
worker.

## Decision

- **Each worker has a lock** over its ready threads, the threads its threads
  launched that no worker started, whether it rests, and the scheduling state of
  its threads (queued, cancelled, parked). A thread's slot names the worker
  whose lock guards it; the name moves only when a worker takes a thread no
  worker started, under the lock of the worker it takes it from.
- **One global lock** keeps what no worker owns: the sleeps and the bounds of the
  waits on the OS, the watches and the questions to the OS, the poller, the
  waits for parking locks and their cycles, the deadlock check, and every walk
  over all the threads.
- **The order is fixed**: the global lock before a worker's, never the other way;
  never two workers' locks, but to walk every thread, under the global lock, all
  of them in the order of the workers. The records and the free stacks have a
  leaf lock of their own.
- **A sleep or a watch is armed under the global lock before the thread counts
  its park under its own.** A timer fired in between still wakes it: it counts
  for the park it was armed for and for the one before. The park then returns
  at once, as it does after any wake that comes before it.
- **The count of a thread's children carries the thread's generation.** A child
  ends without its launcher's lock and counts down only while the launcher
  lives; once the count reaches 0 it takes the launcher's lock to wake it if it
  waits.
- **The last worker to rest checks under the global lock** that every worker
  still rests before it waits for a sleep or for the OS, or reports a deadlock.
  A worker that begins to rest counts itself before it reads whether a thread
  waits to be started, and a launch counts its thread before it reads whether a
  worker rests: one of the two sees the other.

Rejected:

- a resting worker that spins before it sleeps on its condition: it burns a
  core for what a wake through the kernel costs once;
- a ready queue without a lock, stolen from: the threads of a worker stay on it
  (0163), so a worker never takes a started thread from another, and the ring
  of the unstarted ones is short.

## Consequences

Measured on macOS arm64, native release, best of five runs, against 0218:

| | 1 worker | 2 | 8 |
|---|---|---|---|
| `tasks_launch_join` | 113 -> 118 ms | 452 -> 393 ms | 1 028 -> 857 ms |
| `tasks_divide` | 144 -> 148 ms | 54 -> 53 ms | 66 -> 51 ms |
| `tasks_many_waiting` | 248 -> 215 ms | 455 -> 396 ms | 578 -> 459 ms |

- `tasks_compute`, `tasks_pool`, `tasks_shifting_load` and `task_switch` do not
  move beyond the noise.
- A worker that fires a timer or hears from the OS takes the global lock, then
  the lock of the worker of each thread it wakes: a thread that sleeps costs two
  locks instead of one.
- A thread that ends counts down its launcher's children without a lock; only
  the last child of a launcher takes the launcher's lock.

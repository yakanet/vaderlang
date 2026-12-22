# 0217: A task keeps its state under a lock of its own

## Status

Accepted (2026-12-12). A step of
[0184](0184-tasks-share-one-heap-the-gates-keep-them-apart.md).

Amended by
[0257](0257-each-value-built-on-first-use-has-a-gate-with-a-lock-of-its-own.md):
the gates leave the monitor, which disappears.

## Context

The state of a task (whether it ended, its result, the threads waiting for it)
and the indices a combinator collects sat under the monitor of
`std/runtime/scheduler`, with the gates of the singletons: `launch`, `join`, the
end of a task, `cancel`, `is_ready` and the combinators took it. Two tasks
launched on two workers waited for each other's launch.

Once a minor no longer walked the parked threads (0216), `bench/tasks_launch_join`
on eight workers still took 3.99 s against 0.11 s on one, and 89 % of the
samples spent waiting in the kernel waited for the monitor.

## Decision

- **A task holds a `Mutex`** over its end, its result and its waiters, and the
  group a combinator waits on holds one over the indices it collects. A mutex
  is a leaf: no function holds a task's and a group's at once. The end of a
  task wakes its plain waiters under the task's mutex, lets it go, then notes
  the task in the group of each grouped waiter under the group's.
- **A wait is `Mutex.wait`**, which lets the mutex go and parks. A thread
  cancelled in it takes the mutex back before its defers run, so `join` lets it
  go on both ways out.
- **Publication stays apart from the lock.** `launch` publishes the task, and
  the captures of its entry with it, before the thread starts; the end of a task
  publishes it before it says ended, so its result is readable from every system
  thread; a combinator publishes its group. The entry of the thread is
  allocated under the task's mutex, in old, so that any worker may start it.
- **What tasks count together is atomic**: the number of the next thread
  (`AtomicInt`), and whether the timer of `timeout` went off (`AtomicBool`).

Rejected:

- one lock over the state of every task: the contention of the monitor again;
- the group's waiters noted under both mutexes at once: two leaves held
  together, which a `Mutex` forbids.

The gates of the singletons stay under the monitor.

## Consequences

Measured on macOS arm64, native release, best of three runs:

| | 1 worker | 2 | 8 |
|---|---|---|---|
| `tasks_launch_join`, monitor | 108 ms | 841 ms | 3 991 ms |
| `tasks_launch_join`, a lock each | 113 ms | 664 ms | 2 526 ms |
| `tasks_divide`, monitor | 142 ms | 158 ms | 308 ms |
| `tasks_divide`, a lock each | 146 ms | 145 ms | 212 ms |

- The kernel waits that remain on eight workers are on the lock of the
  scheduler: launching, ending, waking and parking a thread each take it.
- Launching a task on one worker costs a publication and a mutex where it cost
  a monitor taken to publish: the same work, a few nanoseconds apart.

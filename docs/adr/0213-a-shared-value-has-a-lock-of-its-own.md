# 0213: A shared value has a lock of its own, and a task waiting for it parks

## Status

Accepted (2026-12-12).

Amended by [0228](0228-a-value-passes-to-another-worker-as-it-is.md): nothing is allocated
in old under a lock.

## Context

Until now one monitor guarded every `Shared` of a program, with the atomics and
the records of the tasks. A `locked` body held it, so two bodies over two values
ran one after the other, and a worker that waited for it blocked in the kernel,
with the tasks queued on it. Eight tasks each adding under the lock of their own
value went slower on eight workers than on one.

What makes a `locked` body atomic was the monitor together with T3132, which
refuses a park in the body: the monitor is let go at each park.

## Decision

- **Each `Shared` holds a `ParkingLock`** (`std/runtime/scheduler`), which
  `locked` takes and lets go. A task that finds it held spins a few rounds, then
  parks: its worker runs other tasks meanwhile. Spinning longer was measured
  slower: a spinning task keeps its worker from the holder when they share it.
- **The waiters live in the runtime**, in buckets picked by the address of the
  lock, each in the order they came, guarded by the lock of the scheduler: a
  task notes itself and parks under one hold of it, so no wake falls between
  the two. The word of the lock says free, held, or held while a task may wait;
  letting it go wakes one waiter, which tries again and may be overtaken. The
  last waiter to take it marks it held alone, so that its own unlock wakes
  nobody.
- **The lock is not reentrant, and a `locked` body takes no other.** Taking a
  lock may park, so T3132 refuses a `locked` inside a `locked`, on the same
  value or another. Two tasks taking two locks in opposite orders would
  otherwise wait for each other with nothing to report it. Nesting comes back
  with the detection of such waits.
- **A task may park holding a lock**, which `locked` never does while T3132
  stands, but the runtime supports it: how many locks a task holds travels with
  the task, its worker allocates in old while it runs, and what it allocated
  there is marked whole at each park (an object is whole at a safepoint, ADR
  0166 and the card fix of `f6e7d8379`), then scanned under its cards.
- **Taking the lock publishes**, as taking the monitor to publish did: the young
  generation of the worker is emptied when it holds anything, since the body
  may store there what the task made before.
- **With one worker the lock uses no atomic operation**: a task that holds it
  can only be parked.

The atomics, the records of the tasks and the gates of the singletons stay
under the monitor.

## Consequences

Measured on macOS arm64, native release, minimum of seven runs, eight tasks of
20 000 bodies of 300 steps each:

| | 1 worker | 2 | 4 | 8 |
|---|---|---|---|---|
| a value each, monitor | 42 ms | 68 ms | 50 ms | 77 ms |
| a value each, its lock | 42 ms | 25 ms | 19 ms | 16 ms |
| one value, monitor | 42 ms | 66 ms | 54 ms | 77 ms |
| one value, its lock | 42 ms | 50 ms | 62 ms | 75 ms |

- Bodies over values of their own run on all the workers at once.
- A single value that every task takes back to back, for a short body, goes
  slower on four workers than under the monitor: the waits park and wake
  through the lock of the scheduler, where the monitor blocked the worker.
- Each `locked` allocates the closure of its `defer`, which captures the lock;
  `defer monitor_exit()` captured nothing. On one worker, a body that does
  nothing costs some 3 ns more.
- A WASM build runs its tasks on one thread and takes no lock: a task of
  `std/runtime/scheduler` that parks holding a `ParkingLock` does not keep the
  others out there.

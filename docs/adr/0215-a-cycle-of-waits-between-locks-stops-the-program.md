# 0215: A cycle of waits between locks stops the program, naming its tasks

## Status

Accepted (2026-12-12).

## Context

The runtime stopped a program on a deadlock only once every task waited and
none slept or waited on the system. Two tasks each waiting for a parking lock
the other holds (ADR 0213) waited for ever while a third task still ran: a
server would keep answering on some connections and hang on others, with
nothing reported. `locked` cannot nest while T3132 stands, but a task of
`std/runtime/scheduler` can take two parking locks, and the next step of the
plan lets a `locked` body take another lock.

## Decision

- **A parking lock records the thread that holds it** (`holder`, -1 when
  free), which the runtime writes as it takes and lets go the lock.
- **The slot of a parked thread records the lock it waits for** until a wake,
  under the lock of the scheduler.
- **Before a thread parks to wait for a lock, it follows the chain** from the
  lock to its holder, to the lock that holder waits for, and so on. A chain
  that comes back to the thread is a cycle: the program stops, and stderr names
  each thread of it with the thread whose lock it waits for. The walk runs
  under the lock of the scheduler, so no thread of a cycle notes or leaves its
  wait meanwhile, and it passes each live thread once at most.
- **A cancelled thread breaks the chain**: it will run its defers, which may
  let its locks go.

## Consequences

- The cycle is found by the thread that closes it, at once, whatever the other
  tasks do.
- Only the wait of a thread that parks pays the walk; taking a free lock pays
  one store of the holder, and letting it go another.
- A cycle that passes through another wait (a task joined, a channel, a
  monitor) is not followed: only the rule of every task waiting stops it.
- `vader run` finds no such cycle: its threads stop only once every one waits,
  as before.

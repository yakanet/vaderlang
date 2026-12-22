# 0227: A full young generation stops every worker, and each empties its own

## Status

Accepted (2026-12-14). Amends 0184 on the collector: the minor that stops every
worker, which 0184 set aside, is the one that runs.

Amended by [0244](0244-the-young-generation-is-a-budget-of-the-program.md): a minor starts
when the budget of the program is spent.

## Context

Each worker has a young generation of its own (0163), and a value leaves it
before another worker can reach it: a send, a launch, the end of a task, a park
under a lock publish it, with a minor of the worker (0184, 0213, 0223). Pointers
from one young generation into another never exist, which is what lets a minor
read one worker alone. It is also why a started thread never changes worker: its
stack points into the young generation of the worker it runs on.

Measured on 2026-12-14 (macOS arm64, 8 workers): publication is most of the
cost of passing heap values between tasks (`tasks_records`: minors 68 % of the
run, 83 ms against 21 for Go), and the pinning of threads costs messages between
workers (a ping-pong 5.8 µs a round trip, 0.1 for Go) and freezes the spread of
the work at its start.

OCaml measured private young generations promoted on read against a minor of
every domain at once, and ships the latter ("ParMinor", ICFP 2020); GHC measured
local heaps (ISMM 2011) and kept its minor over every core. A throwaway
prototype that stopped every worker at each minor, publication left in place,
measured the stop alone: 33 µs per stop, 2 % on a task benchmark with the
default young generation, 25 % with one of 2 MB.

## Decision

A minor runs over every young generation at once when the young generation of
a worker fills:

- The worker stops every other one (`vader_gc_stop_world`, the stop of a
  major), then asks each to trace its young generation. A worker stopped at a
  safepoint traces its own; the collector traces its own and those of the
  workers stopped in a wait of the runtime. Whichever of the two first takes
  the request traces (`minor_due`).
- A trace forwards what the roots, the dirty cards and the objects born under a
  lock of the worker reach, into whichever young generation the referent lies
  in. Two workers may reach one object: each claims it with a compare-and-swap
  of its header word to a copying flag, the winner copies, writes the link and
  publishes the forward with a release store; the loser waits for the forward.
  A minor of one worker keeps the path with no atomic.
- No from-space changes until every worker has traced, since the membership of
  a referent is told by the from-space it lies in. Then the collector finishes
  each worker: the halves swap, the limit and the checks of `VADER_GC_VERIFY`
  run, and the world resumes.
- The drain that starts a major follows the same order, traces then finishes.

With one worker, nothing changes. The minors that publish a value, and the one
`VADER_GC_STRESS` makes at each allocation, stay minors of the worker alone
while publication keeps the young generations private.

## Consequences

- A minor waits for every worker to reach a safepoint. A loop that never polls
  (ADR 0226: in a function that never allocates, or an innermost loop that calls
  nothing that may collect) now delays the minors of all workers, where it
  delayed only a major. On a benchmark where half the tasks compute in such a
  loop (`tasks_mixed`, 8 workers), the run took 1 449 ms against 666; the
  compiler compiling itself, `check` and `emit-c`, took 2 to 3 % longer from 1
  to 8 workers, the other task benchmarks 0 to 5 %. Polls in those loops cost
  frames or vectorisation (ADR 0226), and are left out.
- Pointers from one young generation into another become collectable: the step
  that removes publication rests on this one.

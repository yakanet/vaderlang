# 0223: A task is born old, and a quiet one ends publishing nothing

## Status

Accepted (2026-12-13).

**Superseded by
[0228](0228-a-value-passes-to-another-worker-as-it-is.md) (2026-12-14)**: nothing
publishes any more, so a task is born young and no launch takes a quiet form.

## Context

Every worker allocates in a young generation of its own, and a value another
system thread may read is published first: a minor collection empties the young
generation of the worker into the shared old one. `launch` published the `Task`
it had just made, which took the captures of the entry along, and `end` published
the task again so that the thread that joins reads its result and what it wrote.
A task that does almost nothing (`launch(() -> n + 1)`) paid two minor
collections, which made a launch followed by a join slower on several workers
than on one.

The compiler knows what a task is at the site of its `launch`: what it returns,
what it captures, and, from the effect summary, what it writes of what it reaches
from outside.

## Decision

- **The task is born old.** `launch` allocates its `Task` while its worker
  allocates in old (`allocate_old`), a stretch marked whole when it ends, as a
  stretch under a lock is. Nothing publishes it.
- **A closure that captures no value of the heap is copied, not published**
  (`hand_over`): the copy goes to old, and an environment holding only scalars
  and strings needs no collection. Any other entry is published as before. A
  copy is unobservable: functions have no identity.
- **The result is stored under the task's mutex**, so the storage that holds it is
  born old.
- **A quiet task ends publishing nothing.** A task is quiet when it returns no
  value of the heap (a primitive, a string, which is an atom, an integer, an
  enum) and writes nothing it reaches from outside: the effect summary decides,
  per `launch` site, from the touches the task check already computes. A write
  through a primitive into a struct tasks share does not count, since the
  primitive publishes what it stores. The primitive names its quiet form in its
  decorator (`@task_primitive(quiet = "launch_quiet")`), and the lowering calls
  that form in place of the one the typecheck recorded.
- **A declaration marked `@allow_unused` is reached** in the walk that trims the
  dependencies, so that the quiet form, which no source calls, is kept. Counting
  every string a decorator is given as a name was weighed and dropped: it keeps
  whatever a message or a C symbol happens to spell.
- **Only a generic primitive has a quiet form**: the lowering swaps the callee of
  a call to a generic function, at the type arguments the typecheck recorded.

Weighed and dropped:

- A flag set at run time when the task writes a value of another worker, read by
  `end`: it filtered the write barrier, and the extra filtering made a program of
  many parked tasks two to three times slower on eight workers.
- Running a task not yet started in place, at its `join`: a thread is created at
  the launch, so a task claimed at the join leaves a thread that never starts,
  and the runtime keeps every one of them. It needs threads created on demand.

## Consequences

- A program that launches and joins small tasks no longer collects per task; on
  one worker nothing changes.
- A fact the effect summary gets wrong would let an old object point into the
  young generation of a worker: `VADER_GC_VERIFY` reports it.
- A driver that lowers without the effect summary calls the plain form, which is
  always correct.

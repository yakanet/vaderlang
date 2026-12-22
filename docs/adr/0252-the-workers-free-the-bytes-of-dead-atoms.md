# 0252: The workers free the bytes of dead atoms

## Status

Accepted (2026-12-22). Amends
[0200](0200-the-mark-of-a-major-marks-the-atoms-of-the-objects-it-scans.md).

Amended by [0253](0253-the-stopped-workers-mark-and-sweep-with-the-major.md): the atom
sweep is shared by the stopped workers.

## Context

A major runs with every worker stopped. In `tasks_alloc` (a thousand tasks
that each build strings no one keeps), the one major of the run lasts 15 to
18 ms, and nearly all of it is the atom sweep: 1.6 million dead atoms whose
bytes it hands back to `free`, one after the other, while the seven other
workers wait. Marking and sweeping the old generation take well under a
millisecond there.

No entry and no index slot names the bytes of an atom the sweep found dead,
so no thread can reach them: they need not be freed inside the stop.

## Decision

- **The sweep retires the bytes of a dead atom instead of freeing them.** It
  still takes back the entry and rebuilds the index with the world stopped.
- **The workers free the retired bytes by batches of 1 024**, claimed from a
  shared count, when they take the slow path of an allocation and before they
  rest. A batch holds no safepoint.
- **The next sweep frees what the workers left**, before it retires anything.

## Alternatives

- The collecting thread frees the bytes after it lets the others go: the
  frees stay on one thread, and `tasks_alloc` does not move.
- Runtime strings in the heap instead of atoms, which would make dead strings
  cost nothing to sweep: the compiler finds an existing atom for 95 % of the
  strings it interns, and the interning costs it next to nothing, so the atoms
  stay.

## Consequences

`tasks_alloc`, native release, medians of eleven runs on a loaded machine, ms,
before / after:

| 1 worker | 2 | 8 |
|---|---|---|
| 282 / 256 | 173 / 162 | 84 / 77 |

Go 1.27 takes 134, 74 and 35. The atom sweep still visits every entry inside
the stop, and interning a new string remains a fifth of the time of the tasks.

- Retired bytes count in the resident size until a worker frees them; a
  program that never allocates again and never rests keeps them to its next
  major.

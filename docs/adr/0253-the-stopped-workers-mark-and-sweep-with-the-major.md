# 0253: The stopped workers mark and sweep with the major

## Status

Accepted (2026-12-22). Amends
[0200](0200-the-mark-of-a-major-marks-the-atoms-of-the-objects-it-scans.md)
and [0252](0252-the-workers-free-the-bytes-of-dead-atoms.md).

Amended by [0254](0254-the-major-marks-while-the-workers-run.md): the major marks while
the workers run.
Amended by [0256](0256-the-atom-sweep-rebuilds-the-index-as-it-goes.md): the atom sweep
rebuilds the index as it goes.

## Context

A major stops every worker, and one of them marks and sweeps while the others
wait. Checking the compiler with eight workers runs five majors, whose marks
take 18, 29, 36, 50 and 80 ms one after the other: a heap of some 600 MB, on
one core, the seven others idle. In `tasks_alloc`, the sweep of 1.6 million
dead atoms is the whole major.

## Decision

- **A phase of a major takes helpers.** The worker that runs the major
  publishes the work of the phase; every worker it stopped that waits for the
  major to end runs it once, and a worker that rests is woken for it. A worker
  stopped inside a call of the runtime (a lock, the OS) does not help.
- **The mark comes in shares**: the roots, the young survivors and the stacks
  of one worker are one share, the threads no worker started another. Each
  marker drains its own gray stack and pours half of it into a common pool
  when another marker waits with nothing to do; the mark ends when no marker
  holds work. An object's mark is taken by an atomic exchange, an atom's by an
  atomic or, under a parallel mark only.
- **The atom sweep comes in ranges of 512 entries.** A range writes the bytes
  it retires and the ids it frees into room the major reserved before.
- The sweep of the old regions stays on one worker: a few milliseconds, which
  a lazy sweep is to take out of the stop.

## Alternatives

- A threshold of 512 objects before a marker pours: the gray stacks of the
  compiler's heap stay shorter, one marker does all the work. 16 marks the
  last major in 12 ms; 4 does as well, 64 worse.
- Only the workers that wait for the major help: those that rest are counted
  as stopped without waiting for it, and one helper out of seven came.

## Consequences

Marks of the five majors of a compiler check, ms:

| | 1st | 2nd | 3rd | 4th | 5th |
|---|---|---|---|---|---|
| 1 worker | 18 | 31 | 36 | 49 | 74 |
| 2 workers | 11 | 18 | 22 | 32 | 43 |
| 8 workers | 3 | 5 | 6 | 9 | 13 |

The check takes 1 629 ms with eight workers instead of 1 820, 1 849 with one
instead of 1 823 (medians of seven, the last within the noise). The major of
`tasks_alloc` with eight workers takes 2.4 to 3.7 ms instead of 6.6. Benchmarks
with few majors do not move.

- The longest stop of the compiler is now a minor, up to 20 ms.
- The atom index keeps the capacity its largest set of atoms needed, and its
  rebuild clears it whole at each major: 1 ms in `tasks_alloc`.

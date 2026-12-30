# 0300: The young generation is 16 MB

## Status

Accepted (2026-12-31). Amends
[0167](0167-the-young-generation-keeps-its-size.md) and
[0244](0244-the-young-generation-is-a-budget-of-the-program.md) on the size.

## Context

A minor stops every worker, for as long as it takes to copy what survives. The
major marks and sweeps while the workers run (0254, 0255), so the minors are the
longest stops left. A program copies about the same amount in all whatever the
size of its young generation: a smaller one cuts the same work into more, shorter
stops.

Measured on an Apple M-series laptop, native release, the size set by
`VADER_GC_YOUNG_BYTES` on the same binaries. The stops of `vader check` on the
compiler, medians of 5 runs:

| | 64 MB | 32 MB | 16 MB |
|---|---|---|---|
| 1 worker: stops, total, longest | 35, 236 ms, 16.2 ms | 66, 244 ms, 8.9 ms | 127, 242 ms, 4.3 ms |
| 8 workers | 37, 218 ms, 18.6 ms | 69, 218 ms, 9.1 ms | 128, 222 ms, 4.5 ms |

Whole runs against 64 MB, medians of 5 to 15 alternated runs, and memory at the
peak:

| | 32 MB | 16 MB | peak, 64 -> 16 MB |
|---|---|---|---|
| `vader check` of the compiler, 1 worker | +4.1 % | +5.5 % | 557 -> 532 MB |
| the same, 8 workers | +0.6 % | +2.9 % | 695 -> 598 MB |
| `arr_push` | -15.8 % | -23.9 % | 66 -> 19 MB |
| `arr_collect` | -7.9 % | -11.2 % | 66 -> 18 MB |
| `tasks_alloc`, 1 to 8 workers | -17 to +1 % | -14 to -8 % | 246 -> 154 MB |
| `plb2_bedcov` | +37.7 % | +39.2 % | 155 -> 126 MB |
| six arrays of 6 M `i64` built by `push` | +4.4 % | +11.4 % | 231 -> 277 MB |

The other benchmarks stay within 4 %. `closures` moves by 30 % either way, at any
size: it collects nothing and executes the same instructions, and its time
depends on where its addresses fall.

`plb2_bedcov` sorts a million small structs, then searches them. The old
generation never moves an object, so the order a minor copies them in is the one
they keep. At 64 MB the one minor of the program falls after the sort and lays
them out sorted; at 128 MB nothing is collected, and the program is as slow as at
16 MB. Forcing a collection after the sort brings 128 MB back to the time of
64 MB.

## Decision

The young budget of a program, `VADER_GC_YOUNG_BYTES`, is 16 MB. It still keeps
its size, and grows only for an object that does not fit.

## Alternatives

- **32 MB** halves the longest stop instead of dividing it by four, for about
  half the cost on the compiler.
- **8 MB** made `binary_trees` 1.9 times slower when it was measured
  (2026-12-22).

## Consequences

- The longest stop of the compiler's check goes from 18.6 to 4.5 ms.
- A program that computes and does not care for its stops may ask for more with
  `VADER_GC_YOUNG_BYTES`.
- A program that builds between 16 and 64 MB of objects, reorders them, then reads
  them in the new order loses the layout one late minor used to give it.

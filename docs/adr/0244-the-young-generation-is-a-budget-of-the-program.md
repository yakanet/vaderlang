# 0244: The young generation is a budget of the program

## Status

Accepted (2026-12-21). Amends 0167 on what `VADER_GC_YOUNG_BYTES` sizes, and
0227 on what starts a minor.

Amended by [0300](0300-the-young-generation-is-16-mb.md): the budget is 16 MB.

## Context

Each worker had a young generation of its own, two semi-spaces of 64 MB
allocated whole at its start (0163, 0167), and a minor ran when one of them
filled. What young held grew with the number of workers, not with what the
program allocated: on eight workers, `tasks_alloc` held 565 MB at its peak
against 211 on one, and the check of the compiler 739 MB against 483. Windows
counts every byte allocated against its commit limit, whether written or not:
on eight workers, each process took 1 GB for young, and the test suite, six
cases at once, failed 66 of its stages on `young arena malloc failed`.

Changing the size by benchmark (32 MB adaptive, then 64 MB fixed, then a
smaller one for eight workers) moved the problem without removing it: the
cost was tied to the worker count.

## Decision

- **Young is a budget of the program**: what all the workers allocate together
  between two minors, `VADER_GC_YOUNG_BYTES` (64 MB). A minor of every worker
  (0227) runs when the budget is used up, and refills it.
- **A worker takes the budget a piece at a time**: a sixty-fourth of it, between
  16 KB and 1 MB, more for an object that needs it. Its from-space keeps the
  size of the budget, and the inline bump stops at the end of its last piece.
  Taking a piece is one compare-and-swap on the amount left.
- **Young is reserved, not allocated**: a piece is committed when a worker takes
  it, and a to-space when a minor may copy into it, for what every from-space
  holds, since a worker may copy what another one allocated (0228).
- The emitted code does not change: it bumps up to the worker's limit, as
  before.

## Alternatives

- One young space for the program, handed out in pieces, with no space per
  worker: a minor would have to know which worker filled which piece. The
  budget gives the same footprint and keeps the layout of a worker.
- Sizing young by the number of workers: one more setting by benchmark.
- Only reserving young on Windows: what young holds would still grow with the
  workers that allocate, on every system.

## Consequences

Measured on macOS arm64, native release, ms / MB resident at the peak, before ->
after; medians of 7 runs, 5 for the check:

| | 1 worker | 2 | 4 | 8 |
|---|---|---|---|---|
| `tasks_alloc` | 318/211 -> 305/211 | 184/289 -> 190/225 | 137/399 -> 124/230 | 117/565 -> 99/210 |
| `tasks_launch_join` | 115/67 -> 113/67 | 87/133 -> 80/68 | 64/188 -> 62/75 | 81/150 -> 66/80 |
| `vader check` of the compiler | 1.98 s/483 -> 1.99/483 | 1.86/547 -> 1.90/526 | 1.87/612 -> 1.84/559 | 1.86/739 -> 1.88/623 |

The other task benchmarks do not move, in time or in memory.

- With eight workers allocating at once, a minor comes eight times as often as
  with a young generation each: some 125 a second at 8 GB/s, 4 ms of stops a
  second at the 33 us a stop measured for 0227.
- A worker's pages stay resident up to the furthest it filled between two
  minors: when the allocation moves from worker to worker over a run, what young
  holds can still reach a budget per worker.

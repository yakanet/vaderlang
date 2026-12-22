# 0256: The atom sweep rebuilds the index as it goes

## Status

Accepted (2026-12-22). Amends
[0253](0253-the-stopped-workers-mark-and-sweep-with-the-major.md).

## Context

Once the regions are swept outside the stop
([0255](0255-the-workers-sweep-the-regions-the-major-leaves.md)), the atoms
are what is left of it. In `tasks_alloc`, the stop that ends the cycle takes
4 ms: the stopped workers sweep 1.6 million entries together, then one of
them clears the hash index (4 million slots, kept at the size the most atoms
needed) and walks every entry again to put the survivors back, 1.3 to 1.7 ms.

## Decision

- The stopped workers clear the index first, a range of 65 536 slots each.
- The sweep puts each survivor back as it meets it: a slot is taken by a
  compare-and-swap, since the workers fill the index together.
- The index keeps its capacity.

## Alternatives

- An index shrunk to the size the survivors need: the stop is shorter, but
  `tasks_alloc` runs 11 % longer, as the index doubles again while the
  writers wait, and its peak memory does not fall.
- A fresh index of zero pages instead of clearing: the pass over the entries
  is the cost, not the clearing.
- The arrays the sweep fills, faulted in before the parallel sweep: the
  sweep is faster with eight workers, by less than the faults take.

## Consequences

The stop that ends the cycle of `tasks_alloc` takes 2.7 to 2.9 ms with eight
workers instead of 3.9 to 4.2, and 3.9 to 4.7 with one instead of 4.4 to 4.7.
The compiler and the benchmarks do not move.

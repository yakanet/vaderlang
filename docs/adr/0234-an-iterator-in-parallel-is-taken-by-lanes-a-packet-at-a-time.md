# 0234: An iterator in parallel is taken by lanes, a packet at a time

## Status

Accepted (2026-12-14). Extends
[0233](0233-parallel-steps-are-library-functions-the-check-reads-by-their-decorators.md)
to a source with no length.

## Context

`.in_parallel()` on an array or a range splits the indices in parts. An
iterator, a generator's or a reader's lines, has no length and no index: its
elements come one at a time, from one `next` that no two threads may call at
once. The terminal must still combine the results in the order of the source.

A stage that reads ahead in a task of its own (`.buffered(n)`) was proposed
beside it, and left out: a task parked on a full channel outlives an iterator
nobody drains, and the lanes below already overlap the reading with the work.

## Decision

- **Lanes take packets.** A lane per worker, two at least, takes the next
  elements of the iterator under a parking lock, a packet at a time: one
  element, then twice the last packet, up to 1 024, and never more than the
  elements given so far over four times the workers: near the end of a short
  stream, no lane works alone on a long packet. The packet stops early when the
  iterator parked to give an element, so a slow source hands on what came.
- **A packet is folded as an array's part**: its elements in turn, the rest
  split one fork per element once one parks, within `at_most`.
- **The packets are numbered as they are taken**, and the terminal combines
  their values in that order: `collect` keeps the order of the source.
- With one worker there are two lanes: one takes elements while the other's
  wait, and the second lane's thread makes those waits parks the count sees.

## Consequences

On a sum of 2^21 small terms from a generator, the chain took 89 ms at 1
worker, 49 at 2, 30 at 4 and 35 at 8, against 77, 41, 23 and 13 for the same
range as a source: the call of `next` through the trait, under the lock, runs
one element at a time. It took 92 ms at every count before
[0235](0235-a-lock-let-go-rouses-a-worker-for-its-next-holder.md), every lane on
one worker. On 2 000 elements of about 60 µs each, the generator and the range
both took 20 ms at 8 workers.

The task check sees the steps as for an array. It does not see what the
iterator runs to give an element: a generator that writes a value a step reads
races unseen.

# 0255: The workers sweep the regions the major leaves

## Status

Accepted (2026-12-22). Amends
[0254](0254-the-major-marks-while-the-workers-run.md).

## Context

Once the major marks while the workers run, the stop that ends a cycle is
mostly the sweep of the old regions: checking the compiler, 1.3 to 9.9 ms of
sweep with one worker against at most 1.2 ms of mark left, 1.6 to 4.3 ms
against 0.3 ms with eight. Go sweeps its spans as the program allocates.

## Decision

- **The stop that ends a cycle opens the sweep, and sweeps no region.** It
  takes every region back from the pools, the workers and the bins of large
  regions, as a whole sweep did. A region carved afterwards is born swept.
- **A region is claimed by an atomic cursor**, from the newest to the oldest,
  the order a whole sweep leaves the pools in. It belongs to no worker until
  its sweep hands it to its pool or its bin, so the sweep itself takes no
  lock.
- **The workers sweep:** sixteen regions at the slow path of an allocation,
  sixteen when they would rest, and the whole of what is left before the stop
  of a minor, by the worker that asks for it, while the others run: the
  promotions of the minor then find their pools filled instead of carving new
  regions.
- **No sweep inside a minor.** A sweep writes the header and the free link
  of a dead object, which a dirty card makes another worker of the minor read.
  At the cap, an allocation outside a collection finishes the sweep before it
  fails.
- **The next stop finishes the sweep before the epoch turns**, with the
  stopped workers: past the turn, the dead objects of a region not swept would
  read as marked. A major with the world stopped (`runtime.collect()`, the
  lack of room, a program without the barrier) sweeps in its stop, in
  parallel.
- **The trigger waits for the sweep.** Until the last region is swept, the
  live bytes count only the regions swept, and the baseline is the last
  major's; the last region swept sets the baseline to what the major left
  live.
- The exit of the program closes the sweep and waits for the regions under
  way, as it does for a mark.

## Alternatives

- The baseline set to the live bytes once the sweep ends, allocations during
  the sweep included: one cycle fewer in a compiler check with one worker.
- Promotions that carve new regions while the sweep runs: the compiler's peak
  memory grows from 491 to 516 MB with one worker.

## Consequences

Checking the compiler, the stop that ends a cycle takes 0.3 to 1.3 ms with
one worker and 0.3 to 0.6 ms with eight; the next cycle never found a region
left to sweep. The time of the check, its peak memory and the benchmarks do
not move.

- A dead object stays readable until its region is swept: a minor that finds
  it on a dirty card reads it as live, as it did before the major that frees
  it.
- The atoms are still swept in the stop that ends a cycle.

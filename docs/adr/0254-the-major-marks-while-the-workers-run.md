# 0254: The major marks while the workers run

## Status

Accepted (2026-12-22). Amends
[0253](0253-the-stopped-workers-mark-and-sweep-with-the-major.md).

Amended by [0255](0255-the-workers-sweep-the-regions-the-major-leaves.md): the workers
sweep the regions after the major.

Amended (2026-12-30): every program the compiler emits carries the barrier, so
nothing switches the concurrent mark on any more. A major with the world stopped
remains for `runtime.collect()` and for the lack of room.

## Context

A major stops every worker for the whole of its mark: with eight workers the
mark of the compiler's last major still takes 13 ms, and a program whose old
generation grows larger stops for longer, on every worker at once. Go marks
while the program runs and stops it only to start and to end a cycle.

## Decision

- **A cycle starts in a stop**: the workers empty their young generations,
  the mark epoch turns, and the roots (stacks, globals, the atoms of the
  frames) are marked into the common pool of the mark. That is the snapshot:
  the young generation is empty, so whatever lives is old or a root.
- **Then the workers mark while they run.** A worker that would rest takes a
  quantum of work from the pool first, and an allocation that reaches the slow
  path does one too. A quantum marks at most 16 384 objects and pours back
  what it has not scanned.
- **A deletion barrier keeps the snapshot** (Yuasa): while a mark runs, a
  store into an old object first shades the value it overwrites: a field of a
  struct or a union, an element of an array, the slots a copy, a removal or a
  clear of an array hides, the buffer an array replaces. A worker gathers the
  shaded values in a buffer of its own and pours it into the pool by 256.
  Stores into roots and into the young generation carry no barrier: the
  snapshot holds the first, the second was empty.
- **What is born during a cycle is marked.** A promotion, a copy and an
  allocation in the old generation write the epoch of the cycle; an atom
  interned, or found again by an intern, is marked.
- **A cycle ends in a stop** once the pool and every quantum are empty, or
  when the old generation reaches twice its threshold: the barrier buffers
  are poured, the stopped workers mark what is left together (the phases of
  0253), and the sweep follows, in the stop still.
- **A marker reads objects that run.** It validates every value it reads, as
  the conservative scan of a stack does: an old slot, published, of a known
  type. A torn box only keeps a dead object alive for one more cycle. The
  region of an address is found among the regions of its chunk of 256 KiB, a
  table giving for each chunk the region that holds its first byte: Go's
  arena map, in place of a search of every region.
- **Only a program whose code carries the barrier marks while it runs**: the
  `main` the compiler emits switches it on. Code emitted before the barrier
  existed keeps stop-the-world majors.
- `VADER_GC_STRESS_CONC` starts or advances a cycle at every allocation slow
  path; `VADER_GC_VERIFY` marks again from the roots, the world stopped, at the
  end of every cycle, and traps when that finds an object the cycle missed.

## Alternatives

- An insertion barrier (Dijkstra), which shades the value stored: the stacks
  would need a scan again at the end of the cycle, the stop this removes.
- A marker that ends the mark when it finds the pool empty: another quantum
  still holds work, and nearly all of the mark fell into the final stop. The
  pool counts the quanta in flight.
- Quanta of 4 096 and 65 536 objects: no difference measured.

## Consequences

With the barrier compiled in and no mark running, the compiler's check and
the benchmarks do not move (-0.6 % with one worker, -0.5 % with eight, within
the noise): a load and a branch per store into the heap.

Checking the compiler with eight workers runs three or four cycles. The stop
that starts one takes 0.05 ms, the stop that ends one 4.5 to 5.3 ms, of which
the sweep is most, instead of some 18 ms for a whole major. With one worker,
the allocations alone mark too little: the final stop takes 6 to 27 ms.

The check takes 1 576 ms with eight workers instead of 1 716, and 1 771 with
one instead of 1 807 (medians of seven). Without the table of chunks, the
search of the region cost the mark with one worker 9 %.

- The sweep is the larger part of the final stop: a lazy sweep is to take it
  out.
- A worker alone, or one that never rests, leaves the mark to the assists of
  its allocations; pacing them against the growth of the heap is still to do.
- The exit of the program ends a mark in progress before it releases the heap:
  a resting worker may be running a quantum.

# 0226: A loop that reaches a safepoint polls for a collection

## Status

Accepted (2026-12-14).

Amended (2026-12-31): a virtual call reaches a safepoint when one of the
implementations its dispatcher switches over may allocate, no longer always. The
`shapes` benchmark, whose hot loop calls three methods that multiply two fields,
had gone from 11.5 to 20.8 ms with the poll; it takes 11.6 without. An indirect
call still counts as one, its target being unknown.

## Context

With several workers, a collection that needs every worker stopped asks them,
and each stops at its next safepoint: the slow path of an allocation, or a wait
of the runtime. A worker running a loop that allocates nothing never reaches
one, so the collection waits for the loop to end. Two tasks computing on two
workers made a `std/runtime.collect()` of the third wait 1 068 ms.

A stop of every worker at each minor, where every young generation is emptied
at once, is the way out of pinning a started thread to its worker. It needs the
stop to be short.

A poll is a safepoint, and the roots are a shadow stack in C: a function that
reaches a safepoint pushes a frame and roots its slots, and so do its callers
(ADR 0106). Measured on 2026-12-14 by making every loop a safepoint: 1 208 more
framed functions in the compiler (+14.5 %), the compiler compiling itself 7 %
slower, `plb2_sudoku` 28 %. A poll in every loop of a framed function, frames
left as they are: `plb2_matmul` 42 % slower, `plb2_nqueen` 22 %. In a loop
that calls nothing, a poll is the only opaque call, and `cc` stops vectorising
it and hoisting loads out of it.

## Decision

The C emitter polls at the back-edge of a loop when the function already
reaches a safepoint and roots its slots, and the loop holds a nested loop or a
call that may reach a safepoint: a function that may allocate, a host that may
collect, an indirect or a virtual call. The poll reads one global word, `vader_gc_stop_requested`, and
calls `vader_gc_poll` when it is set (`VADER_POLL`). A conditional back-edge
evaluates its test first, since the test may read a cached array header the
poll can move.

No poll in:

- a function that never allocates: a poll would frame it and every caller;
- a loop that reaches no safepoint: it stops at its end, under an enclosing
  loop that polls, or at the slow path of an allocation;
- a loop whose array state is lifted into C locals (`push_cache_emit.vader`),
  which holds a pointer into a GC object across its iterations.

The VM runs one worker and needs no poll; the bytecode is unchanged.

## Consequences

- The stop waits for one run of the innermost loop instead of the whole loop
  nest; the collection in the case above takes 0 ms.
- The compiler runs 0.85 % more instructions (40.0 G against 40.4 G, one
  worker). A loop that polls in a hot path pays the reloads of its rooted
  pointers after the poll: `plb2_nqueen` 12 % (an outer loop around a short
  one), `sort_by` 20 % (the link-time optimiser inlines the comparator the
  bytecode calls indirectly, and the poll stays), `hashmap` 4 %;
  `plb2_matmul`, `plb2_sudoku` and `parse_float` do not move.
- The global is hidden in the image, so the read takes no indirection through
  the global offset table.
- A function that never allocates, a loop that reaches no safepoint, and a
  loop of the runtime inside one operation (copying, sorting, repeating an
  array) still hold a stop until they end.

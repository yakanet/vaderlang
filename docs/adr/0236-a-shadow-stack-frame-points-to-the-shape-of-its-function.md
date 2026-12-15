# 0236: A shadow-stack frame points to the shape of its function

## Status

Accepted (2026-12-15). Refines the frame of
[0008](0008-precise-shadow-stack-with-conservative-backstops.md).

## Context

Each function that may collect pushes a `vader_gc_frame_t` on entry. The frame
held a list per kind of root (boxed values, raw refs, objects on the C stack,
atoms) and the count of each: seven words with the link to the previous frame,
56 bytes, all stored on every entry, the zeros of the kinds a function lacks
included. The counts never change for a given function.

Other runtimes pay less. Precise stack maps (Go, the JVM, .NET, native OCaml)
and conservative scans cost no store at all; the shadow stack of LLVM stores
two words, the link and a pointer to a constant map of the frame.

## Decision

A frame is three words: the link, a pointer to a `static const
vader_gc_shape_t` that holds the four counts of its function, and one array of
`void*` that lists every root, kind after kind, in the order of the shape's
fields. A root is stored and read as a `void*`, then converted to the type of
its kind.

## Consequences

An entry stores three words instead of seven, and a function holds as many
roots of each kind as a `uint32_t` counts. The collector reads one more word
per frame, the shape.

Measured on the compiler compiling itself, both binaries built the same way
and run alternately, 12 pairs a series: `--emit=c --no-split` took 3.3 % then
3.6 % less time (medians), `check` 3.8 % less. Reordering the old frame from 64
to 56 bytes, one store fewer, had given 0.85 %.

The frame cannot change in one commit: the committed seed is compiled against
the runtime of the tree. The runtime read both layouts while the seed was
regenerated, then the old one went.

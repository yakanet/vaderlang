# 0199: An array created empty shares one empty buffer

## Status

Accepted (2026-12-05).

## Context

An array was its header and a buffer allocated in the same block, and an array
created empty got a buffer of four slots: 128 to 160 bytes for `[]`. On a
`vader check` of the compiler, four arrays in five are created empty and over
half of those never receive an element. The buffers of arrays created empty
were a third of all the bytes the run allocated.

## Decision

An array created empty allocates its header alone, pointing at an empty buffer
of capacity 0 shared by every array of its element kind and element tag. Each
such buffer is built on first use, outside the heap, and never freed.

- **Nothing writes into the shared buffer.** Its capacity is 0, so every append
  goes through the path that copies an array into a buffer of its own, the one
  an append past capacity already took. A pop or a clear over it lowers its
  length to the 0 it already holds.
- **The collector does not see it.** Every scan of a raw reference tests that
  the address lies in its arenas before reading a header, as it already did for
  a constant's buffer in read-only memory, so the shared buffer is neither moved
  nor marked.
- **Slicing an empty array marks nothing.** Only a buffer of the heap is marked
  shared (ADR 0108).

Set aside: a buffer per array type emitted as a constant by the C backend. It
would cover the literal `[]` only, not an array whose computed length is 0.

## Consequences

- The first append to an array created empty allocates its buffer apart from
  its header: two allocations where one block used to hold both.
- On a `vader check` of the compiler, resident memory drops by 13 % with an
  unchanged time.

# 0241: A function over pairs has a version for pairs of one type

## Status

Accepted (2026-12-16).

## Context

Without an expected type, `[1, "a"]` is a tuple and `[1, 10]` an `i32[2]`
([ADR 0222](0222-an-array-grows-has-a-fixed-length-or-views-another.md)). A chain
fixes the type of its elements at each link, before the next one is read, so
`xs.map(x -> [x, x * 10]).unzip()` gives an `Iterator<i32[2]>` to a function that
takes an `Iterator<[T, U]>`, and is refused. The same chain with two types passes.

Three ways out were weighed:

- **A second version of the function**, over `Iterator<T[2]>`.
- **A tuple by default** for a literal of one type: `[1, 2, 3]` would stop being an
  array, which ADR 0222 rejected.
- **Typing the receiver again**, its elements expected to be pairs, when no version
  takes it. A prototype of it accepts a chain written in one piece. It fails once the
  chain is held in a variable, read as an array on the way (`p[0]`), built by a
  function that returns an `i32[2]`, or passed as `unzip(chain)`: whether a call
  compiles would depend on how the chain before it is cut.

## Decision

- **A function of the standard library over pairs has two versions**, one over
  `Iterator<[T, U]>` and one over `Iterator<T[2]>`: `to_map` and `unzip`.
- **The type of a literal stays decided where it is written**, never by a call that
  comes after it.
- **The error of a call on such a receiver says what to write**, when the function
  would take the elements as tuples: an annotation `Iterator<[i32, i32]>` on what
  builds them.

## Consequences

- A generic function over pairs that a program writes takes `T[2]` elements only with
  a second version of its own, or an annotation on what builds them.
- The error covers the method form. `firsts(chain)` still reports type parameters it
  cannot infer.

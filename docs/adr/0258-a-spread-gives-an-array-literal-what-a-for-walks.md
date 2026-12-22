# 0258: A spread gives an array literal what a `for` walks

## Status

Accepted (2026-12-22).

## Context

A struct literal spreads a value and a destructuring collects a rest, but an
array literal took elements only. Adding one element around an array took
`[a] + xs + [b]`, three arrays built for one, or a local and two `push`. An array
of every value of an enum was written by hand, and nothing said when a variant
was missing from it.

## Decision

- `...x` in an array literal gives what a `for` over `x` yields, in order: an
  array, a string, a range, an `Iterator`, a type whose values can be walked. The
  typecheck and the lowering of the two share one rule and one set of loops
  (`walked_element`, `lower_walk`).
- The entry has a node of its own, `SeqSpread`, held by `SeqLitExpr.elements`
  beside the expressions. It is not an expression: nothing else can hold it, and
  each reader of a literal says what it does with it.
- Entries run left to right, and a spread is copied before the next entry runs.
- The literal is always an array. A place that needs its length refuses it: a
  tuple, a `T[N]`, a repetition.
- Without an annotation, the first spread gives the element type and the other
  entries are checked against it, as against an annotation. Order does not count:
  `[null, ...maybes]` and `[...maybes, null]` are the same. An entry of another type
  is refused: a literal without a spread would make a tuple of them, here a union
  would be inferred, and an array of unions is rarely what was meant.
- An array literal under a spread takes that type too, and gives it only when
  nothing else does. `...(if v { ["-v"] } else { [] })` needs it.
- The variants of an enum spread are written out by the lowering, so a constant
  that holds them is laid out once, as if they were written by hand.
- The room reserved is one for each entry, or the length of the array it spreads
  when it is a local or a field of one. It is a hint: an entry that changes one of
  these arrays only makes the literal grow. The length of a module constant is not
  read ahead, as a constant may be computed at each read.

## Alternatives

- A flag on the elements, or a unary `...` expression: every reader that forgets
  it compiles, and takes the array for an element.
- Rewriting to `+` between arrays in the parser: it joins arrays only, and builds one
  array per operator.
- Measuring the exact length first: an entry can change an array spread before it,
  so the length read ahead is not the one copied.
- Refusing the spread of an iterator without a known length: `[...it]` would be
  the only walk that treats it apart.

## Consequences

The effect analysis sees each element pass from the array to the literal, so a
task that writes an element through one and a task that writes it through the
other are refused.

`+` between arrays did part of the same work and is removed: `[...a, ...b]` is the one
way to join arrays. It builds one array however many are joined, where `a + b + c`
built one per operator, and it cannot be read as an addition element by element. The
effect analysis did not follow an element through `+`, a call like another.

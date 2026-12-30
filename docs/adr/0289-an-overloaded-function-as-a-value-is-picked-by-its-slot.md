# 0289: An overloaded function as a value is picked by its slot

## Status

Accepted (2026-12-30). Builds on
[0072](0072-a-generic-function-as-a-value-is-instantiated-where-it-is-used.md).

## Context

A call picks an overload by its first argument. Named without being called, an overloaded
function was the first one declared: `g: fn(Circle) -> i32: area` was a type mismatch when
`area` on `Square` came first, and `f :: show` kept the `i64` version without a word, so
`f(small)` and `show(small)` ran two functions. When the overloads came from two wildcard
imports, the name was an ambiguity (R2031) that no annotation could settle.

A member that several impls offer (`f: fn() -> Serial: m.into`) already took the one whose
type fits its slot.

## Decision

- **The slot picks.** The function whose type fits the function type of the slot is the one
  named, whatever module it comes from. Among several, one taking exactly the parameters of
  the slot wins, then one that is not generic, then one of the module (T3032 otherwise).
- **No slot, no value**: `f :: area` is T3032, for a local and for a module constant.
- **What an enclosing call has not solved yet rules nothing out**: `xs.map(area)` picks by
  the element type, and the function picked gives the result type. As a lambda does, an
  overloaded name waits for the other arguments of a generic call, whatever their order.
- **An overloaded name as the first argument of an overloaded callee**, function or impl
  member, counts for each type it may have. The callee is ranked as usual, then its
  parameter picks the function.

## Consequences

- `lookup_callee_fn_decl` answers the function picked at that expression. The task analysis,
  the editor's references and renames, the callbacks handed to C and the refusals
  (`@c_refused`, `@deprecated`) read it there, never the first declaration.
- `@deprecated` on one overload warns where that one is used, calls included. A call to
  another overload warned before.

## Alternatives

- **An alias of the whole set** (`f :: area`, each use of `f` picking its own), as
  `g :: id` is for a generic function (0072). It hides an overload set behind a local name
  for a gain no program asked for, and a member offers nothing like it.
- **The first one declared, with a warning.** The order of two declarations would still
  decide what a program runs.

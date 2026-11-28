# 0189: A boxed scalar distinct carries its own type

## Status

Accepted (2026-11-28). Extends 0187 to distincts over a primitive, an integer
or an enum, as 0188 did for generic instances. Amends 0098: such a distinct no
longer boxes under its backing's tag.

## Context

After 0188 a generic instance ran a scalar distinct's own impls, but a box still
carried the backing's tag. A union holding `Meters :: f64`, which renders its
metres, was refused at interpolation and at a trait call (T3086), and
`Path | string` or `Meters | Seconds` could not be told apart (T3151). The
enums had the same limits until 0187.

Two choices were open:

- **`Equals` across a boxed distinct and its backing**: `false`, as across two
  enums, or `true`, the distinct compared as its representation.
- **A trait the distinct does not implement**: each engine special-cases it, as
  0187 did for an enum's `Hash`, or the distinct's tag takes its representation's
  entry wherever it has none of its own.

## Decision

- **A distinct over a primitive, an integer or an enum boxes under a row of its
  own**, as an enum does: `is Meters` is false for an `f64`, `is f64` for a
  `Meters`. A distinct over an object is its backing's object, as before.
- **Across types, a generic `Equals` answers `false`**, as for two enums. With
  both types known, `Meters(1.0) == 1.0` still compares the distinct as its
  backing. A distinct without an `Equals` of its own gets the synthesised one an
  enum gets, guarded the same way.
- **A nominal row takes its representation's vtable entry** for every trait it
  does not implement, walking down through the distinct's backing to the
  integer. This replaces 0187's special case for an enum's `Hash`. Its impl-table
  rows hold the representation's traits too, so `is Trait` answers as its value
  dispatches.
- **An impl reached through a nominal row is kept only when a value is boxed
  under that row**: a `retag`, a baked leaf or a lifted import. A union that only
  names the type, such as `Fd | Handle` on a target where `Handle` is never
  built, keeps none of its impls.
- **A union keys its variants as instance arguments do** (0188): an enum or a
  scalar distinct by its declaration, so `Duration | null` and `i64 | null` are
  two type rows listing two different tags.

## Consequences

- T3151 keeps integer range types and distincts over objects; T3086 keeps
  distincts over objects and arrays of enums or distincts, whose elements are
  stored as their representation.
- `Path`, `Duration` and `Monotonic` can now have a `Display` of their own.
- Every program carries through lowering the synthesised `Equals` of the
  distincts it declares, std included; the bytecode keeps those whose row a box
  carries.

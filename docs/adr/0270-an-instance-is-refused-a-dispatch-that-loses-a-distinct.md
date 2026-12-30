# 0270: An instance is refused a dispatch that loses a distinct

## Status

Accepted (2026-12-29). Holds the rules of T3086 and T3118 inside generic bodies.
Completes [0269](0269-a-generic-instance-keeps-every-distinct.md).

## Context

A distinct over an object travels under its backing's tag, so a dispatch by the tag runs
the backing's impl. T3118 refuses it as a trait value, T3086 in a union, where the types
are written. Two ways around them ran the wrong impl in silence:

- a bound met by a union: `Map<ByX | string, V>` hashed its `ByX` keys as `Point`s;
- a generic body, checked once with `T` abstract: `d: Display: v`, called with a `ByX`,
  rendered a `Point`.

## Decision

- **A union meets a bound only if each variant keeps its impl once boxed** (T3006). The
  rule sits where every bound is judged, so a call, a literal and an impl agree.
- **The lowering refuses what only an instance shows** (M5011), as M5008 does for the
  fields of a type parameter. A value entering a slot goes through `enter_slot`, a call
  on a union through `virtual_call`: each reads the types of the instance. A union holding
  a distinct over an object is a kept type argument, so its instance shows it.

## Alternatives

- **Note the conversions in the typecheck and check them at each call site**, as type
  tests are. The error would stand at the call, and in the editor. But a member of an
  impl has no such site: `Box<ByX>` may reach it through a vtable alone.
- **Refuse the conversion of a `T` in every generic body.** It is sound for every type
  but a distinct over an object.
- **Box such a distinct in a wrapper with a tag of its own.** It would lift the
  refusals, T3086, T3118 and T3151 included, at the price of an allocation per box and a
  second representation of the object.

## Consequences

- M5011 stands in the generic body, not at the call that binds the distinct, and an
  editor does not show it: `vader check` and a build do.
- A test against a trait (`u is Display`) is
  [0271](0271-a-trait-test-narrows-to-the-variants-that-would-lose-their-impl.md)'s.

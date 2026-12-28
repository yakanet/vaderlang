# 0265: a loop over fields names what they implement

## Status

Accepted (2026-12-28).

## Context

In `@comptime for f in @fields(T)`, `@field(x, f.name)` had no type before the loop was
unrolled. The typecheck accepted anything done with it: an interpolation or a `==`
worked when every field allowed it, and a method, or a call to a generic function, made
the compiler panic. A program could pass `vader check` and never build.

## Decision

- **The loop names the traits**: `@fields(T, Display & Equals)`, written as the bound of
  a type parameter is.
- **The body is checked once**, against a type parameter of the loop held to that bound,
  as a generic body is ([0057](0057-a-call-in-a-generic-body-is-resolved-against-its-type-parameters.md)). Each copy binds it
  to the type of its field, so a call in the body settles as it does at an instance.
- **A field without the trait is an error that names the field**: at the loop when the
  struct is written there, at the impl that inherits a default member walking `Self`, and
  from the lowering, which `vader check` runs, when only the instance of a generic
  function knows the struct.
- **The name of `@field` is a literal or the `f.name` of such a loop**, and `x` is of the
  struct the loop walks. Anything else is an error.

## Alternatives

- **Checking the body once per field**, after unrolling. Nothing to write, but the tables
  of the typecheck hold one type per node, a trait's default body is checked in its trait,
  where the fields are unknown, and an error in a generic body would show at its callers.
- **Finding the bound from what the body calls.** The author of a trait would learn what
  the trait asks of a field from an error at an implementer.
- **Several arguments, `@fields(T, Display, Equals)`.** A second way to write a bound.

## Consequences

- Printing a field asks for `@fields(T, Display)`, where `@fields(T)` was enough.
- An array field is refused under `Display`: an array renders only when interpolated
  directly.
- `total += @field(p, f.name)` on fields that are all `i64` is refused: no trait says a
  field is an `i64`.
- The language server does not run the lowering: for a generic function, the error shows
  in `vader check`, not while typing.

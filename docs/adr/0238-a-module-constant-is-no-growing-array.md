# 0238: A module constant is no growing array

## Status

Accepted (2026-12-16). Amends
[0222](0222-an-array-grows-has-a-fixed-length-or-views-another.md).

## Context

A module constant is frozen (0067), yet `LIMITS: i32[*]: [10, 20]` compiled: a
type that promises growth on a value nothing can grow. Most constant tables of the
tree were written so. The kind then spread: a function that returns the constant,
a field that stores it and a parameter that receives it said `T[*]` as well,
though none of them grew anything.

The one thing the kind allowed was `local :: LIMITS` followed by `local.push(x)`:
a copy made without being written.

## Decision

- **A constant written `T[*]` is an error.** It is written `T[]`, or `T[N]`.
- **A constant whose type is left out reads a growing value as a `T[]`**: what a
  function called at build time returns, for one.
- **The rule stops at the constant's own array.** A struct is declared once for the
  values that change and those that do not, so a field stays `T[*]` in a frozen one,
  where the frozen checks refuse a `push`. So does a distinct type over a `T[*]`,
  and a union with one among its variants: the constant takes the type as it is
  declared for every value.

## Consequences

- An array to grow from a constant is asked for: `LIMITS.clone()`.
- `LIMITS.push(x)` is refused by the type of the array, before the frozen checks.
  The error on a `push` to any array that does not grow says so and names `clone()`.

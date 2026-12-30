# 0293: `==` on a union needs only the shared variants to compare

## Status

Accepted (2026-12-30). Amends the rule [0190](0190-a-union-compares-integers-by-value.md) builds on.

## Context

`==` between a union and another type asked an `==` of every variant of the union. With a struct
`Point` that has no `Equals`, `u == "a"` was refused for `u: Point | string`, and so were the
literals written in patterns: `"a" ->` above `is Point ->`, and `is Holder { v: "a" }` on a field
of that type, which no arm above can narrow. Yet a `Point` never equals a text: the comparison
answers `false` without comparing any `Point`.

## Decision

- **Only the variants the two sides share need an `==`** (`shared_variants`), which are the ones
  the lowering compares. `u == v` between two `Point | string` is still refused: both may hold a
  `Point`.
- **The other refusals stand**: two sides that share nothing, and a variant that cannot be told
  apart at run time beside another than `null`.

Set aside: exempting literals alone. `u == name` with `name: string` holds for the same reason.

## Consequences

- An arm holding a literal may stand above the arm that takes the struct.
- `Equals` as a bound is unchanged: a union meets it when every variant does.

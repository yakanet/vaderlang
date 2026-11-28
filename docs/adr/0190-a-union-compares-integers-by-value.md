# 0190: A union compares integers by value

## Status

Accepted (2026-11-28).

## Context

Outside a union two integers of different widths compare by value: `a == b` holds
for `a: i32` and `b: i64` both 5. Inside one they did not. `w: i32 | i64` holding an
`i64` 5 compared each variant only with the same variant on the other side, so
`w == 5` was `false`: the literal took `i32`, the member a free literal defaults to,
and the box compare read two tags. `w == x` with `x: i32` was `false` too, and
`match w { 5 -> ... }` missed. Nothing reported it.

Three answers were weighed:

- **Refuse the literal** (T3089) when the union has several integer members: the
  program says `w == i64(5)`, which tests the `i64` member alone, and `w == x` stays
  `false`.
- **Compare the literal by value** against every member it fits: `w == 5` holds,
  but `w == x` and `w == FIVE` do not, so naming a literal changes the answer.
- **Compare as the contents do**: an integer member compares by value with an
  integer of another width, literal or not.

## Decision

- **Two integer types one of which holds the other compare by value inside a union
  as outside it** (`compares_with`), on either side and between two unions.
  `w == 5`, `w == x`, `w == b` and a literal pattern all hold for an `i64` 5.
- **A free literal compared with a union is read at the widest member its value
  fits.** `u8 | i16` against `5` is no longer ambiguous, and `3_000_000_000`
  against `i32 | i64` reads the `i64`. An assignment keeps its rule: `pick(5)` is an
  `i32`.
- **Floats, distinct types and enums keep their rule.** `5.0` in an `i32 | f64`,
  `Meters(5)` in a `Meters | i64` (0189) and an enum differ from `5`; two integer
  types neither of which holds the other do not compare, as outside a union.

## Consequences

- A comparison whose two sides hold integer variants of different widths is
  lowered as one test per pair of variants instead of one box compare.
- `shares_variant` follows the rule, so `i32 | string == i64` is no longer refused
  as sharing no variant.

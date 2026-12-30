# 0291: A test against a literal narrows a union

## Status

Accepted (2026-12-30). Extends [0085](0085-a-match-arm-narrows-to-its-values.md).

## Context

`null ->` and `5 ->` narrowed the scrutinee of a `match`, `"abc" ->` did not: with
`s: string | null`, the arm still read `s` as `string | null`. In a condition, `s == null`
narrowed and `s == "abc"` did not. The value is known in full, and the program had to test
its type again to use it.

## Decision

- **Where `x == literal` holds, a union `x` is narrowed to the variants `==` compares with the
  literal** (`compares_with`), in a condition and in a match arm alike. A `string | null` equal
  to `"abc"` is a `string`. An `i32 | i64` equal to `5` stays an `i32 | i64`, since either may
  hold a 5 (ADR 0190).
- **Where it fails, nothing is narrowed**: another string is still a `string`.
- **A literal is a number, a character, a text, `true`, `false` or `.Red`.** `null` keeps its
  own rule, which narrows both sides.

Set aside: narrowing on `x == y` for any `y` of a single type. It would hold as well, and
can be added if a program needs it.

## Consequences

- The rule composes with `!=`, `!`, `&&`, `||` and guards as every other narrowing does.
- A `match` over a union no longer repeats `is string` to use the text a literal arm matched.

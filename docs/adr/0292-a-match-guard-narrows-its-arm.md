# 0292: The guard of a match arm narrows the body of the arm

## Status

Accepted (2026-12-30). Extends [0085](0085-a-match-arm-narrows-to-its-values.md).

## Context

The body of an `if` reads what its condition proves; the body of a match arm did not read what
its guard proves. In `_ if s != null -> s.byte_len()`, `s` was still a `string | null`, and the
arm had to test it again or be rewritten as an `if`.

## Decision

- **The body of an arm reads what its guard proves**, by the rules of an `if`: `!`, `&&`, `||`,
  guard functions, and what a later call or assignment in the guard retires.
- **On top of its pattern**: `is A | B if x is A` leaves an `A`.
- **The arms below learn nothing from a guard that failed**, and a guarded arm still covers
  nothing. The arm may have been skipped for its pattern as well as for its guard.

Set aside: after `_ if s == null`, whose pattern always matches, the arms below could read `s` as
a `string`, as an `else` does. It would hold as well, and can be added if a program needs it.

## Consequences

- A guard and an `if` with the same condition accept the same body.
- In an instance of a generic function, an arm whose guard can never hold is not lowered, as the
  dead branch of an `if` is not: its body reads a value at a type it never has. The calls the
  guard makes before that test still run.

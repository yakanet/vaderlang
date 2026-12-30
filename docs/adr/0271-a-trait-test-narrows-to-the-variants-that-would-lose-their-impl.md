# 0271: A trait test narrows to the variants that would lose their impl

## Status

Accepted (2026-12-29). Completes
[0270](0270-an-instance-is-refused-a-dispatch-that-loses-a-distinct.md).

## Context

`if u is Tag { u.tag() }` narrowed `u` to a value of `Tag`. With `u: ByX | Node` and
`ByX :: Point`, the call went by the tag of the box and ran the impl of `Point`: the test
let in what T3118 keeps out of a slot of the trait.

## Decision

- **Where a matched variant would lose its impl as a value of the trait, the slot narrows
  to the matched variants.** One left is called directly, and its own impl runs. Several
  are a union, which T3086 and T3118 already judge. An `if`, a `match` arm and an `else is`
  clause share the rule (`matched_within`).
- **Any other trait test narrows to the trait, as before.**
- **In a generic body, a read narrowed from a `T` to a trait is refused at the instance
  that would lose the impl** (M5011). The test alone is not: it answers rightly.

## Alternatives

- **Narrow every trait test to the matched variants.** One rule, and the one `||` and the
  or-patterns follow, with direct calls where a table was read. But `u is Tell` is how a
  program picks between two traits offering `name`, or between two impls of `Conv<T>`: on
  the variants, both calls are ambiguous.
- **Refuse the test.** It would refuse the case with one variant left, whose meaning is
  plain, and a test nothing is called on.

## Consequences

- A type parameter bound to a whole union (`f<ByX | Node>`) is erased before its instance
  is lowered: a trait test on it still ran the backing's impl, until such a union became a
  kept argument (2026-12-30), refused like the distinct alone.

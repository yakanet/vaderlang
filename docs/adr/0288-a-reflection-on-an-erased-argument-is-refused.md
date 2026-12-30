# 0288: A reflection that an instance cannot answer is refused there

## Status

Accepted (2026-12-30). Extends
[0270](0270-an-instance-is-refused-a-dispatch-that-loses-a-distinct.md) to reflection.

## Context

The members of `Box<T> implements<T> Tell` share one body between every struct, array and
union `T` is bound to. In that body `@type_name(T)` answered `AnyObject`, `@field_count(T)`
0 and `@satisfies(T, Display)` `false`, whatever `T` was. The default members of a trait did
the same over a generic struct: in a loop over the fields of a `Pair<i64, Point>`,
`f.type == Point` was `false`.

A free function does not have this problem: one that reflects on its parameter keeps an
instance per type.

## Decision

- **The lowering refuses the question, at the instance that lost the answer** (M5012).
  `Box<i32>` and `Box<Color>` keep a body of their own and are not refused.
- **What the erased type still tells is allowed**: its size and alignment, the fields of a
  struct whose arguments alone are erased, and a comparison with a type that is never
  erased (`f.type == i64`).

## Alternatives

- **Refuse it in the typecheck, as `is T` is** (T3087). It would stand in the editor, but
  refuse the impls whose arguments are all primitives, which answer rightly.
- **Keep an instance per type for an impl that reflects on its parameter.** It answers the
  question instead of refusing it, at the price of a tag and of bodies per instance. It
  belongs to a review of how generic structs are instantiated.

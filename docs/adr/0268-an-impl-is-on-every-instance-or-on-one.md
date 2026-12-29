# 0268: An impl is on every instance or on one

## Status

Accepted (2026-12-29).

## Context

The impl tables hold an impl under one instance (`Map<string, i32>`) or under the whole
base (`Map<K, V>`). `Map<string, V> implements<V> Tag` went under the base, its `string`
dropped: a `Map<i32, i32>` took it, the check said nothing, the VM trapped on the key and
native code read the integer as a string. `Pair<T, T>` and `Wrapper<T[]>` did the same,
through a call or a bound. T3090 already refused the array form, `T[][]`
([0042](0042-an-impl-on-one-instance-wins-over-its-bases-generic-impl.md)).

## Decision

T3090 refuses an impl on a struct or a trait whose arguments hold a type parameter
without being, each, a type parameter of its own.

## Alternatives

- **Match the fixed arguments.** The lookup of the typecheck, the coherence check and the
  lowering would each compare arguments, and an order between overlapping impls
  (`Map<string, V>` against `Map<K, i32>`) would have to be defined. The refusal keeps
  this open: allowing the form later breaks no program.

## Consequences

An impl for some instances is written with a bound (`Map<K, V> implements<K: Display, V>`),
or on a type of its own. No impl of the repository had to change.

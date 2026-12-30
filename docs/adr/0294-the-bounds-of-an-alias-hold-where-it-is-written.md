# 0294: The bounds of an alias hold where it is written

## Status

Accepted (2026-12-30).

## Context

`Maybe<T: Equals> :: T | null` accepted `Maybe<Raw>` with a `Raw` that has no `Equals`: the bound
was read, and never checked. A function holds its bounds at its calls and a struct at its
literals. An alias has neither: it is replaced by what it stands for, and nothing of it reaches
a value.

## Decision

- **Each written instance of an alias meets the alias's bounds**, in a signature, a field, a
  body or another alias, by the rules of a call.
- **In a generic, the parameter carries the bound itself**: `fn<T>(x: Maybe<T>)` is refused,
  `fn<T: Equals>(x: Maybe<T>)` is not.

Set aside: refusing a bound on an alias, which would take away a check the reader can use; and
holding a struct's bounds where its type is written, which would ask every generic function over
a `Map<K, V>` to repeat them.

## Consequences

- The check runs only when an alias of the project declares a bound.

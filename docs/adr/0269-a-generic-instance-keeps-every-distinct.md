# 0269: A generic instance keeps every distinct

## Status

Accepted (2026-12-29). Extends [0188](0188-a-generic-instance-keeps-a-scalar-distinct.md)
to a distinct over an object, which it left collapsed to its backing.

## Context

`Map<ByX, V>`, with `ByX :: Point` hashing and comparing on `x` alone, was the instance
of `Map<Point, V>`: its body read the header of each key, found `Point`, and ran
`Point`'s `Hash` and `Equals`. A key stored was not found again, and nothing said so.
Where the backing had no such impl (`Names :: string[*]`), the check passed and the
emitter panicked on a callee never made.

0188 left the case out because a shared body cannot tell the distinct from its backing at
run time. An instance of its own does not have to: its calls are resolved when it is
made.

## Decision

A distinct is a kept type argument whatever it is over, at any depth: `Map<ByX, V>`,
`Box<Box<ByX>>`. Its body runs the distinct's impls, and its backing's for a trait the
distinct does not implement. A value stays its backing, header included.

## Alternatives

- **Refuse a distinct over an object that implements a trait of the bound.** Safe, and
  smaller, but a key type with its own equality is what such a distinct is for.
- **Give the object the distinct's header.** The conversion `ByX(p)` would copy the
  object, where it changes nothing today.

## Consequences

- A distinct over an object gets an instance per generic it reaches, where it shared the
  one its backing erases to. The compiler itself has none.
- A function that renders a type parameter no longer needs a concrete instance on
  purpose when a distinct binds it: the instance that keeps the distinct reaches its
  `Display`.
- `is Box<ByX>` can be tested, `Box<ByX>` having a type of its own; `is Box<Point>` still
  cannot.
- Boxes do not change: a distinct over an object still travels under its backing's tag,
  so it stays out of trait values (T3118) and of a union with its backing (T3151). A
  union bound to a type parameter (`Map<ByX | string, V>`) and a trait value made inside
  a generic body still run the backing's impls.

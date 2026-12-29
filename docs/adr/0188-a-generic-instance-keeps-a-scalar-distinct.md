# 0188: A generic instance keeps a scalar distinct

## Status

Accepted (2026-11-28). Extends 0100 to distincts: a distinct over a primitive,
an enum or a machine integer is a kept type argument as itself, no longer as
its backing. Amended by
[0269](0269-a-generic-instance-keeps-every-distinct.md): a distinct over an object is
kept too.

## Context

A generic instance keyed its arguments with every distinct collapsed to its
backing, so `Map<UserId, i32>` and `Map<i64, i32>` were one instance. Its body
ran the backing's impls: a `UserId :: i64` that hashes and compares modulo 10
stored `UserId(3)` and did not find `UserId(13)`, and `Box<Meters>` rendered
through `f64`'s `Display`. Nothing reported either.

Four answers were weighed:

- **Keep the distinct**: one instance per distinct, as for an enum.
- **Tag boxed distincts only**: the instance shared with `i64` calls `i64.hash`
  statically, no box in sight, so the map stays wrong.
- **Keep the distinct only when it implements a trait itself**: fewer instances,
  but adding an impl to a distinct renames every instance over it, and the rule
  needs to know which traits the body calls.
- **Refuse a distinct that implements a trait of its backing**: loses `UserId`
  hashing as itself and a `Display` of its own on `Duration` or `Path`.

Measured on the compiler compiling itself, keeping scalar distincts adds 192
functions to 46 255 (0.4 %) and 2.1 KB to the binary, with no change in compile
time.

## Decision

- **A distinct over a primitive, an enum or a machine integer is kept as itself**
  in a generic instance, at any depth (`Box<Box<Meters>>`). Its instance key,
  hash, class and mangled name name its declaration, as an enum's do, so
  `Box<Meters>` and `Box<f64>` never share a symbol or a type row.
- **Its body runs the distinct's impls**, and its backing's for a trait the
  distinct does not implement: `same<Seat>` compares as `i32`, `same<UserId>`
  calls `UserId.equals`.
- **A distinct over an object still collapses to its backing**: a shared body
  cannot tell it apart at run time, and T3118 keeps it out of trait values.
- **A value stays its backing**: the instance's name changes, not its storage.

## Consequences

- A distinct with no impl of its own gets an instance per generic it reaches,
  identical to its backing's.
- A boxed distinct still carries its backing's tag: a union holding a distinct
  with its own `Display` stays refused (T3086), and `Path | string` too (T3151),
  until the box carries the distinct as it carries an enum (0187).

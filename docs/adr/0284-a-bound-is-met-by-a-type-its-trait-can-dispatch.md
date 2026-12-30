# 0284: A bound is met by a type its trait can dispatch

## Status

Accepted (2026-12-30). Extends to every bound the refusals
[0047](0047-a-union-dispatches-through-the-trait-its-variants-share.md) sets on a member
called on a union, and to arrays the one
[0270](0270-an-instance-is-refused-a-dispatch-that-loses-a-distinct.md) sets on a distinct.

## Context

`p < q` on two `Point | Label` was an error, since `compare` takes another `Self` and the
two values may differ in type. `less(p, q)` under `T: Comparable` was not: the union met
the bound because each variant did, and the instance ran the impl of the first value on
the second. `Comparable` answered "equal"; an impl of a program's own trait read a `Label`
as a `Point`, which the VM stopped and a native build did not.

In the same way, a `Code[]` with `Code :: i32` is boxed as an `i32[]`. A union refused it.
A trait value took it, and ran the impl made for `i32`.

## Decision

- **A union or a trait value meets a bound only if the tag of a value is enough to call
  every member of the trait** (T3006). A generic member is out, and so is one that takes
  another `Self` or returns one inside another type. `Equals` stays met, as its slot
  checks the other operand's type.
- **An array of an enum or of a distinct is no trait value** (T3118, and M5011 where only
  an instance shows it), at whatever depth.

## Alternatives

- **Stop at run time when the two tags differ.** A sort of a mixed array would fail on its
  data, for a program the compiler can tell is wrong.
- **Look at which members the generic body calls.** The bound would no longer say what a
  function asks for, and a change in a body would break its callers.
- **Give such an array a tag of its own.** It would lift the refusal, at the price of a
  type-table row per element type and a tag to rewrite where the array crosses as its
  backing.

## Consequences

- An array of a union is sorted with a comparison of its own (`sort`), or by a key read from
  each value (`sort_by`).
- The method form on a trait value, `c.compare(d)`, is refused as `c < d` is: it ran the
  impl of `c` on whatever `d` held. A member returning `Self[]` is refused there too: a
  native program found no impl for the elements.

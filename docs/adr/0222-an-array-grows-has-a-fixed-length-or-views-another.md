# 0222: An array grows, has a fixed length, or views another

## Status

Accepted (2026-12-13). Amends
[0108](0108-a-slice-shares-its-parents-buffer-and-a-push-detaches-it.md): a slice
no longer grows, so its first push detaches nothing.

Amended (2026-12-31): a trait at one kind of array goes where it is asked at
another when each of its members does. The same rule holds of `Self`, and a test
that names a kind the value may not have is refused.

Amended (2027-01-01): a written conversion follows the same one direction, and
`[] * n` is refused where a slice is expected.

## Context

One array type, `T[]`, served every use: a buffer a function fills, a table of
known length, a view on part of another array. Nothing in a signature said which.
A function that only read its argument looked like one that pushed into it, a
push on a slice silently gave it a buffer of its own (0108), and a C mirror had
no way to say that a member holds `N` elements in place (`struct dirent`).

## Decision

- **Three kinds, one representation.** `T[*]` grows, `T[N]` holds `N` elements,
  `T[]` views the elements of an array. All three are the same header over a
  buffer at run time, so a conversion costs nothing.
- **The kinds mix in one direction.** A `T[*]` or a `T[N]` goes where a `T[]` is
  expected; the other way is an error. `push`, `push_all`, `remove_last`,
  `drop_last` and `clear` take a `T[*]`.
- **A written conversion follows the same direction.** `i32[*](view)` shared the
  array `view` looks at, so a push through the one grew the other. It is refused;
  `clone()` gives a copy.
- **`[] * n` is no slice.** Its room serves a growth only, so a `T[]` would stay
  empty for good. The expected type decides alone: following the value to see
  whether anything grows it was weighed and dropped, since the answer would then
  depend on code far from the declaration. Filling the array with a default value
  was dropped too: a struct has none, and a push would then land after `n` elements.
- **A slice writes its elements and never grows.** `arr[r]` is a `T[]`; a write
  through it reaches the array it views. Refusing the write as well was weighed
  and dropped: the readers that fill a sub-range of a buffer (`read_into`) need it,
  and a growing view was the only case that changed meaning silently.
- **A literal alone has its own length.** `[1, 2, 3]` is an `i32[3]`; a slot says
  `T[*]` to make it grow. A homogeneous tuple as the default was weighed and
  dropped: it reads as `t.0` and converts to no slice.
- **Two kinds of one array meet in the slice**, wherever a value may be either:
  the arms of an `if`, a type parameter bound by both. Strict inference, the
  first binding winning, was weighed and dropped: the order of the arguments
  would decide whether `assert_eq([1, 2], xs)` compiles. The slot a call's
  result fills decides over its arguments, and a literal argument takes the
  growing parameter it is solved to.
- **A trait follows its members.** `Iterator<T[*]>` goes where `Iterator<T[]>` is
  expected because `next` at the first goes where `next` at the second does; a
  trait that only takes its argument goes the other way, and one that does both
  goes neither. The members' signatures decide, as for a function type: nothing is
  written on the parameter. Only the kinds of arrays vary so, since the three share
  one representation; any other argument stays invariant. Asking for the same kind
  everywhere was weighed and dropped: it refuses a sound conversion that a function
  of the same signature takes.
- **An impl on an array is written on `T[]`** and serves the three kinds: one on
  `T[*]` or `T[N]` is refused, so a trait is never looked up per kind.
- **`Self` is the slice in such an impl.** A bound `T: Dup` whose `dup` gives a
  `Self` back would promise an `i32[*]` for a slice: it takes the `i32[]` alone,
  which the call may write (`twice<i32[]>(xs)`). Binding the parameter to the slice
  in silence was weighed and dropped: the result would change type with the trait.
- **An `is` test does not tell the kinds apart**, since they share one
  representation. One that names a kind the value may not have is an error rather
  than a test that always holds. A tag per kind would cost every conversion, which
  is free today.

## Consequences

- Read-only parameters across the tree take `T[]`, `main` and `build` included;
  `std` exposes the growing operations on `T[*]` alone.
- The VM holds a guest slice as a value of its own beside the owned array, since
  its own owned arrays grow.
- A function is not contravariant on the kind: a `fn(i32[*])` does not go where a
  `fn(i32[])` is expected, so a `build` written over `string[*]` no longer fits
  the driver's entry.
- Still to come: `T[N]` in place in a C mirror. A `T[N]` elsewhere stays a
  reference, like the other two kinds.

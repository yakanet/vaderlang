# 0286: A type is a value of the compiler, never of a program

## Status

Accepted (2026-12-30).

## Context

`@type_of(x) == u64` answered `true` for an `x` of type `Meters :: u64`, and an enum equalled
its integer. Each side was an entry of the type table of the bytecode, compared as the program
ran, and that table is one of representations: a distinct type shares the entry of its
backing.

The same operator refused what it could have answered. The name of a struct or an enum was
read as a value (`@type_of(x) == Point` asked `Point` for an `Equals`), and `A == B` between
two type parameters compared nothing.

The reference already said that a type is known only at compile time.

## Decision

- **`==` between two types folds as each instance is lowered**, where `Meters` and `u64` are
  still two types, and the comptime evaluator answers the same. Either side may name a struct,
  an enum or a type parameter.
- **No program holds a type.** One may stand only where the compiler reads it: an operand of
  `==`, the argument of an intrinsic, an alias, the list a `@comptime for` walks or `.len()`
  counts. It is an error anywhere else, and so is a parameter or a field written `Field`,
  the struct `@fields` lists, which holds one. The operations that carried a type at run time leave
  the bytecode, the VM and the backends.
- **A function whose result is a type belongs to the compiler.** A `@comptime` constant calls
  it (`PICKED :: @comptime pick(true)`). It is not emitted, so it is no value either
  (`apply(pick)`).
- **A comparison that reads a parameter of an impl is refused in the impl's members**, as an
  `is` test on one is: the instances share the body.

## Alternatives

- **Give each type an identity at run time.** A second table in every backend, for programs
  that compare types they already know: nothing in the tree passed one to a function outside
  the tests of the feature.
- **Compare the tags values are boxed under.** An enum and a scalar distinct have one of
  their own, but not an array of them: `Meters[]` would still equal `u64[]`.

## Consequences

- A parameter `t: type` and a plain `for` over `@fields(T)` or `@type_args(T)` are errors: a
  type parameter and a `@comptime for` say the same.
- `Box<T> == U` parses as a comparison of `Box<T>`: after the `>` that closes type arguments,
  `==`, `!=`, `&&` and `||` can follow nothing else.
- A range type inside a union still compares as the integer that holds it, the union having no
  other trace of it.
- `slot_size` stays in the type table of `vader.h`, read by nothing, until a seed no longer
  names it.

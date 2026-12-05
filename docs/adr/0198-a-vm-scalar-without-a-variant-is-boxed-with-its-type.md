# 0198: A VM scalar without a variant of its own is boxed with its type

## Status

Accepted (2026-12-05). Extends 0187 and 0189, whose `NominalVal` carried an enum
or a scalar distinct, to every scalar the VM holds in a wider variant.

## Context

A VM `Value` has one variant per carrier, not per type: a `u8`, an `i16` or a
`u32` is an `I32Val`, a `u64` an `I64Val`, an `f32` an `F64Val`, and an `i64` the
host or `array.len` computed may come back as an `I32Val`. A type test on a union
read the carrier, so `is u8` accepted an `i32`, `is i64` an `i32` and `is f32` an
`f64`: for `x: i32 | i64 | u8` the VM printed `1 1 1` where native and WASM print
`1 2 3`. Natively, `is f32` and `is f64` also accepted either tag. Decided
2026-10-26 for floats: a bug, to fix with precise tags on the VM.

## Decision

`i32`, `i64`, `f64`, `bool`, `char` and `string` keep their own variant, bare. A
value of any other scalar type that enters a box is wrapped by its `retag` in a
`NominalVal` naming its row, as an enum already is; a `retag` to `i64` widens an
`I32Val` to an `I64Val`. A type test against such a row reads the `NominalVal`, one
against a canonical type its variant alone. The cast back to the scalar unwraps
it, as do a call through a fn value or a vtable and a constant of the data pool
built in a box. Natively the tag was already exact: `is f32` and `is f64` compare
it like any other.

A foreign pointer comes back from the host without a `retag`, so `is CPointer`
still accepts any integer.

Set aside: one `Value` variant per width (`U8Val`, ..., `F32Val`). Exact without
an allocation, but every VM op and every specialisation of the register engine
would multiply. Measured on the compiler, about 30 of its 1 800 `retag` sites
target a type the wrapping applies to, so the allocation is rare.

## Consequences

- A union of integer widths, or of `f32` and `f64`, answers alike on the three
  backends (`tests/snippets/union_tells_integer_widths`).
- A function that takes a scalar unwraps a `NominalVal` handed through a fn value
  or a vtable in any module holding such a row, not only one holding an enum.

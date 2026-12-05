# 0203: A nullable pointer crosses wherever a pointer does

## Status

Accepted (2026-12-05). Amends [0124](0124-the-runtimes-accessors-are-bound-through-vader-h.md),
[0125](0125-the-runtimes-os-specific-code-is-one-part-per-os.md) and
[0129](0129-a-system-identifier-is-a-union-of-its-members-per-os.md): `vader_ptr_at` goes.

## Context

A Win32 call that hands back a handle writes it through a `HANDLE *`:
`CreatePipe` writes two. Vader lends an array for an out-parameter, and the
array has to hold something before the call. A `CPointer` cannot be built from
an integer, and `CPointer | null`, which can hold `null`, crossed the FFI only
as a parameter by value and as a result. So `system/windows` lent a `u64[]` and
read each handle back through `vader_ptr_at`, an accessor of the runtime that
did nothing but reinterpret a word. `run_attached` called it on `[0]` just to
have a `Handle` to put in a `PROCESS_INFORMATION` before `CreateProcessW` filled
it.

A `CPointer[]` already crossed natively, but the interpreter refused to lend
one, and a `Handle[]` was refused by the type checker.

## Decision

`CPointer | null`, and the same over a distinct type (`Handle | null`), crosses
wherever `CPointer` does: an element of a lent array and a field of a mirror,
besides a parameter and a result. `null` is `NULL` in C, both ways.

Inside Vader it stays a box. At the boundary:

- natively, the shim lends a copy of the array as C pointers
  (`vader_array_lend_pointers`), writes back from it after a `@c_out` call
  (`vader_array_take_pointers`), and converts a mirror field member by member;
- the interpreter writes `NULL` for a null element or field into the block it
  lends, and reads a `NULL` back as `null`.

An array of `CPointer`, or of a distinct type over a primitive, is lent by both
engines.

## Consequences

- An out-parameter of pointers is a `(Handle | null)[]` holding `[null]`, and
  a mirror field C fills is a `Handle | null` set to `null`: no placeholder, and
  `vader_ptr_at` goes.
- A call that lends such an array copies it twice, once each way. The arrays
  are a handful of elements on paths that start processes and make pipes.

# 0211: A C resource holds its own state

## Status

Accepted (2026-12-08).

## Context

Many libraries hand out a pointer that one of their functions takes back:
`sqlite3_open` and `sqlite3_close`, `malloc` and `free`, `LoadTexture` and
`UnloadTexture`. Declared as a distinct type over `CPointer`, such a handle is
an address like any other: a call after `sqlite3_close`, or a second
`sqlite3_close`, reaches C, which corrupts memory or crashes far from the cause.

The fact "this kind of pointer is taken back by that function" belongs to the
type, once, not to each function that hands one out (`sqlite3_open`,
`sqlite3_open_v2`, ...). What remained to choose was where the state
"taken back" lives:

- in a table of the runtime keyed by address, shared by every program the
  process runs: one place every call goes through, a lock, and two hooks (the
  native shim and the interpreter's host);
- in the value: the handle becomes a small managed object holding the address
  and a flag.

## Decision

- **A distinct type over `CResource` (`std/core`) names one kind of resource**,
  and `@c(frees = f)` above it names the function that takes it back. A type
  distinct from `CPointer` is where checks of its own can go.
- **The state lives in the value.** `CResource` is a struct holding the address
  and whether it was taken back, both out of reach of Vader code. No table, no
  lock: each program owns its resources, and the collector reclaims them.
- **The checks are the call's**, done by the Vader function every `@extern`
  that passes or returns a resource lowers through, so both engines share them:
  a resource passed after it was taken back stops the program before C runs;
  the call of `f` marks it taken back once C returns; what C hands out becomes a
  new resource, NULL being `null` where the declaration admits it.
- **The checks hold in release too.** They are the safety of the call, like a
  bounds check, not a diagnostic: one allocation per resource C hands out, one
  test per call that passes it.

## Consequences

- A use after free and a double free of a declared resource stop the program
  with the function and the parameter named.
- Identity is not tracked: an address C hands out twice
  (`sqlite3_db_handle`) gives two resources, and taking one back leaves the
  other as it was. A table keyed by address would have tracked it.
- Listing the resources never taken back needs a registry of the live ones; it
  is left to a later change, as a diagnostic of the interpreter and of debug
  builds.
- A resource does not cross inside an array, a `@c_struct` field or the
  parameter of a callback: each would need the address read or the object
  rebuilt at that place.

## Addendum: an address that is no resource, and where the facts live

Some functions hand out an address beside NULL for no resource:
`INVALID_HANDLE_VALUE` from `CreateFileW` and `FindFirstFileW`, `MAP_FAILED`
from `mmap`, both `-1`. Read as an address, it would become a live resource,
and taking it back would call `CloseHandle(-1)`.

- **`@c(frees = f, invalid = -1)` names that address on the type**, and a call
  treats it as NULL. Naming it on the type and not on each function that hands
  one out is conservative: `-1` is the address of no object, so a function that
  never returns it loses nothing.
- **Why C handed out none stays with the library's API.** A function named in
  `@c` that turned the address into the library's error type
  (`@c(error = g)`, `g :: fn(address: i64) -> E | null`) was built, then
  withdrawn: it made the layer of the declarations speak the error vocabulary of
  the layer above (`lib/system` would have returned `std/io`'s `IOError`, which
  imports it), and it read `errno` no sooner than the code that calls the
  function does. Keeping `errno` from being replaced between C's return and
  that read is a matter of the runtime, for every `@extern`.
- **The facts live on the type.** `DistinctType` carries what the `@c` above a
  resource type says (`frees` as the resolver bound it, `invalid`), so every
  module that reads the type reads them, with no table shared between modules.
  A table shared by every module, as the contracts of `@returns` are, would
  have copied what belongs to the type.

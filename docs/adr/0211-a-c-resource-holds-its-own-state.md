# 0211: A C resource holds its own state

## Status

Accepted (2026-12-08).

## Context

Many libraries hand out a pointer that one of their functions takes back:
`sqlite3_open` and `sqlite3_close`, `malloc` and `free`, `LoadTexture` and
`UnloadTexture`. Declared as a distinct type over `CPointer`, such a handle is
an address like any other: a call after `sqlite3_close`, or a second
`sqlite3_close`, reaches C, which corrupts memory or crashes far from the cause.

The fact "this function takes that kind of pointer back" is said once, not by
each function that hands one out (`sqlite3_open`, `sqlite3_open_v2`, ...).
What remained to choose was where the state "taken back" lives:

- in a table of the runtime keyed by address, shared by every program the
  process runs: one place every call goes through, a lock, and two hooks (the
  native shim and the interpreter's host);
- in the value: the handle becomes a small managed object holding the address
  and a flag.

## Decision

- **A distinct type over `CResource` (`std/core`) names one kind of resource**,
  and `@c(.Frees)` marks the parameter of the function that takes it back. A
  type distinct from `CPointer` is where checks of its own can go.
- **The state lives in the value.** `CResource` is a struct holding the address
  and whether it was taken back, both out of reach of Vader code. No table, no
  lock: each program owns its resources, and the collector reclaims them.
- **The checks are the call's**, done by the Vader function every `@extern`
  that passes or returns a resource lowers through, so both engines share them:
  a resource passed after it was taken back stops the program before C runs;
  a call that passes it as a `.Frees` parameter marks it taken back once C
  returns; what C hands out becomes a new resource, NULL being `null` where the
  declaration admits it.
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

## Addendum: what C does with a resource is written on each function

The first form wrote the facts above the type: `@c(frees = f)` named the
function that takes a resource back. Two more were tried on that model before
it was dropped:

- `@c(error = g)`, `g :: fn(address: i64) -> E | null`, turned the address C
  hands out into the error of the library. It made the layer of the
  declarations speak the error vocabulary of the API above it: `lib/system`
  would have returned `std/io`'s `IOError`, which imports it. And `g` read
  `errno` no sooner than the code that calls the function does.
- `@c(invalid = -1)` above the type named the address beside NULL that C hands
  out for none (`INVALID_HANDLE_VALUE`).

Written above the type, each fact sits away from the function a C header
documents it on, and the type names a function declared further down. Ownership
is a matter of each function, not of the kind: `CloseHandle` takes back
handles of every kind, `GetStdHandle` lends one that must not be closed,
`OpenProcess` reports a failure with NULL where `CreateFileW` uses `-1`.

**Each fact is written on the function, where C documents it.**

- `@c(.Frees)` on a parameter of a resource type says that C takes it back.
  A function that takes back handles of every kind (`CloseHandle`) takes one
  resource type that every producer hands out, its ownership written on each
  producer.
- `@c(.Lent)` on a result of a resource type says that C lends it and keeps it
  (`GetStdHandle`): the resource is marked lent, and a call that passes it as a
  `.Frees` parameter stops the program before C runs. One kind thus serves the
  handles a program owns and those it only borrows.
- `@c(invalid = -1)` on a result or an output of a resource type names the
  address beside NULL that the function hands out for none; the call treats it
  as NULL. Why C handed out none stays with the library's API
  (`else return last_io_error(...)`).
- The type itself carries nothing but its name: every fact the call needs is in
  the declaration of the function, so no fact travels between modules.

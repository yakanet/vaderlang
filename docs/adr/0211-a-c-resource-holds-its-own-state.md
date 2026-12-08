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

## Addendum: a failure C reports, and where the facts live

C often reports a failure in the address it hands out: NULL with `errno`
beside it (`opendir`), or a sentinel that is not NULL (`INVALID_HANDLE_VALUE`).
`@c(error = g)` above the resource type names a function
`fn(address: i64) -> E | null`, which the call runs right after C; what it
reports is returned in place of a resource, so a function handing one out is
declared `K | E`.

That rule is checked where the function handing the resource out is declared,
which may be another module than the type, and `E` may be a third module's.
The typecheck keeps its tables per module, so the facts had to reach the
checking module some way. Three ways were weighed:

- a table shared by every module, as the contracts of `@returns` are: a copy of
  what belongs to the type, wired through the orchestrator, the publication
  between modules and the language server's cache;
- the wrapper written as Vader source, as an interceptor's is, so that typing
  it checks everything: the resource types would have to be recognised by name
  before resolution, wherever a signature writes them (behind an alias, in a
  union), a second resolver for types;
- the facts on the type itself.

**The facts live on the type.** `DistinctType` carries what the `@c` above a
resource type names (`frees`, `error`), as the resolver bound them; every
module that reads the type reads them. The one fact a type cannot carry, the
type of the function `error` names, is read from the module that declares it,
by a check that runs once every module is declared.

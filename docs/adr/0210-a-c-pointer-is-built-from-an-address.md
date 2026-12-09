# 0210: A C pointer is built from an address

## Status

Accepted (2026-12-07).

## Context

A `CPointer` read as an integer (`i64(p)`) was allowed so that a sentinel C
returns could be tested: `INVALID_HANDLE_VALUE` and `MAP_FAILED` are `-1`, which
`CPointer | null` cannot see. The other direction was refused, on the ground
that a sentinel is returned and compared, never passed.

Binding sqlite proved that ground wrong. `sqlite3_bind_text` takes
`SQLITE_TRANSIENT`, the destructor `-1`, which tells sqlite to copy the text.
It is a macro: no symbol holds it, so no binding can reach it. Its alternative,
`SQLITE_STATIC` (`NULL`), tells sqlite to keep the caller's buffer, and the
buffer a call lends a `string` through is gone when the call returns.

Three other gaps came out of the same libraries: a result whose length another
call gives (`sqlite3_column_bytes`), `char **` in a callback (`sqlite3_exec`),
and a sentinel returned (`MAP_FAILED`). Each appeared in one library, and each
is written today as a few lines of Vader around the binding: a `CPointer`, then
a copy through a bound `memcpy`. A field of `@c` for each would have turned one
library's convention into the language's.

## Decision

- **`CPointer(n)` converts an integer to a pointer**, as `i64(p)` converts one
  back: from an `i64` or a `u64`, which hold an address on every target, and
  into a distinct type over `CPointer` too (`Handle(-1)`). A narrower integer or
  a float is still an error.
- **The pointer stays opaque.** It reads no memory: it is what C would have
  handed out at that address, and C alone dereferences it.
- **`@c` grows a field only for a shape several libraries share.** The other
  three gaps stay written in Vader around the binding, which `tools/cimport`
  can generate.

## Consequences

- `SQLITE_TRANSIENT :: CPointer(-1)` is a module constant, passed where the
  prototype takes a function pointer.
- A sentinel C returns can be named as a pointer too (`Handle(-1)`) and
  compared, with no `i64(h)`. Where the value C hands out is a resource, `invalid`
  on the function says it instead (ADR 0211), and `lib/system` names no
  `INVALID_HANDLE`.
- Nothing checks that an address built this way means anything to C, as
  nothing checks the ones C returns.

# 0209: One decorator says what C does with a value

## Status

Accepted (2026-12-07). Amends [0207](0207-trust-in-c-lives-in-the-declaration.md):
replaces its list of decorators.

**Amended (2026-12-10)**: the field `frees` is `free_with`. `@c(frees = release)`
read like `@c(.Frees)`, which [0211](0211-a-c-resource-holds-its-own-state.md)
gave the parameter of the function that takes a resource back; the two say
different things, so they no longer share a word.

## Context

0207 put every assertion about C in the declaration, one decorator per fact:
`@c_out`, `@c_writes`, `@c_address`, `@c_length`, `@c_frees`, `@c_type`,
`@c_variadic`, `@c_fixed`. Five of them describe the same thing, a pointer
parameter, from different sides: who writes through it, how long it is, who
frees it, what C calls its type. A reader had to assemble them, and the
combinations that made no sense (`@c_out` with `@c_address`) each needed a check
of their own.

`lib/system` showed a second cost. A scalar C writes through had no form, so it
was a one-element array (`size: u32[]`), read back by hand after the call.

Binding six libraries with the result (zlib, bzip2, sqlite3, expat, iconv,
curl) found eight faults, all in the mechanisms rather than the form. Two of
them shaped the form: a scalar cell narrower than the C type it stands for, and
a mirror whose C type only its own library declares.

## Decision

- **`@c(access, length, frees, type)`** on a parameter or on the result, which
  it precedes after `->`. Each field states one thing C does:
  - `access`: `.Reads` lends a scalar or a mirror by address; `.Writes` lets C
    write into an array, a mirror or a scalar, which the call then returns
    updated; `.Out` is written by C only, left out of the call and returned
    after C's own result.
  - `length`: another parameter or an integer literal giving an array's
    length, checked at the call.
  - `frees`: the function that releases what C returned, once it is copied.
  - `type`: the C spelling of an integer, or of what an array points to,
    checked against the header by a native build.
- **No access written means none.** The value crosses as its type says; a bare
  `@c` is an error.
- **A variadic declaration marks its `...` among the parameters**, one
  declaration per shape. A fixed argument (`ioctl`'s request) is a Vader
  function calling the binding.
- **A scalar cell is a word.** C may write any width up to 64 bits through it;
  the call narrows the value back to the declared type. A cell sized by the
  Vader type would let a wider C write run past it, silently, and differently
  on each engine.
- **`@c_struct(from, name)`**: `from` names the `CLibrary` whose headers declare
  the C type. It is written only where a call of another library crosses the
  mirror (`memcpy` with a `z_stream`); the headers of the calls it crosses
  declare it otherwise.
- **An `@extern` is a value like any function.** Taken as one, it names a Vader
  function that calls it. One that takes a callback is only called: no call
  would name the function C receives.
- **A callback parameter may be `CPointer | null`.** A callback stays callable
  until the program ends, `atexit` included.

## Consequences

- `@c_blocking`, `@main_thread`, `@c_header`, `@c_struct` and `@c_refused` keep
  their own decorators: they speak of the function or the type, not of a value.
- The checks read the sense (`c_access`, `c_field`) instead of a decorator's
  presence; contradictions such as an output that is also read cannot be
  written.
- `lib/system`'s one-element arrays became scalars.
- A declaration reads longer: `@c(.Writes)` against `@c_writes`. Four lines of
  `lib/system` pass 100 columns.
- Still without a form: a struct at a stable address that C keeps (zlib's
  `z_stream`), a callback context, `char **` in a callback, a length another
  call returns, and `sizeof` or macros.

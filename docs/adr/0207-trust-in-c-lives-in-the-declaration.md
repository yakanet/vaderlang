# 0207: Trust in C lives in the declaration

## Status

Accepted (2026-12-06). Supersedes the FFI surface of SPEC §13 as it stood. Its
list of decorators is replaced by
[0209](0209-one-decorator-says-what-c-does-with-a-value.md).

## Context

The C boundary had grown one rule at a time. A single `T *` was written seven
ways (`i32[]`, `@c_out i32[]`, `@c_address i64`, a one-element `@c_out u32[]`,
`@c_address S`, `@c_out S`, `@c_out (H | null)[]`). Nullability depended on the
form, directions were exceptions (an array as an argument only, `string | null`
as a result only), the C name of a type was given in three places
(`@c_struct`, `@c_type`, `@c_header`), and ownership was implicit: a `string`
result was copied and never freed, right for `getenv`, a leak for `strdup`.
Some shapes had no form at all: a fixed array in a struct, a union, `argv`, a
callback with a context, memory C keeps after the call. The interpreter
corrupted silently when C kept a lent pointer (`stbtt_InitFont`), and could not
call back into Vader at all (`fn.addr` trapped).

Generating bindings from headers with clang made the question pressing: a
header says what C declares, not what the program needs to know. It does not
say whether a `T *` is an output, an in-out cell or a buffer, how long a buffer
is, who frees a returned `char *`, whether C keeps an address, or what a
variadic call takes. A prototype generator over sqlite, raylib, POSIX and stb
matched 87 of the 210 hand-written declarations; nearly all the rest was that
missing knowledge, written by hand.

A first design put that knowledge at the call: an `out` marker in the argument
list, a variadic call taking its shape from its arguments, a returned text
exposing its pointer for the caller to free. An adversarial review found six
places where a call could then corrupt memory without `unsafe`:
`read(fd, small, 1 << 20)`, `getcwd(out, 1024)` writing 1024 bytes into one
cell, `printf("%s", 42)`, a double free, a mirror of C's own state rewritten
field by field, a union forging a pointer. Every one is a caller asserting
something to C. The language has no `unsafe` (a decision of 2026-10-29), so the
assertion has to live somewhere a reviewer reads once.

## Decision

- **Trust in C lives in a declaration, never at a call site.** A length, an
  output, a release, a kept address, a variadic shape, nullability: the
  declaration says it, and a call cannot assert anything the declaration did
  not.
- **Two layers.** The lower layer describes C exactly, with C's names, one
  declaration per function, generated from the header. The upper layer is
  ordinary Vader, written by hand and optional.
- **The binding's configuration says what the header does not**: typed fields
  of the import that generates the lower layer. The generator emits one
  decorated declaration per function. A declaration that needs knowledge
  neither the header nor the configuration gives is generated but **refused
  where it is used**, with the reason (`@c_refused`); nothing is skipped
  silently.
- **A pointer is a lent array whose length is known**: from the type (a
  NUL-terminated `string`, an opaque handle, the cell of a `T **`), from the
  header (`int fds[2]`), or from the declaration (`@c_length`), checked at the
  call. A `void *` takes Vader data only; a `CPointer` never passes where data
  is expected.
- **An output is declared and left out of the call**: the call returns it after
  C's own result (`[rc, db] :: sqlite3_open(path)`). There is no marker at the
  call.
- **A release is declared** (`@c_frees(f)`): the boundary copies, then frees.
  Results are ordinary types; no wrapper exposes C's pointer.
- **Non-null by default.** `| null` comes from `_Nullable` or the binding. A
  `NULL` where none was declared traps at the boundary.
- **Memory C keeps** is a `CBuffer` (bytes) or a `CBox<S>` (a struct C owns the
  state of), both outside the moving heap, declared by `@c_keeps`; Vader reads
  a `CBox` by copy and never writes it.
- **A variadic function** takes one declaration per shape, the `...` marking
  where the variadic part starts, and `@c_fixed` pinning a request
  (`ioctl` with `TIOCGWINSZ`). A free shape per call exists only under
  `@c_format`, with a literal format the compiler checks against the
  arguments.
- **Callbacks run on both engines.** Natively C receives a generated thunk per
  function, which converts what C passes and traps on a thread that is not a
  worker of the program. The interpreter hands C a slot from a pool of C
  functions with fixed addresses, which re-enters the interpreter on a fresh
  register file. A callback with a context is a closure (`@c_closure`), kept in
  a registry whose keys are never reused.
- **The decorators** are `@extern`, `@c_out`, `@c_writes`, `@c_length`,
  `@c_frees`, `@c_keeps`, `@c_fixed`, `@c_closure`, `@c_format`, `@c_refused`,
  `@c_struct`, `@c_blocking` and `@main_thread`. `@c_address`, `@c_type`,
  `@c_header` and `@c_variadic` go. `CLibrary` holds `headers`, `include` and
  `link`, one description for both engines.
- **The mechanism is one desugaring at lowering**: each `@extern` becomes a raw
  extern plus a generated Vader wrapper, served by private intrinsics that are
  never exported (copy a C string, copy n elements, check a length). Both
  engines get it at once.

## Consequences

- More decorators than before, but each states one thing a header leaves out,
  and the generator writes them from the binding.
- A lower layer is usable directly where nothing is left to trust: most of
  raylib, which takes scalars, structs by value and strings.
- The compiler and the standard library use the FFI themselves, and the C seed
  does not know the new surface: the change goes through a written window where
  both syntaxes are accepted, two reseeds, a migration, then the removal.
- A prototype of the callbacks (both engines, closures, the thread check, a
  `const char *` received as a `string`) came to about 230 lines; the
  interpreter needed no change to re-enter.
- Types that depend on the target are the subject of
  [0208](0208-a-type-is-a-value-the-target-chooses.md).

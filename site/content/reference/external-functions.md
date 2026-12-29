# External functions

A program calls a C function by declaring it with `@extern`: a signature without a body, whose types say what crosses to C. Decorators on the declaration and its parameters say how a value crosses when its type does not. A native build calls the function as C does; `vader run` looks it up when the call runs (§*VM behaviour*).

## `@extern`: declaring imports

```vader
STDIO: CLibrary: CLibrary { .headers = ["<stdio.h>"] }
LIBM: CLibrary: CLibrary { .headers = ["<math.h>"] }

@extern(STDIO) puts :: fn(s: string) -> i32                  // C symbol: puts
@extern(LIBM, "cbrt") cube_root :: fn(x: f64) -> f64         // C symbol: cbrt
@extern(LIBM, symbol = "floor") round_down :: fn(x: f64) -> f64
```

`@extern` takes 1 or 2 arguments:

- the first, `from`, is where the function comes from, a constant named bare or through a namespace alias (`Rt.VADER_RUNTIME`): a `CLibrary` (below), whose headers declare it, or a `WasmInterface`, the component interface a WASM build imports it from, which only the module of an imported interface names (§*WASM imports*). A `CLibrary` without a `name` is the running process: what the program links anyway, such as a function of the C library;
- the symbol, a string, positional after `from` or written `symbol = "..."`: the C linker symbol, or the name of the function the interface exports. Without it, the symbol is the function's own name.

A free function without a body must be `@extern`. One whose parameters are types alone is a function type instead (§*Type aliases*).

The following are errors:

- a body;
- no argument, or more than two;
- a symbol that is not a plain string literal, an interpolated string included;
- a `from` that is not a constant of type `CLibrary` or `WasmInterface`;
- a `CLibrary` that lists no header (§*Headers: what a call is checked against*).

### `CLibrary`: the library a binding calls

```vader
import "std/target"

export RAYLIB: CLibrary: CLibrary {
    .name     = "raylib",
    .headers  = ["raylib.h"],
    .include  = "include",
    .archives = ["lib/${VADER_OS}-${VADER_ARCH}/libraylib.a"],
    .system   = match VADER_OS {
        .Darwin          -> ["Cocoa.framework", "IOKit.framework", "OpenGL.framework"]
        .Linux           -> ["GL", "m", "pthread", "dl", "rt", "X11"]
        .Windows         -> ["opengl32", "gdi32", "winmm"]
        .Wasi | .Browser -> []
    },
}

@extern(RAYLIB, "InitWindow")
export init_window :: fn(width: i32, height: i32, title: string) -> void
```

A `CLibrary` (`std/core`) names a C library once; each `@extern` from it names the constant. The compiler evaluates the constant at compile time for the build target, without `@comptime`, so its fields may depend on `VADER_OS` and `VADER_ARCH`. It may use:

- literals, struct literals and enum variants;
- a `match` with variant and `_` arms;
- constants and single-expression functions, from any module;
- the interpolation of an enum whose `Display` impl is one expression over `self`.

Anything else is an error, reported where the evaluation stopped. The fields:

- `name`: the library `vader run` opens first (`lib<name>.dylib` on macOS, `lib<name>.so` on Linux, `<name>.dll` on Windows, the running process when empty), unless `archives` is set, whose functions go through adapters (§*VM behaviour*). A native build links only `archives` and `system`.
- `headers`: the headers declaring the library's functions, each written as in a C `#include`. `"<time.h>"` is a system header. `"\"my_header.h\""`, or a name without delimiters (`"raylib.h"`), is a local header, searched in `include` and in the directory of the entry file wherever `--out` writes the C: `"\"include/my.h\""` is one folder below the entry. A library an `@extern` names lists at least one.
- `include`: a header folder searched by every compilation, relative to the declaring module. A quoted header (`"raylib.h"`) is found there.
- `archives`: static archives shipped with the binding, relative to the declaring module. A missing one stops the build before the C compiler runs, naming the path.
- `system`: platform libraries by name (`"GL"` links `-lGL`) and Apple frameworks by bundle name (`"Cocoa.framework"` links `-framework Cocoa`). `vader run` looks a function up in each of them after `name`.
- `link`: what the library is made of, said once for both engines. Each entry is one of:
  - a shared library by name, a `string`: a native build links it (`"sqlite3"` links `-lsqlite3`), and `vader run` looks a function up in each one in turn. The first is also the library's `name` when that field is empty;
  - `CArchive { .path }`, an archive shipped with the binding, as `archives` lists it;
  - `CFramework { .name }`, an Apple framework (`CFramework { .name = "Cocoa" }` links `-framework Cocoa`), which `vader run` opens from the system's frameworks.

```vader
SQLITE: CLibrary: CLibrary { .headers = ["<sqlite3.h>"], .link = ["sqlite3"] }
```

`system/libc` declares `LIBC`, the C standard library. Every process already holds it, so its `name` is empty: `@extern(LIBC, "getenv")`.

A native build adds a library's flags only when the program reaches one of its functions, and compiles each library's calls with its own headers alone, so headers declaring the same names (`Rectangle` in `raylib.h` and `<windows.h>`) bind in one program.

A library is its `name`: two constants of one name describe the same binary, and it is an error when they do not.

- `include`, `archives` (in the same order) and `system` must agree. A path counts by what it names: `../vendor/include` from a module in `app/` and `vendor/include` from one at the root agree.
- `headers` may differ: the library's calls are compiled with the headers of both.
- The empty name is the running process: constants of that name need not agree.

## `@c`: what C does with a value

`@c` on a parameter of an `@extern` function, or between its `->` and its result type, says what C does with the value when its type does not: whether C reads or writes it through an address, how many elements an array holds, who frees what C hands out, and how C spells it. On a resource, it says which function takes it back and which address beside NULL means none (§*`CResource`*). The caller only handles Vader values; no pointer type appears in Vader.

```vader
@extern(LIBC, "read")
read :: fn(fd: i32, @c(.Writes) buf: u8[], count: u64 = @c_length(buf)) -> i64

@extern(LIBC, "frexp")
frexp :: fn(x: f64, @c(.Out) exponent: i32) -> f64

@extern(LIBC, "strdup")
duplicate :: fn(s: string) -> @c(free_with = release) string
```

Its fields, each optional, at least one given:

| Field | Says |
|---|---|
| `access` | What C does with a parameter: `.Reads`, `.Writes`, `.Out` through its address (§*External functions > Access*), `.Frees` to take back a resource, `.Lent` on a result for one C only lends, a resource (§*`CResource`*) or a mirror (§*`@c_struct`*). |
| `length` | How many elements C reads or writes through an array, or points to in what it hands out (§*`length`*). |
| `free_with` | The function that gives back to C the `string` or array it hands out (§*`free_with`*). |
| `type` | The C spelling of an integer, or of what an array points to (§*`type`*). |
| `invalid` | The address beside NULL that C hands out for no resource (§*`CResource`*). |

A parameter crosses as the C prototype spells it:

| C | Vader | What C receives |
|---|---|---|
| `T x` | `x: T` | A copy. |
| `const T *x`, a scalar or a struct | `@c(.Reads) x: T` | The address of a copy, which it only reads. |
| `T *x`, a struct | `@c(.Writes) x: T` | The address of a copy, read back after the call. |
| `const T *x`, an array | `x: T[]` | The elements, which it only reads. |
| `T *x`, an array | `@c(.Writes) x: T[]` | The elements, which it writes in place. |
| `T *x`, one value C writes | `@c(.Out) x: T` | A cell, whose value the call returns. |
| `T *x`, one value C reads and writes | `@c(.Writes) x: T`, a scalar | A cell holding the argument, whose value the call returns. |
| `char **s` or `T **v`, a pointer C writes | `@c(.Out) s: string`, `@c(.Out, length = n) v: T[]` | A cell, whose pointer the call copies. |

A scalar lent by address and an array cross as a `const void *` (a `void *` with `.Writes`), unless `type` names what they point to. A mirror crosses as the address of its C struct.

An array of structs, mirrors included, does not cross. Lend the array of their members in order instead: `f32[]` for a `Vector2 *` whose struct holds two `float`.

The following are errors:

- `@c` on a declaration, rather than on one of its parameters or before its result type;
- `@c` on a function that is not `@extern`;
- `@c` without a field;
- any other decorator of the compiler on a parameter or a result (a declared decorator may go there, §*Writing a declared decorator*).

### Access

`.Reads` lends a scalar (a number, `bool`, `char`, `CPointer`, or a distinct type over one) or a mirror (§*`@c_struct`*) by address: C receives the address of a copy, valid for the call, as for `localtime(const time_t *)`. A `string` and an array cross as pointers already, which a native build passes `const`, so that a prototype taking `char *` requires `.Writes`. `.Reads` on one says that C only reads it all the same, as `BZ2_bzBuffToBuffCompress(..., char *source, ...)` does: the pointer goes without `const`, and a constant may be passed.

```vader
@extern(TIME, "localtime")
localtime :: fn(@c(.Reads, type = "time_t") t: i64) -> CPointer
```

`.Writes` lends the argument by address, and C may read it as well as write it: it is filled before the call and read back after. C writes an array's elements in place, and a mirror's C struct is copied back into it. Without `.Writes`, C only reads what it is lent. Passing a frozen value (§*Frozen values*) to such a parameter is an error, as to any parameter its callee modifies.

On a scalar, `.Writes` lends a cell that starts at the argument: the call passes the value, and returns what C left in the cell as it returns an output (below). `int bump(int *counter)` is declared `bump :: fn(@c(.Writes) counter: i32) -> i32` and called `[before, after] :: bump(41)`. On a `string`, which C cannot write back through, `.Writes` is an error.

`.Out` makes the parameter an output: it is not an argument of the call, C receives the address of a cell, and the call returns what C wrote there. The call returns C's own result first, unless it is `void`, then each output in the order of its parameters. Several values come back as a tuple, a single one as itself: `fn(@c(.Out) n: i32) -> void` is called `n :: f()`.

```vader
[mantissa, exponent] :: frexp(8.0)    // 0.5, 4
```

The cell starts at zero, `false`, or `null`, so an output is a number, `bool`, `char`, a distinct type over one of them, a `CPointer | null`, or one of the copies below. Any other type is an error.

An output that is a `string` or an array adds one level of pointer, as for any other type: C writes a `char *` or a `T *` into the cell, and the call returns a copy of what it points to. An array is as long as its `length` says, read once C returned, and holds numbers, `bool`, `char`, or a distinct type over one of them. The copy is given back to C when `free_with` names how; otherwise C keeps its memory.

```vader
@extern(GEO, "geo_list")
list :: fn(@c(.Out, length = count, free_with = release) items: f64[], @c(.Out) count: u64) -> i32

[status, items] :: list()
```

An output that only gives the length of a copy is not returned. A `NULL` written to a copied output is `null` when the output is declared `| null`; otherwise a string stops the program, and an array is empty when its length is 0 and stops the program when it is not.

### `length`

On an array parameter, `length` says how many elements C reads or writes through it: another parameter of the function, of an integer type, or an integer literal (`length = 3`). Each call checks it before C runs: an array holding fewer elements, or a negative length, stops the program.

Before the result type, `length` says how many elements the array result points to. The call copies them into the array it returns; C keeps its memory unless `free_with` gives it back.

```vader
@extern(GEO, "geo_samples")
samples :: fn(@c(.Out) count: i32) -> @c(length = count, free_with = release) f64[*]

values :: samples()
```

The length is a parameter of an integer type, read once C returned, or an integer literal. An output that holds it is not returned: the array holds its length, so `samples()` returns the array alone. The elements are numbers, `bool`, `char`, or a distinct type over one of them. A `NULL` result is `null` when the result is declared `| null`. Otherwise it is an empty array when the length is 0, and stops the program when it is not. A negative length stops the program too.

`length` is an error on a parameter that is not an array, on a result that is not such an array, and when it names an output, a parameter of another type, or anything other than a parameter or a literal.

### The length of an array: `@c_length`

An integer parameter whose default is `@c_length(buffer)` is the length of the array parameter `buffer`. A call leaves the integer out, and passes the length of the array it receives; it cannot pass the integer itself, by position or by name:

```vader
@extern(LIBC, "write")
write :: fn(fd: i32, buf: u8[], @c(type = "size_t") count: u64 = @c_length(buf)) -> i64

written :: write(1, bytes)
rest :: write(1, bytes[done..<bytes.len()])
```

A call that hands C part of an array passes a slice of it. The array named is another parameter, written before or after the integer, one the call passes: neither an output nor a length itself. The integer takes no access, since C neither reads nor writes through it, but may take a `type`.

`@c_length` is the whole default of an integer parameter of an `@extern`. Written anywhere else, as part of a default, on a function with a body, or naming anything but such an array, it is an error.

### `free_with`

A `string` result is borrowed from C unless the declaration says otherwise. `free_with = function` says C hands it out: the call copies the string, passes the pointer to `function`, and returns the copy. A `NULL` result is `null` when the result is declared `string | null`, and stops the program otherwise. An array result `length` counts is copied and given back the same way, and so is a `string` or an array C writes through an output.

```vader
@extern(LIBC, "free")
release :: fn(p: CPointer) -> void
```

It is an error on a result other than `string`, `string | null` or a counted array, on a parameter that is not such an output, and when it names anything but a function taking one `CPointer`.

### `type`

The compiler spells a number by its Vader type (a `u64` is a `uint64_t`), where a header may use another name for the same width (`size_t`, `off_t`, `DWORD`). `type` names the C type:

```vader
@extern(LIBC, "strnlen")
c_strnlen :: fn(s: string, @c(type = "size_t") max: u64) -> @c(type = "size_t") u64
```

On a parameter, `type` spells that parameter, or for a scalar lent by address (`.Reads`) the type it points to; before the result type, the result. The value is converted to the C type and back, and the C type must be an integer exactly as wide as the Vader one, or a native build fails.

On an array parameter, `type` names one element, the `T` of `T *x` in the table above: C receives a `T *` instead of a `void *` (a `const T *` without `.Writes`), and a header checks it against its prototype:

```vader
@extern(KERNEL32, "GetConsoleMode")
get_console_mode :: fn(h: Handle, @c(.Writes, type = "DWORD") mode: u32[]) -> bool
```

The named type must be exactly as wide as one element, and of its signedness when it is an integer, or a native build fails. Any other C type, a struct or a union laid over the elements (`LARGE_INTEGER` over an `i64[]`), only has to be as wide. A byte buffer standing for a larger struct takes no `type`: C receives a `void *`.

It is an error when it is not one plain string, on a parameter that is neither an integer, a distinct type over one, nor an array, on a result that is not an integer or a distinct type over one, and on a `@c_struct` mirror, which names its C type already.

## Allowed signature types

These scalars cross as their C counterparts (`void` as a result only, `null` never):

```
i8 i16 i32 i64    u8 u16 u32 u64
f32 f64    bool   char    void    string
```

The shapes below cross too, only in the direction given. Any other type in an `@extern` signature (a plain struct, a trait, a type parameter) is an error.

| Shape | Crosses as | Direction |
|---|---|---|
| `CPointer` | An address C hands out | Both |
| A distinct type | Its backing type | Both |
| `CPointer \| null` | An address, with `null` as `NULL` | Both |
| `string \| null` | A C string, with `null` as `NULL` | Result only |
| An array of scalars other than `string`, or of `CPointer \| null` | A pointer to its first element | Argument only |
| An array of `string` | A `char **` closed by `NULL` | Argument only |
| A `@c_struct` mirror | A C struct, by address or by value | Both |
| An enum with a written width | The integer value of its variant | Argument only |
| A function type | The address of a named function | Argument only |

A `string` argument reaches C as a NUL-terminated UTF-8 `const char*`, valid for the call only: nothing reports a callee that keeps it. A parameter declared `string | null` takes a `null` too, which C receives as `NULL`, for a function that picks a default itself (`sqlite3_open_v2`'s VFS). A `string` result is copied before the arguments are released, so one pointing into an argument (`strstr`) reads correctly. Vader never frees the pointer C returns, which is right for one the library owns (`getenv`); one the caller should free is declared with `@c(free_with = ...)` (§*`free_with`*).

A result declared without `| null` says C never returns `NULL` there: a `NULL` `string`, `CPointer` or distinct type over `CPointer` stops the program with a trap naming the C function. Where `NULL` means something, the result is declared `string | null` or `CPointer | null`, and the `NULL` comes back as `null` (`getenv`, `readdir`).

`CPointer` (§*Primitive types*) is an address C hands out: a program receives it, passes it back and compares it, but cannot read through it. `Handle :: CPointer`, a distinct type, names a kind of handle. Wherever `CPointer | null` crosses, a parameter, a result, an element of a lent array or a field of a mirror, its `null` is `NULL` in C: an out-parameter C fills with a pointer is lent as a `(CPointer | null)[]` holding `[null]`. `CPointer | null` narrows on `NULL` alone: a sentinel that is not `NULL` (`INVALID_HANDLE_VALUE`, `MAP_FAILED`, both `-1`) is built from its address and compared: `INVALID_HANDLE :: Handle(-1)`. One that C takes is built the same way: `CPointer(-1)` is sqlite's `SQLITE_TRANSIENT`, a destructor no symbol holds. `i64(p)` and `u64(p)` read a pointer back as an address, which they hold on every target. Converting a `CPointer` to a narrower integer or a float, or one of those to a `CPointer`, is an error.

An array crosses as a pointer to its first element; a length the callee wants is a parameter of its own. An array of `string` crosses as the vector `argv` is: a `char *` per string, NUL-terminated, then `NULL`. C reads copies, valid for the call only, so `@c(.Writes)` on one is an error.

An enum with a written width (§*Representation*) crosses as its variant's integer at that width; an enum with variant data crosses as the value written after its `=` (§*Variant data*). The following are errors:

- an enum whose width is inferred;
- an `@extern` that takes both an enum with variant data and a callback.

## Headers: what a call is checked against

A native build includes the headers of each `@extern`'s library, and the C compiler checks every call against the declaration they give: with clang or GCC a mismatch fails the build. A pointer is checked on its `const`: an array lent without `.Writes` to a parameter C writes is a mismatch. What a `const void *` or a `void *` points to is not checked, since it converts to any pointer, unless the `type` of `@c` names it (§*`@c`*).

Nothing else compares a declaration with the C function it binds, so a library an `@extern` names lists at least one header. Two declarations of one C symbol may differ, in one module or two: each call is checked against the header.

```vader
TIME: CLibrary: CLibrary { .headers = ["<time.h>"] }

@extern(TIME, "clock_gettime")
sys_clock_gettime :: fn(clock_id: i32, @c(.Writes) ts: i64[]) -> i32
```

`vader run` does not read headers: a declaration that disagrees with its header runs there with the declared types.

## `...`: a variadic C function

A variadic C function (`fcntl`, `ioctl`) is declared once per argument list the program calls it with, the declarations sharing one symbol (§*Headers: what a call is checked against*). A `...` written alone among the parameters marks where the C prototype's `...` starts: each parameter after it goes through it.

```vader
@extern(FCNTL, "fcntl")
set_flags :: fn(fd: i32, command: i32, ..., flags: i32) -> i32
```

Written last, `...` declares a call that passes nothing there.

A native build reads the prototype from the header, `vader run` reads the mark: without it, `vader run` calls the function as a fixed one, and on some systems (darwin-arm64) the function then reads its variadic arguments from the wrong place.

A parameter passed through `...` is declared as C receives it. C widens an integer narrower than `int` and a `bool` to `int`, and an `f32` to `double`: they are declared `i32` and `f64`.

The following are errors:

- `...` before the first parameter, since a C prototype names at least one before `...`;
- `...` on a function that is not `@extern`, or in a lambda;
- an output after `...`, and a second `...`;
- a `@c_struct` mirror passed through `...` by value;
- an integer narrower than `i32`, a `bool` or an `f32` passed through `...`.

## `@c_refused`: a declaration no use compiles

```vader
@c_refused("the header does not say who frees the result")
@extern(LIBC, "strdup")
strdup :: fn(s: string) -> string
```

`@c_refused` keeps a declaration as its header has it and makes every use of it an error that gives the reason: a call, a call through UFCS, the function taken as a value. What would cross it is not checked, so a binding generated from a header declares every function, including those it cannot call safely. `@c_refused` on a function that is not `@extern` is an error.

## `@main_thread`: a C function bound to the main thread

Some C libraries must be called from the thread that started the program: a window system, a GPU context. `@main_thread` on an `@extern` function says so. A task of `std/task` that may call it, directly or through any function it calls, a callback it hands C included, is an error: the code that launches the task calls it instead, before the launch or after the join.

```vader
@extern(GPU)
@main_thread
gpu_draw :: fn() -> i64

draw :: fn() -> i64 = gpu_draw()

t :: launch(draw)   // error: the task reaches `gpu_draw`
```

## `@c_blocking`: a C function that waits

A task waits for a socket, a channel or a timer without holding its core: the other tasks of that core run meanwhile (§*Concurrency*). A C function that waits (on a child process, a lock file, a name lookup) holds the core for as long as it waits. `@c_blocking` on its declaration hands the call to a thread of the runtime: the task parks until C returns, and the other tasks run.

```vader
SPAWN: CLibrary: CLibrary { .name = "", .headers = ["<sys/wait.h>"] }

@extern(SPAWN, "waitpid")
@c_blocking
wait_for_child :: fn(pid: i32, @c(.Writes) status: i32[], options: i32) -> i32
```

- The call behaves as before for the program: same arguments, same result, and `errno` (`GetLastError` on Windows) as C left it.
- It counts as a park: in the block of `locked` it is an error, like a `receive`.
- A task cancelled during the call stops at its next park, once C has returned.
- A callback parameter (§*Callbacks*) is an error, since C would call it from a thread where no task runs. So is `@c_blocking` on a function that is not `@extern`.
- Under `vader run`, the call runs on the task's own thread.

The marker costs a few microseconds per call: it is for a call that may wait, not for one that computes. A native program warns on its error output, once per C function, when an unmarked call holds its core longer than a threshold while other tasks wait for it (`docs/RUNTIME.md` *Blocking C calls*).

## Callbacks

A parameter of function type is a C callback: C receives the function's address and calls it with its signature's types.

```vader
double_it :: fn(x: i32) -> i32 = x * 2

@extern(HELPER) call_twice :: fn(f: fn(i32) -> i32) -> i32

call_twice(double_it)                 // ok
call_twice((x: i32) -> x * 2)         // error: a lambda is not a named function
```

- The argument names a function of a module, directly or through a namespace alias (`M.double_it`). A lambda, a closure, or a local or parameter holding a function is an error, whatever its type.
- A callback C can do without is declared beside `null`, `(fn(i32) -> i32) | null`: a `null` argument reaches C as `NULL`.
- A callback C also takes as a plain address is declared beside an integer type, `i32 | fn(CPointer | null) -> void`: an integer argument reaches C as the address it holds, its sign extended, so `-1` is sqlite's `SQLITE_TRANSIENT`.
- A callback's signature holds numbers, `bool`, `char`, `CPointer`, distinct types over those, and a `void` result. A parameter may also be a `string`: C passes a `const char *`, and the callback receives a copy of the string, so C may free it once the call returns. A parameter may be `CPointer | null`, which receives `null` where C passes `NULL`. Any other type, arrays and a `string` result included, is an error. `qsort`'s comparator `int (*)(const void *, const void *)` is `fn(CPointer, CPointer) -> i32`.
- An `@extern` taking a callback is only called: taken as a value, it is an error, since no call would name the function C receives. Any other `@extern` may be taken as a value, passed, stored, or lent to C as a callback itself.
- C calls a callback from a thread of the program. A callback stays callable until the program ends, so an `atexit` handler may call one after `main` returns. A call from a thread C started itself stops the program, naming the function.
- Under `vader run`, a callback takes at most six integer arguments and six floating ones, and none floating on Windows x64. Passing a function beyond these limits stops the program, as does passing a 33rd function whose result is of the same class, floating or not.

## Native target: code generation

A native build calls each `@extern` as a C function linked into the binary (§*Linking*), declared by the headers of its library. The compiler writes every conversion the call needs, so a program never writes C glue.

## Linking

A native build links what the program's `CLibrary` constants declare. Anything else, an object file or a library no `CLibrary` declares, goes to the linker on the command line (`docs/TOOLING.md` *`vader build`*).

## VM behaviour

```vader
// with puts and cube_root as declared above
NOPE: CLibrary: CLibrary { .name = "nosuchlib", .headers = ["nope.h"] }

@extern(NOPE, "f") f :: fn() -> i32
@extern(STDIO, "no_such_fn") missing :: fn() -> i32

puts("hi")         // prints hi: puts, from the running process
cube_root(27.0)    // about 3.0: cbrt, from the running process too
f()                // stops the program, naming `f` and the library
missing()          // stops the program, naming the symbol
```

`vader run` looks an `@extern` up when the call runs, in the library its `CLibrary`'s `name` gives, or without one in the running process (on Windows, the C runtime); nothing has to be registered. The program stops, naming the `@extern` and the reason, when the library does not open, the symbol is missing, or an array argument's elements are not integers.

At compile time (§*Compile-time execution*), a call that needs an adapter (`docs/TOOLING.md` *`vader run`*) fails, naming the reason.

## WASM imports

A program built for WASM is a WebAssembly component (§*WebAssembly*). The functions it imports from its host are those of the interfaces of WIT it imports (§*Interfaces of WIT*):

```vader
Clock :: import "wasi:clocks/monotonic-clock@0.3.0"

elapsed :: fn(start: u64) -> u64 = Clock.now() - start
```

The module of an interface declares each function as an `@extern` whose `from` is a `WasmInterface` (`std/core`), the interface as WIT names it, and its WIT type comes from the `.wit` file. An `@extern` written in a program cannot name a `WasmInterface`: it is an error.

How a function is exposed to the host, beside the entry, is not designed yet.

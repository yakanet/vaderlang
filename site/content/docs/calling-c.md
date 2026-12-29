# Calling C

A program calls a C function by declaring it: `@extern` on a signature without a body. The compiler writes what each call needs, so a binding is Vader alone: no C glue. For the other direction, see [Vader in a C program](/docs/c-library/).

## Declaring a C function

A `CLibrary` names where the functions come from, and `@extern` names the library and the C symbol. The Vader name is the program's to choose.

```vader
# module "main"
# import "std/console"
MATH: CLibrary: CLibrary { .headers = ["<math.h>"] }

// double sqrt(double x);
@extern(MATH, "sqrt")
square_root :: fn(x: f64) -> f64
# main :: fn() -> i32 {
#     println("${square_root(9.0)}")
#     return 0
# }
```

```text
3.0
```

This library has no name: its functions are those every process holds, which `vader run` finds in the running program. A library of its own adds what it links, `.link = ["sqlite3"]`, and its `include` and `archives` folders. The rules: §*`@extern`* and §*`CLibrary`*.

## From a C prototype to a declaration

The type of a parameter says most of what crosses. `@c`, written on a parameter or between `->` and the result type, says the rest: what C does with the value, when the type cannot. Its fields, each optional:

| Field | Says |
|---|---|
| `.Reads`, `.Writes`, `.Out` | C only reads through the parameter's address, reads and writes, or only writes. |
| `.Frees` | The parameter is a resource the call takes back. |
| `.Lent` | The result is a resource C keeps and frees itself. |
| `length = n` | How many elements an array holds: another parameter, or a literal. |
| `free_with = f` | The function that gives back to C what it hands out, once copied. |
| `type = "size_t"` | The C spelling of an integer, or of the elements of an array. |
| `invalid = -1` | The address beside `NULL` that C hands out for no resource. |

Each shape of a C parameter has its Vader form. `S` is a `@c_struct` mirror, `Mode` an `enum(i32)`, `Db` and `Handle` are resources:

| C parameter | Vader parameter | What the call does |
|---|---|---|
| `int x` | `x: i32` | Passes a copy. |
| `bool b` | `b: bool` | Passes a copy. |
| `int mode`, a C enum | `mode: Mode` | Passes the integer of the variant. |
| `size_t n` | `@c(type = "size_t") n: u64` | Converts to the type the header names. |
| `const char *s` | `s: string` | Lends a NUL-terminated copy, for the call only. |
| `char *const argv[]` | `argv: string[]` | Lends a `char *` per string, then `NULL`. |
| `const T *items` | `items: T[]` | Lends the elements, which C reads. |
| `T *items` | `@c(.Writes) items: T[]` | Lends the elements, which C writes in place. |
| `char *buf`, a buffer C fills | `@c(.Writes) buf: u8[]` | Lends the bytes, which C writes in place: a `string` cannot be written. |
| `size_t count`, the length of `items` | `count: u64 = @c_length(items)` | Leaves `count` out of the call, and passes the length of `items`. |
| `const T *x`, one value | `@c(.Reads) x: T` | Lends the address of a copy. |
| `T *x`, a scalar C reads and writes | `@c(.Writes) x: T` | Passes `x`, and returns what C left there. |
| `T *x`, one value C writes | `@c(.Out) x: T` | Leaves `x` out of the call, and returns it. |
| `char **s`, a string C writes | `@c(.Out) s: string` | Returns a copy of the string. |
| `T **items` and `size_t *count` | `@c(.Out, length = count) items: T[]` and `@c(.Out) count: u64` | Returns a copy of the `count` elements, and not `count`. |
| `struct S s` | `s: S` | Passes a copy. |
| `const struct S *s` | `@c(.Reads) s: S` | Lends the address of a copy. |
| `struct S *s` | `@c(.Writes) s: S` | Lends a copy, read back into `s` once C returns. |
| `void *p` | `p: CPointer`, or `p: CPointer \| null` | Passes an address C handed out; `null` is `NULL`. |
| `db *d`, which the call frees | `@c(.Frees) d: Db` | Stops the program if `d` was freed already, then marks it freed. |
| `db **d`, which C opens | `@c(.Out) d: Db \| null` | Returns a new resource. |
| `int (*f)(int)` | `f: fn(i32) -> i32` | Passes the address of a named function, not a lambda. |
| `int fcntl(int fd, int cmd, ...)` | `fn(fd: i32, cmd: i32, ..., flags: i32)` | Passes `flags` through the `...`; the prototype comes from a header. |

And of a C result:

| C result | Vader result | What the call does |
|---|---|---|
| `double` | `-> f64` | Returns it. |
| `size_t` | `-> @c(type = "size_t") u64` | Converts from the type the header names. |
| `const char *`, never `NULL` | `-> string` | Returns a copy; a `NULL` stops the program. |
| `const char *`, `NULL` for none | `-> string \| null` | Returns a copy, or `null`. |
| `char *`, which the caller frees | `-> @c(free_with = release) string` | Returns a copy, and passes the original to `release`. |
| `T *`, `count` elements | `-> @c(length = count) T[*]` | Returns a copy of the elements. |
| `struct S` | `-> S` | Returns a copy. |
| `void *` | `-> CPointer`, or `-> CPointer \| null` | Returns the address; a `NULL` stops the program, or is `null`. |
| `db *`, a resource C opens | `-> Db \| null` | Returns a new resource, or `null`. |
| `HANDLE`, which C keeps | `-> @c(.Lent) Handle` | Returns a resource no call may free. |
| `HANDLE`, `INVALID_HANDLE_VALUE` for none | `-> @c(invalid = -1) Handle \| null` | Returns `null` for that address. |

The rules: §*`@c`* and §*Allowed signature types*.

## What C writes back

`.Out` makes a parameter an output: the call leaves it out, C writes it, and the call returns it after C's own result.

```vader
# module "main"
# import "std/console"
# MATH: CLibrary: CLibrary { .headers = ["<math.h>"] }
// double frexp(double x, int *exponent);
@extern(MATH, "frexp")
split_float :: fn(x: f64, @c(.Out) exponent: i32) -> f64

main :: fn() -> i32 {
    [mantissa, exponent] :: split_float(48.0)
    println("48 = ${mantissa} * 2^${exponent}")
    return 0
}
```

```text
48 = 0.75 * 2^6
```

`.Reads` lends a value by address for C to read, `.Writes` for C to read and write: a struct or an array holds what C wrote once the call returns, and a number comes back as an output does. The rules: §*`@c`* and §*External functions > Access*.

## Arrays and their length

An array crosses as a pointer to its first element. An integer parameter whose default is `@c_length(buffer)` takes the length of `buffer`: the call leaves it out.

```vader
# module "main"
# import "std/console"
LIBC: CLibrary: CLibrary { .headers = ["<string.h>"] }

// void *memset(void *s, int c, size_t n);
@extern(LIBC, "memset")
fill :: fn(
    @c(.Writes) buffer: u8[],
    value: i32,
    @c(type = "size_t") count: u64 = @c_length(buffer),
) -> CPointer

main :: fn() -> i32 {
    bytes: u8[]: [0] * 6
    fill(bytes[2..<5], '*')
    println("${bytes}")
    return 0
}
```

```text
[0, 0, 42, 42, 42, 0]
```

A slice hands C part of the array. `type` names the C type when the header spells it otherwise, `size_t` for a `u64`. The rules: §*The length of an array* and §*`type`*.

## Strings and NULL

A `string` crosses as a NUL-terminated C string. A result that C may return as `NULL` is declared `| null`, and comes back as `null`. `system/libc` declares `LIBC`, the C library every process holds, and `getenv`, `char *getenv(const char *name)` in C, as `fn(name: string) -> string | null`:

```vader
# module "main"
# import "std/console"
# import "system/libc"
# main :: fn() -> i32 {
    value :: getenv("NO_SUCH_VARIABLE") else "unset"
    println(value)
#     return 0
# }
```

```text
unset
```

A result declared without `| null` says that C never returns `NULL` there: one stops the program, naming the C function. The string `getenv` returns belongs to C and is copied; one that the caller must free takes `@c(free_with = ...)`. The rules: §*Allowed signature types* and §*`free_with`*.

## Structs

A struct marked `@c_struct` mirrors a C struct, field by field, by name. It crosses by value, or by address with `.Reads` and `.Writes`.

```vader
# module "main"
# import "std/console"
LIBC: CLibrary: CLibrary { .headers = ["<stdlib.h>"] }

// typedef struct { int quot; int rem; } div_t;
@c_struct(LIBC, "div_t")
Division :: struct {
    quot: i32
    rem:  i32
}

// div_t div(int numerator, int denominator);
@extern(LIBC, "div")
divide :: fn(numerator: i32, denominator: i32) -> Division

main :: fn() -> i32 {
    division :: divide(17, 5)
    println("17 = 5 * ${division.quot} + ${division.rem}")
    return 0
}
```

```text
17 = 5 * 3 + 2
```

A C array member, `char name[16]`, takes a field of fixed length, `u8[16]`: C holds its elements in place.

A native build checks each field against the header: a member it does not name, another width, another offset fail the build. The rules: §*`@c_struct`*.

## What C hands out and takes back

Many libraries hand out an address that one of their functions takes back: `malloc` and `free`, `sqlite3_open` and `sqlite3_close`. A distinct type over `CResource` names one such kind, and `@c(.Frees)` marks the parameter that takes it back.

```vader
# module "main"
# import "std/console"
LIBC: CLibrary: CLibrary { .headers = ["<stdlib.h>"] }

/// A block of memory `malloc` hands out and `free` takes back.
Block :: CResource

// void *malloc(size_t size);
@extern(LIBC, "malloc")
allocate :: fn(@c(type = "size_t") size: u64) -> Block

// void free(void *ptr);
@extern(LIBC, "free")
release :: fn(@c(.Frees) block: Block) -> void

main :: fn() -> i32 {
    block :: allocate(64)
    defer release(block)
    println("allocated 64 bytes")
    return 0
}
```

```text
allocated 64 bytes
```

A resource knows whether it was taken back: a call that passes one freed already, a second `release(block)`, stops the program before C runs, where C would leave the behaviour undefined. The rules: §*`CResource`*.

## A binding from a header

A whole library is too long to bind by hand. `cimport`, in the [`tools/cimport`](https://github.com/yakanet/vaderlang/tree/main/tools/cimport) folder of the repository, runs the C compiler on a header and writes a module of `@extern` declarations:

```sh
cimport --module=sqlite --library=sqlite3 --constant=SQLITE \
    --header='<sqlite3.h>' --from=sqlite3.h --out=sqlite/sqlite.vader
```

The module is then the project's own source: commit it, and edit it to say what the header does not, such as which handle is a resource and which function frees it.

```vader norun
// sqlite: generated by tools/cimport from <sqlite3.h>.
// cimport: --module=sqlite --library=sqlite3 --constant=SQLITE --header=<sqlite3.h> --from=sqlite3.h

module "sqlite"

export SQLITE: CLibrary: CLibrary { .headers = ["<sqlite3.h>"], .link = ["sqlite3"] }

/// An open database.
export Sqlite3 :: CResource

// int sqlite3_open(const char *filename, sqlite3 **ppDb);
@extern(SQLITE, "sqlite3_open")
export sqlite3_open :: fn(filename: string, @c(.Out) pp_db: Sqlite3 | null) -> i32

// int sqlite3_close(sqlite3 *db);
@extern(SQLITE, "sqlite3_close")
export close_database :: fn(@c(.Frees) db: Sqlite3) -> i32
```

`cimport --update=sqlite/sqlite.vader` reads the header again when it changes: it keeps every declaration as written, a renamed `@extern` included, and adds what is new at the end. A function the binding cannot call safely is kept and marked `@c_refused("why")`, which makes every use of it an error. The rules: §*`@c_refused`*.

Callbacks, variadic functions and calls that wait have their own rules: §*Callbacks*, §*`...`* and §*`@c_blocking`*. A [WebAssembly](/docs/webassembly/) build calls no C library.

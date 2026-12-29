# `CResource`: what C hands out and takes back

Many libraries hand out a pointer that one of their functions takes back: `sqlite3_open` and `sqlite3_close`, `malloc` and `free`. A distinct type over `CResource` (`std/core`) names one such kind, and `@c(.Frees)` marks the parameter of the function that takes it back:

```vader
SQLITE: CLibrary: CLibrary { .headers = ["<sqlite3.h>"], .link = ["sqlite3"] }

Sqlite3 :: CResource

@extern(SQLITE, "sqlite3_open")
sqlite3_open :: fn(path: string, @c(.Out) db: Sqlite3 | null) -> i32

@extern(SQLITE, "sqlite3_close")
sqlite3_close :: fn(@c(.Frees) db: Sqlite3 | null) -> i32
```

A resource holds the address C handed out, and whether it was taken back. Vader code reads the address only as an integer, `i64(r)` or `u64(r)`, to name the resource where a number is wanted (a wait, a log); no integer converts into a resource. Two resources are equal (`==`) when they hold the same address, whether or not either was taken back.

## Passing a resource

What a call does with a resource:

- What C returns or writes through an output of a resource type is a new resource. A NULL is `null` when the declaration admits it, and stops the program otherwise.
- A call that passes a resource hands C its address. It stops the program, before C runs, when the resource was taken back already: a use after it was freed, or freeing it twice.
- A call that passes it as a `.Frees` parameter marks it taken back once C returns. Nothing takes one back on its own: `defer sqlite3_close(db)` does.
- A resource admits `null` where its type does: passed `null`, C receives NULL.

## Resources in a mirror

A resource in a field of a `@c_struct` mirror crosses as the address it holds:

- C reads NULL for a `null`. A call stops the program, before C runs, when a field holds a resource taken back already.
- Where C writes the mirror (`.Writes`), a field whose address C changed holds a new resource once C returns, NULL being `null` when the field admits it and stopping the program otherwise. A field C left as it was holds the resource it held.

```vader
@c_struct(KERNEL, "PROCESS_INFORMATION")
ProcessInformation :: struct {
    hProcess:    Handle | null = null
    hThread:     Handle | null = null
    dwProcessId: u32 = 0
    dwThreadId:  u32 = 0
}
```

Each resource is a value of its own: when C hands out an address it handed out before (`sqlite3_db_handle(stmt)` returns the database of a statement), the two resources do not share their state, and taking one back leaves the other as it was.

## `invalid`: another value for no resource

Where a function hands out an address beside NULL for no resource, as `FindFirstFileW` does with `INVALID_HANDLE_VALUE`, `invalid` on its result or its output names it, and the call treats it as NULL:

```vader
FindHandle :: CResource

@extern(KERNEL32, "FindFirstFileW")
find_first_file :: fn(pattern: u16[], @c(.Writes) data: u16[]) -> @c(invalid = -1) FindHandle | null

@extern(KERNEL32, "FindClose")
find_close :: fn(@c(.Frees) handle: FindHandle) -> bool
```

Why C handed out none is the library's to say, read the way it reports it (`errno`, `GetLastError`).

## `.Lent`: a resource C keeps

Some functions lend a resource that C keeps and takes back itself, as `GetStdHandle` does with the handles of the console. `.Lent` on the result says so: the resource it hands out passes to every call but a `.Frees` parameter, where it stops the program before C runs.

```vader
Handle :: CResource

@extern(KERNEL32, "GetStdHandle")
get_std_handle :: fn(which: i32) -> @c(.Lent, invalid = -1) Handle | null
```

It is an error when `.Frees` stands on a parameter that is not a resource type, beside `null` or not, or on a result, when `.Lent` stands anywhere but on a result of a resource type or of a `@c_struct` mirror, and when `invalid` stands anywhere but on a result or an output of a resource type, or is not an integer literal other than `0`. A resource crosses as a parameter, an output, a result, or a field of the mirror a parameter passes: in an array, a nested mirror, a mirror a function returns, or the parameter of a callback, it is an error.

# `@c_struct`: mirroring a C struct

A struct marked `@c_struct` mirrors a C struct, and can cross an `@extern` call as a parameter or as the result.

```vader
@c_struct(LIBC, "div_t")
Div :: struct { quot: i32, rem: i32 }

@extern(HELPER) fill_div :: fn(@c(.Writes) d: Div, quot: i32, rem: i32) -> void

@extern(LIBC, "div") c_div :: fn(numerator: i32, denominator: i32) -> Div
```

`@c_struct` takes two arguments:

- `from`, required, the `CLibrary` constant whose headers declare the C type. It is an error when that library lists no header.
- `name`, a plain string naming the C type (`"struct pollfd"`, `"div_t"`). Without it, the C type is the struct's own name, read as a `typedef` name.

A native build reads the C type from these headers, so a call of another library may cross the mirror, as when `memcpy` copies a `z_stream`:

```vader
ZLIB :: CLibrary { .name = "z", .headers = ["<zlib.h>"] }
MEMORY :: CLibrary { .name = "", .headers = ["<string.h>"] }

@c_struct(ZLIB, "z_stream")
ZStream :: struct { next_in: CPointer | null, avail_in: u32 }

@extern(MEMORY, "memcpy")
load_stream :: fn(@c(.Writes) to: ZStream, from: CPointer, @c(type = "size_t") size: u64) -> void
```

Each field is copied to and from the C member of the same name, which the C compiler places from the real header:

- by address, for a parameter with `@c(.Reads)` or `@c(.Writes)`, C receives a C struct filled from the mirror, copied back after the call with `.Writes`;
- by value otherwise, C receives a copy passed as the platform's ABI wants, and a result is copied into a new Vader struct, nested mirrors included.

A function that returns the address of a struct it keeps, as `readdir` does with its `struct dirent`, takes `@c(.Lent)` on its result. The call copies the struct into a new mirror before anything can overwrite it, and NULL is `null`. As for a mirror lent by address, the mirror may stop before the end of the C struct.

```vader
@extern(FILE_SYSTEM, "readdir")
read_entry :: fn(dir: Dir) -> @c(.Lent) Dirent | null
```

A mirror beside `null` without `.Lent` is an error: a struct C returns by value always holds one.

A mirrored field is a number, `bool`, `char`, `CPointer`, `CPointer | null`, an enum with a written width and no variant data, a resource (§*`CResource`*), an array of numbers with a fixed length, or another `@c_struct`. Any other field type, a plain struct included, is an error when the mirror crosses an `@extern`.

A member that is a C array, as `char d_name[256]`, takes a field of fixed length, `u8[256]`, whose elements C holds in place:

- C reads the elements of the array the field holds;
- where C writes the struct, the field takes a new array of that length;
- the width check compares the member with the length times the width of an element, and the signedness of the elements is not checked.

```vader
@c_struct(HELPER, "struct label")
Label :: struct {
    id:    i32
    tag:   u8[8]
    codes: u16[3]
}
```

A mirror is a contiguous leading prefix of the C struct: its members in order, from the first, none skipped. Lent by address, it may stop early, and the rest is ignored. Crossing by value, it names every member; the check misses only a member small enough to hide in the struct's tail padding.

A member that only shifts the next ones, as glibc's `__pad1` in the `struct stat` of arm64, takes a field marked `@c_pad`. Its name is free, since systems name such a member differently (musl writes `__pad`): the field holds its place in the mirror, nothing copies it to or from C, and the offset of the field after it checks where it sits. It is an error on a field that is not a number, and on a struct that mirrors nothing.

```vader
@c_struct(FILE_SYSTEM, "struct stat")
LinuxArm64Stat :: struct {
    st_dev:  u64 = 0
    // ...
    st_rdev: u64 = 0
    @c_pad
    pad:     u64 = 0
    st_size: i64 = 0
}
```

A native build checks each mirror against the header, and fails when:

- a field names no member of the C struct;
- a field's width or signedness differs from its member's (§*A mirrored field's width*);
- a field is not at its member's offset, as when a member is skipped;
- a mirror lent by address is larger than the C struct, or one crossing by value is not exactly its size.

Under `vader run` alone, nothing reports a mirror breaking these rules, which can hand C its fields at the wrong offsets.

A member that is itself a struct takes a nested mirror, a field whose type is another `@c_struct`: C holds it inline, Vader as a struct of its own, and each leaf is copied by its path (`.srWindow.Right`). A mirror nests at most 16 levels deep.

```vader
@c_struct(KERNEL, "SMALL_RECT")
SmallRect :: struct { Left: i16, Top: i16, Right: i16, Bottom: i16 }

// Whole, not `{ srWindow: SmallRect }`: `srWindow` is the fourth member, and a
// mirror that skipped the three before it would fail the offset check.
@c_struct(KERNEL, "CONSOLE_SCREEN_BUFFER_INFO")
ScreenBufferInfo :: struct {
    dwSize:              Coord
    dwCursorPosition:    Coord
    wAttributes:         u16
    srWindow:            SmallRect
    dwMaximumWindowSize: Coord
}
```

A C struct whose member order or offsets differ between systems (`struct stat`) takes one mirror per system, and a type the target chooses names the one a build uses (§*`VADER_OS`: the target as a value*).

## A mirrored field's width

A field's width is that of its Vader type, and must match its C member's exactly, signedness included, whichever way the copy runs. A type whose width differs between systems (`suseconds_t`: 4 bytes on Darwin, 8 on Linux) takes one mirror and one `@extern` per system, chosen with `@target` at the call (§*Target selection*), not the wider of the two.

## The opaque buffer, when there is no mirror to write

A C struct whose members Vader never reads can cross as a lent `u8[]` that nothing interprets, the same array handed back each time: `termios` in `lib/system/posix` (`tcgetattr` fills it, `tcsetattr` applies it).

Nothing checks the buffer: the callee writes `sizeof(struct ...)` bytes whatever the reserved size, so that size must cover the largest system in scope, or the write goes out of bounds unreported. Use it only when no mirror can exist: no member Vader needs to name, or no stable public layout.

# Compile-time execution

## `@comptime`

`@comptime` computes a value at compile time:

```vader
build_lookup_table :: fn() -> u32[] {
    result: u32[*]: []
    for i in 0..<256 {
        result.push(u32(i * i))
    }
    return result
}

TABLE :: @comptime build_lookup_table()
```

The call runs during compilation, and `TABLE` is a constant computed once. The value is a scalar, a string, an array, a struct, a tuple, a map or a set, nested at will; a function value, or a value depending on itself (directly or through other constants), is an error.

`@comptime` is written before the value it computes, which may be a block:

```vader
TABLE :: @comptime {
    result: u32[*]: []
    for i in 0..<256 {
        result.push(u32(i * i))
    }
    return result
}

// typed form: built at compile time
SQUARES: u32[]: @comptime { ... }
```

A block runs as a function body, where `return` or a trailing expression gives the value. The typed form `NAME: T: @comptime <expr>` gives the value the type `T`.

Without `@comptime`, a constant the compiler can fold, such as one over literals, enum variants and other constants, is computed during the build too. An overflow or a division by zero there is an error, and the compiler warns when one takes long to compute. Any other constant is computed at run time, the first time it is read. `@comptime` guarantees that the build computes the value, loops and statements included: any error while computing it stops the build rather than the program.

`@comptime` above a declaration is an error.

## Sandbox

A `@comptime` value can:

- compute, allocate and build data structures;
- print with `println`. The output is not part of the value.
- read the clock, the environment and the filesystem. The build is then no longer reproducible.
- read a file relative to its own source. A `@comptime` value runs with the directory of the file that declares it as working directory: `read_file_bytes("sprite.png", ...)` reads the file next to that source, and `current_working_directory()` returns that directory. `set_current_working_directory` moves the working directory of the value alone: the compiler, and the other values, keep theirs.

In a cross build, a `@comptime` value runs the `@target` bodies of the build machine, and a type the target chooses takes the build machine's branch, so that the code and the types it reads agree (§*`VADER_OS`: the target as a value*). `VADER_OS` and `VADER_ARCH` keep the target's values.

A `@comptime` value cannot:

- ask which machine the compiler runs on (`current_os`, `current_arch`, the dynamic FFI: `ffi_open`, `ffi_symbol`, `ffi_call`): it is rejected;
- call a `@singleton` function, or anything that reaches one, such as spawning a process or launching a task.

## Reflection / comptime intrinsics

A **reflection intrinsic** `@name(args)` is an expression answered from the types of the program, a constant once its type arguments are known, except `@field`.

An argument `T: type` is a type written out or a type parameter. `@size_of` also takes the type another reflection gives: `@size_of(@type_of(x))`, `@size_of(f.type)`. A wrong argument count or unknown name is an error.

In a member of a generic impl, a parameter of the impl bound to a struct, an array or a union has only its size and alignment: the members share one body for all of these. Asking which type it is, by its name, its fields, the traits it implements or a comparison (`f.type == Point`), is an error. Call a generic function from outside the impl instead.

| Signature | Result |
|-----------|--------|
| `@size_of(T: type) -> i64`, `@align_of(T: type) -> i64` | Width and alignment in bytes of a slot holding a `T`. |
| `@type_name(T: type) -> string` | Name of `T` as diagnostics print it: `"i32 \| string"`. |
| `@type_kind(T: type) -> string` | Shape of `T`. |
| `@min(T: type) -> T`, `@max(T: type) -> T` | Least and greatest value of `T`. |
| `@field_count(T: type) -> i64` | Number of fields of a struct or elements of a tuple, else 0. |
| `@variant_count(T: type) -> i64` | Number of variants of a union (nested unions flattened) or an enum, else 0. |
| `@field_index(T: type, name: string) -> i64` | Position of a field in the struct `T`. |
| `@satisfies(T: type, Trait: type) -> bool` | Whether `T` implements `Trait`. |
| `@type_of(x) -> type` | Static type of `x`, unevaluated. |
| `@fields(T: type) -> Field[*]`, `@fields(T: type, Bound) -> Field[*]` | Fields of the struct `T`, each implementing the traits of `Bound`. |
| `@type_args(T: type) -> type[*]` | Type arguments of a generic struct or trait instance, else `[]`. |
| `@field(x, name: string) -> <field type>` | Field `name` of `x`. |
| `@decorator(f, D: type) -> D` | The decorator `D` written on the function or the field `f`, every field filled (§*`@decorator`*). |
| `@call_site() -> SourceLocation \| null` | The place of each call, as the default of a parameter (§*The place of a call: `@call_site()`*). |
| `@c_length(array)` | The length of an array parameter, as the default of an integer parameter of an `@extern` (§*The length of an array: `@c_length`*). |

`@assert` checks them at build time:

```vader
@assert(@size_of(MyHotStruct) <= 64,
        "MyHotStruct must fit in a cache line")
@assert(@type_kind(KeyType) == "primitive" || @type_kind(KeyType) == "struct",
        "KeyType is not hashable")
```

### `@size_of` and `@align_of`

`@size_of(T)` measures the slot (a field, a local, a parameter), not the object a reference points at:

- 1 for `i8`, `u8`, `bool`; 2 for `i16`, `u16`; 4 for `i32`, `u32`, `f32`, `char`, `string`; 8 for `i64`, `u64`, `f64`;
- for an enum, an integer range type or a distinct type, the size of its representation (§*Representation*, §*Range types*, §*Distinct types*);
- 8 for the references: a struct, an array, a tuple, a function value;
- 16 for a union and a trait value (a value and its type);
- 0 for `null`, `void`, `type` and any type without a value at run time.

`@align_of(T)` is a scalar's width, 8 for a 16-byte slot.

### `@type_kind`

`@type_kind(T)` is one of `"primitive"`, `"struct"`, `"enum"`, `"union"`, `"array"`, `"tuple"`, `"fn"`, `"trait"`, `"type"`, `"any"` and `"unknown"`, a fixed set compared as a whole. A range type is `"primitive"`, and a distinct type has the kind of its backing type (§*Distinct types*).

### `@decorator`

`@decorator(f, D)` is the value the decorator `D` written on `f` builds: its arguments computed where they are written, its other fields at their defaults.

```vader
Route :: decorator(.Function) {
    path: string
    method: string = "GET"
}

@Route("/users")
list_users :: fn() -> string = "users"

main :: fn() -> i32 {
    route :: @decorator(list_users, Route)
    println("${route.method} ${route.path}")   // GET /users
    return 0
}
```

- `f` names a function of the module, and `D` is written on it once; anything else is an error.
- In `@comptime for f in @fields(T)`, `f` is also the variable of the loop: `@decorator(f, D)` is then a `D | null`, the decorator written on that field, or `null` when it carries none. `D` must be a decorator of fields, not `repeatable`.
- It is read in a function body. A constant cannot read it: the value of a decorator may be computed after the constants are.

### `@min` and `@max`

`@min(T)` and `@max(T)` are constants of `T`, for an integer type, a range, `char`, a type parameter bounded by `Int` (§*Range types*) or an enum without variant data (§*Values*); any other `T` is an error.

### `@satisfies`

`@satisfies(T, Trait)` is true when `T` implements `Trait` by an impl the calling module sees or a built-in one (an enum's `Equals` and `Hash`), the same under `@assert` and in a function body.

- A generic impl counts only for the arguments its bounds admit: under `Box<T> implements<T: Display> Display`, `Box<Point>` satisfies `Display` only when `Point` does.
- Arguments written on `Trait` are compared, its defaults filled in: `Money implements Add<Money, Money>` satisfies `Add<Money, Money>`, not `Add<i32, i32>`.
- A `Trait` that is not a trait gives false.

### Fields: `@fields`, `@field_index` and `@field`

`@fields` and `@field_index` take a struct; a `T` known to be another type is an error.

- `@fields(T)` lists the fields as a `Field[*]` (`std/core`), each with its `name`, a `string`, and its `type`. A type being known at compile time only, the list is walked by a `@comptime for` or counted by `.len()`; so is that of `@type_args`. A `Field` holds a type, so no parameter, field or local has it for a type.
- `@fields(T, Bound)` gives the same array, and a field of `T` that does not implement every trait of `Bound` is an error. `Bound` is written as the bound of a type parameter is: `Display`, `Equals & Display`.
- `@field_index(T, "name")` counts from 0, and `name` is a string literal naming a field of `T`.
- `@field(x, "name")` reads `x.name`, under the same type, `@internal` and narrowing rules; `name` is a string literal, or `f.name` in `@comptime for f in @fields(T)`. Under the second form, a field marked `@internal` is read from any module, as `@fields` lists it.

## `@comptime for` over reflected fields

`@comptime for x in e { ... }` copies its body at compile time once per element of `e`, with `x` bound to it. `e` is an array known at compile time, of at most 256 elements, such as an array literal, `@fields(T)` or `@type_args(T)`.

In `@comptime for f in @fields(T)`, `f.name` and `f.type` are constants in each copy, and `@field(x, f.name)`, where `x` is a `T`, is a plain field access.

```vader
Pair :: struct<K, V> {
    key:   K
    value: V
}

print_sizes :: fn() -> void {
    @comptime for f in @fields(Pair<u8, i64>) {
        println("${f.name}: ${@size_of(f.type)}")    // "key: 1", then "value: 8"
    }
}
```

The body is checked once, for every field. `@field(x, f.name)` is then a value of a type parameter bounded by the traits given to `@fields`: the body calls their members on it and passes it to a generic function that asks for them. Without a bound, it can only be held, passed on or tested.

```vader
Describe :: trait {
    describe :: fn(self) -> string
}

print_fields :: fn<T>(value: T) -> void {
    @comptime for f in @fields(T, Describe) {
        println("${f.name}: ${@field(value, f.name).describe()}")
    }
}
```

A trait lets a struct say more about its fields with decorators: one to leave a field out, one to say how it is written.

```vader
secret :: decorator(.Field) {}
label :: decorator(.Field) { text: string }

Loggable :: trait {
    log_line :: fn(self) -> string {
        out := ""
        @comptime for f in @fields(Self, Display) {
            if @decorator(f, secret) != null {
                continue
            }
            mark :: @decorator(f, label)
            name :: if mark == null { f.name } else { mark.text }
            out += "${name}=${@field(self, f.name)} "
        }
        return out
    }
}

@auto(Loggable)
Login :: struct {
    @label("login")
    user: string
    @secret
    session: Socket
}

Login { .user = "vader", .session = socket }.log_line()    // "login=vader "
```

- A field left out by an `if @decorator(f, D) != null { continue }` that the body starts with need not implement the traits given to `@fields`: here `Socket` has no `Display`. The body may start with several of them, one per decorator. The same `if` further down, or another condition, skips the field too, but the field has to implement the traits.

- When `T` is a type parameter, the fields are checked for each type it stands for. When it is the `Self` of a trait's default member, they are checked at each impl that inherits the member.
- A trait's default member goes down the fields by naming its own trait: `@fields(Self, Describe)` in a member of `Describe`.
- `continue` goes on with the next copy, `break` leaves every copy, and a copy's defers run when it is left.
- A destructuring binding (`[k, v]`) is an error.

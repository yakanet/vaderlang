# Enums

```vader
Direction :: enum {
    North,
    South,
    East,
    West,
}
```

An enum is a closed set of named variants, each a constant of the enum's type, which may carry data (§*Variant data*).

## Access

A variant is named `EnumName.VariantName`:

```vader
d :: Direction.North
```

## Dot-shorthand inference

`.Variant` stands for a variant of the enum the context gives:

```vader
is_north :: fn(d: Direction) -> bool = d == .North
move_towards(.South)        // parameter type is Direction
```

The context gives an enum in:

- a slot typed by the enum: a declaration, an assignment, a struct field or its default, an argument, a `return` value or expression body, an element of an array literal in a typed slot;
- the value of a `match` arm or an `if` branch that fills such a slot;
- an operand of `==` or `!=` whose other operand is an enum, or a union holding one (`Direction | null`), and an element of an array literal on the right of `in`.

Two enums may share a variant name: the shorthand takes the enum the slot names. In a slot typed by a union, it takes the one enum of the union that has the name. A shorthand is an error where:

- the context names no enum (`x :: .Red`);
- several enums of the union have the name: write `Color.Red`;
- it is an argument that several overloads accept under different enums.

The compiler warns about `Enum.Variant` in a slot that already names that enum, a nullable one (`Direction | null`) included. It does not warn where the prefix matters:

- an unannotated local (`d :: Direction.North`);
- a slot typed by a union of two enums that share the variant name;
- any argument of an overloaded call, where the prefix can select the overload (`pick(Fruit.Red)`).

## Variant patterns

An arm on an enum variant is written `.Variant`, without `is`; the qualified form `Direction.North` does not parse in a pattern. A `match` on an enum must give every variant an arm, or have a `_` arm.

```vader
match d {
    .North -> "north"
    .South -> "south"
    .East  -> "east"
    .West  -> "west"
}
```

Over a union, `.Variant` matches that variant of the enum the union holds, and no other value:

```vader
label :: fn(d: Direction | null) -> string = match d {
    .North                 -> "up"           // d is a Direction here
    .South | .East | .West -> "elsewhere"
    null                   -> "nowhere"
}
```

- When several enums of the union have the variant, the arm is an error. An `is Direction` arm above settles it: the arms below see what it leaves.
- A name that no enum of the scrutinee declares is an error, and so is a variant pattern over a scrutinee that holds no enum.
- A variant an arm above already took draws a warning.

## Equality and hashing

`==` and `!=` compare enum values by variant (§*Equality*). Every enum implements `Equals` and `Hash` without a written impl, and `c.equals(d)` is `c == d`. Writing an `Equals` or a `Hash` impl for an enum is an error.

## Values

```vader
Level :: enum { Low, Mid, High }   // values 0, 1, 2

@min(Level)                        // Level.Low
@max(Level)                        // Level.High
i32(Level.Mid)                     // 1
Level(2)                           // Level.High
Level(n)                           // stops the program unless n is 0, 1 or 2
Level(5)                           // error: 5 is no value of Level
Level.Mid + 1                      // error: an enum has no arithmetic
for l in Level { ... }             // Low, then Mid, then High
[...Level]                         // an array of the three, in that order

if n in Level {                    // n: i64
    return Level(n)                // n is a 0..=2 here
}
```

An enum without variant data is a named set of integers, the values of its variants. It stays nominal: no widening into an integer.

- `@min(E)` and `@max(E)` give its variants of least and greatest value.
- `x in E` tests an integer against its values (`x !in E` negates it), and is a constant where the type of `x` decides it. When the values are consecutive, it narrows `x` to them, as a range test would; an enum with a gap in its values narrows nothing.
- `E(x)` converts as `Hour(x)` does (§*Range types*); a non-integer `x` is an error.
- `for d in E` walks its variants in declaration order.

**Details.**

- On an enum with no variant, `x in E` is `false`, `for` takes no turn, and `@min`, `@max` and `E(x)` are errors.
- On an enum with variant data, `@min`, `@max`, `x in E` and `E(x)` are errors; `for d in E` still walks its variants.
- They work the same through a namespace or a renamed import.

## Representation

### Backing type

An enum value is held as an integer, its **backing type**. Without a written width, it is the narrowest integer that holds every variant value: unsigned when none is negative (`u8` to `u64`), signed otherwise (`i8` to `i64`). A `(type)` after `enum` writes it:

```vader
Direction :: enum(i32) { North, South, East, West }
```

- The written type is one of `i8` to `i64` and `u8` to `u64`, or a distinct type over one of them.
- `@size_of`, a field and an array element of the enum take the width of its backing type.
- An inferred width grows with the values. An `@extern` function takes only an enum whose width is written (§*Allowed signature types*).
- An enum with variant data is sized by its number of variants instead (§*Variant data*).

### Variant indices

Each variant has an integer value: `0` for the first, the previous plus one for the others, unless `= value` writes it:

```vader
Priority :: enum(u8) {
    Low    = 10,   // 10
    Medium,        // 11
    High   = 20,   // 20
    Critical,      // 21
}
```

Two variants with the same value are an error, and so is a value that does not fit the written backing type.

### Memory model

An enum value is a value, copied on assignment as a `bool` is.

## Variant data

An enum header may name a struct, alone (`enum(Info)`) or before the width of the values (`enum(Info, i32)`). Each variant then carries a constant value of that struct, its **data**, written as the struct's fields after the variant's name:

```vader
StatusInfo :: struct {
    code:   i32
    reason: string
    retry:  bool = false
}

HttpStatus :: enum(StatusInfo) {
    Ok          { .code = 200, .reason = "OK" },
    NotFound    { .code = 404, .reason = "Not Found" },
    Unavailable { .code = 503, .reason = "Service Unavailable", .retry = true },
}

line :: "HTTP/1.1 ${s.code} ${s.reason}"   // s : HttpStatus
info :: StatusInfo(s)                       // a copy of the whole value
```

A lone header argument is the width when it is an integer type or a distinct type over one, and the data when it is a struct. Any other argument is an error: `enum(string)`, `enum(string, i32)`.

- Each block is checked as a literal of the data struct, its errors reported on the variant. It may give its values by position, `Ok { 200, "OK", false }` (§*Values by position*). A variant may omit its block when every field has a default. A block on an enum without data is an error.
- The data holds only scalars, strings and enums; a field that holds a reference (a struct, an array) is an error.
- Every value in the data must be computable at compile time.
- Each variant also has an integer value, written after its block (`Ok { ... } = 200`) and numbered as in any enum (§*Values*). A written width bounds the values.
- `v.field` reads a field of `v`'s data, and `Info(v)` the whole value. The data is frozen, as a module constant is (§*Frozen values*): writing it or lending it to a function that modifies it is an error, and a name bound to it holds a copy. `HttpStatus.code` stays a variant lookup.
- An enum value is stored in the narrowest unsigned integer that can number the variants, whatever width the header writes.
- `i32(s)` gives the written value, and so does an `@extern` parameter of the enum, through a function value too (§*Allowed signature types*). Interpolating renders through `Display`, never the written value.

## `Display`

An enum implements `Display` only on request: interpolating one that does not is an error. `@auto(Display)` writes an ordinary impl that renders each variant as its name (§*`@auto`*):

```vader
@auto(Display)
Direction :: enum { North, South, East, West }

"${Direction.East}"   // "East"
```

For any other text, implement the trait:

```vader
Direction implements Display -> match self {
    .North -> "N"
    .South -> "S"
    .East  -> "E"
    .West  -> "W"
}
```

- In a generic, a `T` bound to an enum renders through the enum's `Display`, in a generic impl too (`Box<Direction>`). A `T` bound to a distinct type over a primitive, an integer range type or an enum renders through the distinct's `Display`, in a generic impl too (`Box<Meters>`).
- Interpolating a union that holds an array of enums or of distinct types is an error, and so is interpolating an array of such unions: narrow first. A distinct type renders through its own `Display` inside a union, and through its backing type's when it has none.

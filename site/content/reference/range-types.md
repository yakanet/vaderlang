# Range types

A **range type** holds the integers of an interval. It is declared over the abstract integer `Int`, or written in place of a type:

```vader
Hour :: Int in 0..=23
Offset :: Int in -12..=14

Clock :: struct {
    hour: Hour
    minute: 0..<60
}
```

- The bounds are integer literals, the least first, within `i64` (the greatest may reach `u64.max`). `Int in 5..=1`, a bound that is not a literal, and a base other than `Int` are errors.
- `Int` only names the base of a range: a value, a parameter or a field typed `Int` is an error.
- `Name :: Int in ...` is a transparent name for the range; `Slot :: Hour` declares a distinct type (§*Distinct types*).
- In value position, `r :: 0..=23` is a `Range<i32>` value, not a type.

Each machine integer is the range of its values (`u8` is `Int in 0..=255`), and a range with the same bounds is that integer: `Octet :: Int in 0..=255` is a `u8` shown under its name, with the closed and checked arithmetic of a `u8` (§*Integer overflow*).

A range is stored, in a field or an array alike, in the narrowest integer that holds it, unsigned when it has no negative value: `Hour` is a `u8`, `Offset` an `i8`. Its `Display`, `Equals` and `Hash` are that integer's.

A literal stored in a range must be one of its values, wherever it goes: `h: Hour = 30` is an error, and so is `30 ->` in a `match` on an `Hour`.

A range widens to any integer type that holds all its values (§*Implicit numeric coercion*). Through a function type or a union, it widens only to the integer it is stored in: a `fn() -> Hour` is a `fn() -> u8`.

```vader
next_hour :: fn(h: Hour) -> Hour = (h + 1) % 24   // h + 1 is a 1..=24

part_of_day :: fn(h: Hour) -> string {
    if h < 12 {
        return "morning"                           // h is a 0..=11 here
    }
    return "afternoon"                             // and a 12..=23 here
}

parse_hour :: fn(n: i64) -> Hour | null {
    if n in Hour {
        return n                                   // n is an Hour: nothing left to check
    }
    return null
}
```

## Arithmetic on ranges

Arithmetic on ranges is computed over the integers, and its type is the interval of its possible results.

- Storing a result in a narrower range is an error: `next: Hour = h + 1` and `h += 1` are rejected.
- A local takes the type of its first value: after `next := h + 1`, `next = next % 24` is an error, since `0` is outside `1..=24`. Annotate it (`next: i32 = h + 1`).
- A primitive operand absorbs a range that fits in it: `h * x` with `x: i32` is an `i32`.
- A bitwise operation needs a machine integer: `h & 1` is an error, `u8(h) & 1` is not.

## Narrowing a range

A comparison narrows a range where it holds, as `is` narrows a union (§*Type tests and narrowing*).

`@min(T)` and `@max(T)` are the bounds of an integer type (`@max(Hour)` is `23`). `x in T` tests an integer against them and, where it holds, narrows `x` to `T`, a primitive `x` too, with no check that could stop the program. `in`, `@min` and `@max` also take `char` and an enum without variant data; on any other type they are errors.

## Converting to a range

`Hour(x)` converts an integer into the range and stops the program, in every build, when `x` lies outside it. A literal outside the range, a float, a source that holds none of its values, and one typed by a type parameter without an `Int` bound are errors; `E(x)` and `char(x)` follow the same rule. A distinct over a range converts as the range does, and back (`Hour(s)`) with nothing to check.

In a generic function, a `T` bound to a range is checked as `Hour(x)` checks it wherever a call or an operator gives one back: `fn<T: Add>(a: T, b: T) -> T = a + b` stops at `Hour` values 20 and 10. There, inside a type argument, a range is read as its integer (a `Box<Hour>` is a `Box<u8>`), except as an array element (`Hour[]` binds `T` to `Hour`).

## Functions over `Int`

A function generic over integers declares `T: Int`, which takes any integer type within `i64`, range or primitive, alone or beside traits (`T: Int & Display`). In the body, `@min(T)`, `@max(T)`, `x in T` and `T(x)` work as on a range type, and a value of `T` computes as an `i64`. A computed value becomes a `T` again through `x in T` or `T(x)`:

```
clamp_to :: fn<T: Int>(n: i64) -> T {
    if n in T {
        return n
    }
    if n < @min(T) {
        return @min(T)
    }
    return @max(T)
}

wrap_next :: fn<T: Int>(x: T) -> T =
    T((x - @min(T) + 1) % (@max(T) - @min(T) + 1) + @min(T))
```

## Range rules in detail

- Operations: `/` truncates toward zero and `%` takes the sign of the dividend, as at run time. A result past 64 bits is an `i64`, checked like any other. A `char` literal stands for its code point (`b - '0'` past `b in '0'..='9'` is a `0..=9`). A comparison gives a `bool`.
- A primitive beside a range that holds it reads as the range of its values (`b + r` with `b: u8` and `r: 0..=300` is a `0..=555`); a range that neither fits nor holds the primitive is an error. A shift's count may be a range.
- Narrowing applies to a binding or a field chain, with the logic of `!`, `&&`, `||` and a guard that leaves the block. The other side of the comparison is a literal or a range value, read by its bounds: `h < k` with `k: 1..=5` holds `h` within `0..=4`.
- `==` narrows to the compared values; `!=` removes a value only at an end (`h != 23` gives a `0..=22`, `h != 12` the whole `Hour`).
- Ranges join at a true `||` (`if h < 6 || h > 20` sees an `Hour`), at the branches of an `if` or a `match`, and at the `return`s of a function whose result type is inferred; a free literal branch stands for its value. A union written in the source keeps its ranges apart, and a side no value reaches is `never`.
- A write to a narrowed binding, a destructuring one included, ends the narrowing and is checked against its declared range (§*Assignment*): `x = 0` is legal where `x == 23` holds.
- A comparison does not narrow a machine integer, named or primitive. Where `x in T` fails, a range `x` is narrowed past the end `T` covers, a primitive `x` is not narrowed. When the type of `x` decides the test, it is a constant (`x` is still evaluated). `x !in T` negates it, and `x in 0..<12` with literal bounds narrows the same way, though the test stays the `contains` of `Range`.
- A narrowed value is a value of the range for what follows: past `if n !in Hour { return }` on an `i64`, `n * 1000` is a `0..=23000`, `a := n` an `Hour`, `[n, n]` an `Hour[]` of bytes, and `n << 8` an error. Narrowed to the bounds of a machine integer, it is that integer: past `n in u8`, `acc := n` is a `u8`, and `acc = acc * 2` stops the program once `acc` passes `127`.
- A comparison with `@min(T)` or `@max(T)` narrows as its literal does. The number of values of `T` is `@max(T) - @min(T) + 1`; `x in char` narrows nothing.
- `lo..=hi` on two `Hour` values is a `Range<Hour>`, and `h..=30` on an `Hour` a `Range<0..=30>`: the element is what the bounds join into.
- `Octet(x)` converts as `u8(x)` does (§*Casts*), with no check that stops the program. A member returning `Self` returns the integer (`h.add(k)` is a `u8`), and is not checked inside another type (`Self | null`).
- In a `fn<T: Int>`, a non-integer source of `T(x)`, a value of a non-`Int` type parameter included, is an error; a value of `T` goes where an `i64` goes (`i64`, `i64 | null`), never into a narrower slot.

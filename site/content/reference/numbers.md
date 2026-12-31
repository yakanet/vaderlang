# Numbers and primitive types

## Primitive types

| Category | Types |
|----------|-------|
| Boolean | `bool` |
| Unsigned integers | `u8`, `u16`, `u32`, `u64` |
| Signed integers | `i8`, `i16`, `i32`, `i64` |
| Floats | `f32`, `f64` |
| Text | `char` (a Unicode scalar value), `string` (UTF-8) |
| Foreign pointer | `CPointer` (§*Allowed signature types*) |
| Null | `null` |
| Metatype | `type` (compile time only, below) |

```vader
flag: bool: true
byte: u8: 255                    // u8 is Int in 0..=0xFF, declared in std/core
offset: i64: -9000000000
ratio: f32: 0.5
letter: char: 'é'                // one Unicode scalar value
name: string: "héllo"            // UTF-8
missing: string | null: null

name.len()                       // 5, an i64
@size_of(u16)                    // 2, an i64
count: int: 0                    // error: there is no type `int`
```

- The eight integer types are ranges of `Int` (§*Range types*), declared in the `std/core` prelude: a program built without the standard library has none of them.
- Each numeric type has one name, giving its kind and width: no `int`, `long`, `float`, `double` or `byte`.
- No integer type takes the width of the target: a foreign `size_t` is a `u64` that the `type` of `@c` spells for C (§*`type`*), and a `CPointer` converts to and from an `i64` or a `u64`.
- A length, an index and a size are an `i64` on every target: `len()`, `byte_len()`, `@size_of(T)`.

```vader
width :: fn<T>(x: T) -> i64 = @size_of(T)

width(byte)                      // 1: T is u8
word :: u16                      // a local name for a type
@size_of(word)                   // 2
@size_of(@type_of(offset))       // 8: the static type of offset, unevaluated
@type_of(offset) == i64          // true: two types compare (§*Equality > Two types*)
picked :: if flag { u8 } else { u16 }   // error: a type chosen while the program runs
```

A type may stand where an expression does. Its type is the **metatype**, `type`, and its value is known at compile time only: a program holds none. So a type written as an expression, or given by `@type_of(x)`, is:

- an operand of `==` or `!=`;
- the argument of an intrinsic (§*Reflection / comptime intrinsics*);
- what a local or a constant names (`word :: u16`);
- an element of the list a `@comptime for` walks (`@fields(T)`, `@type_args(T)`).

Anywhere else it is an error: an argument, a field, an element of an array, the value an `if` picks in a body. A function takes a type as a type parameter: `width<u16>(x)`.

A function may return a `type`, for a `@comptime` constant only. The constant is compared and measured, but does not name the type of a value yet:

```vader
pick :: fn(wide: bool) -> type = if wide { u64 } else { u16 }

Word :: @comptime pick(true)
Word == u64                      // true
@size_of(Word)                   // 8
w: Word: 3                       // error: Word is not written out
pick(true) == u64                // error: pick runs for a constant only
```

## Default integer

```vader
x :: 42                          // an i32: no context
y :: 2.5                         // an f64
big :: 9000000000                // error: does not fit an i32, the default
wide: i64: 9000000000            // the annotation gives the type
n + 9000000000                   // an i64, with n: i64

low: i8: -128                    // one literal, not a negation
over: u8: 300                    // error: 300 is not in u8
unsigned: u32: -1                // error: -1 is not in u32
```

An integer literal with no concrete context is an `i32`, a float literal an `f64`.

A literal in a concrete integer context is checked against that type at compile time, as a char literal is (§*Char literals*), and never truncates or wraps.

```vader
show :: fn(v: u8 | string) -> string = "${v}"
pick :: fn(v: i32 | i64 | string) -> string = "${v}"

show(5)                          // 5 is a u8, the union's only integer
5.show()                         // the same, as a UFCS receiver
show(300)                        // error: 300 is not in u8
pick(5)                          // 5 is an i32, the default
v: u8 | i16 | string: 5          // error: u8 or i16; write u8(5)
```

A literal into a union takes the default of its family (`i32`, `f64`, or `char` for a char literal) when the union has it, otherwise the union's only member of that family.

## Implicit numeric coercion

```vader
b: u8: 200
i: i32: 1000
w: i64: b                        // a u8 into an i64: nothing to write
n: u8: i                         // error: an i32 into a u8 takes u8(i)

b + i                            // 1200, an i32: the type that holds the other
u: u32: 7
u + i                            // error: neither u32 nor i32 holds the other

describe :: fn(x: i32) -> string = "i32"
describe :: fn(x: i64) -> string = "i64"
describe(b)                      // "i32": the tightest parameter wins
```

An integer type goes into any integer type that holds all its values, with no conversion written. This holds in every slot (an argument, a return value, a field, an initializer, an assignment, an array or tuple element) and into a union through such a member.

An operation or comparison between two integer types is computed in the type that holds the other; when neither holds the other, it is an error. Where paths join (the branches of a value `if` or `match`), the same rule applies.

Among overloads, the parameter that holds the argument most tightly, in the fewest bits, wins. Two parameters of as many bits tie.

```vader
bytes: u8[*]: [1, 2]
ints: i32[*]: bytes               // error: no widening inside an array
maybe: i32 | null: b             // a bare u8 goes into i32 | null
r: f64: i                        // error: an integer into a float takes f64(i)
```

The widening does not reach through a container, a function type or a union: a `u8 | null` is not an `i32 | null`. A float never widens: an `f32` into an `f64`, and an integer into a float, take a cast.

## Numeric-literal context-sensitivity

```vader
Page :: struct {
    size: u64 = 4096                    // a field default: a u64
}
larger :: fn<T: Comparable>(a: T, b: T) -> T = if a > b { a } else { b }

limit: u16: 1000                        // a typed declaration: a u16
mask: u64: ~0                           // through ~: 18446744073709551615
next :: limit + 1                       // the other operand: a u16
top :: larger(limit, 3)                 // T is u16, so 3 is a u16
size :: if flag { 0 } else { capacity } // the other branch: a u64, with flag: bool, capacity: u64
limit + 70000                           // error: 70000 is not in u16

zero :: fn<T>(x: T) -> T = 0            // error: T is not a numeric context
```

A free literal takes the type of the slot it lands in, with no conversion at run time. The type comes from:

- the slot: a typed declaration, a field default, a call argument, a struct literal field, a `return` under a declared return type, an index (the key type of the `Index` impl), and the other operand of a comparison or arithmetic operation when it has a concrete numeric type;
- the outer slot, through unary `-` and `~`;
- a generic call: the type substituted once the type parameters are inferred, in a plain call, a generic UFCS call and a call through a namespace import;
- the other branch of an `if`, when that one has a concrete numeric type.

## Integer overflow

```vader
b: u8: 250
b + 10                           // stops the program, or 4 in a release build
b.add(10)                        // the same as b + 10
b +% 10                          // 4 in every mode
0 -% b                           // 6: -b, wrapped

LIMIT: u8: 250
NEXT :: @comptime LIMIT + 10     // error: overflow while folding a constant
LATER :: LIMIT + 10              // error too: the compiler computes it
```

An integer `+`, `-`, `*` or unary `-` whose result leaves its type, at that type's own bounds, stops the program, except in a release build, where it wraps, in two's complement at the type's width (`docs/TOOLING.md` *`vader build`*).

An overflow or a division by zero in a constant the compiler folds is a compile error.

The **wrapping operators** `+%`, `-%` and `*%` (and `+%=`, `-%=`, `*%=`) wrap in every mode and when a constant folds, at the width of their operands, 8 and 16 bits included. They take integer operands only, and no trait overloads them. There is no wrapping negation.

An integer division by zero stops the program in every mode (§*Run-time checks*). A narrowing cast truncates (§*Casts*), and a shift never stops the program (§*Operators*).

## Casts

A conversion is written as a call to the target type:

```vader
x: i32: 42
y: i64: x                  // widening, no cast needed
z: u8: u8(x)               // narrowing cast, keeps the low bits (300 -> 44)
```

A conversion that can fail, such as parsing, is a function returning a union:

```vader
n: i64 | ParseError: parse_int("42")
```

### `char` and integers

A `char` is a Unicode scalar value: a code point from U+0000 to U+10FFFF, the surrogates `D800` to `DFFF` excluded, held as a `u32`.

- An integer conversion reads its code point (`u32(c)`).
- `char(x)` converts an integer, checked in every build: the program stops on a value that is not a scalar value.
- A distinct type over an integer converts as its backing type does, and one over `char` (`Glyph :: char`) is checked as `char`.
- A type that implements `Into<char>` converts through it.
- A UTF-16 surrogate is a code unit, an integer (`is_surrogate(unit: u32)` in `std/string`).

The following are errors:

- a literal that is not a scalar value (`char(0xD800)`);
- a source type none of whose values is a scalar value;
- a float or an enum: convert it to an integer first.

```vader
c    :: 'A'
n    :: u32(c)            // 65
back :: char(n + 1)       // 'B', checked
```

## Float bit patterns

A cast converts the value (`u64(3.7)` is `3`). The **IEEE 754 bit pattern** of a float, the same bits unconverted, is read with `to_bits` and `from_bits`:

```
x: f64: 3.0
bits :: x.to_bits()        // u64 0x4008000000000000, the exact IEEE bits
back :: bits.from_bits()   // f64 3.0, round-trips bit-for-bit
```

Both are in the prelude: `f64.to_bits() -> u64` (`FloatBits`), `u64.from_bits() -> f64` (`BitsFloat`), `f32.to_bits() -> u32` (`Float32Bits`) and `u32.from_bits() -> f32` (`Bits32Float`).

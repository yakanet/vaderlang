# Operators

```
Arithmetic   : + - * / %
Wrapping     : +% -% *%  (integers only: the result wraps around the operand's width)
Bitwise      : & | ^ ~ << >>  (a shift's count keeps its low 5 bits, 6 for a 64-bit type: `1 << 33` on an `i32` is 2, `u8(1) << 9` is 0)
Comparison   : == != < <= > >=
Identity     : === !==   (same object; references only, §*Identity*)
Membership   : in   (sugar for `right.contains(left)`)
              !in   (sugar for `!right.contains(left)`)
Type test    : is Type   (in `match` arms and in `if`/`else` conditions; narrows the scrutinee)
              !is Type   (same as `!(x is Type)`)
Logical      : && || !
Assignment   : =  (also compound : += -= *= /= %= +%= -%= *%=, each `lhs op= rhs` meaning `lhs = lhs op rhs`, `lhs` evaluated once)
Declaration  : x :: value   x := value   x: T: value   x: T = value   (§*Binding forms*)
Range        : 0..<10 (exclusive)  0..=10 (inclusive)
Cast         : Type(expr) (numeric ↔ numeric, char ↔ integer)
Field access : .name
Index access : [expr]
```

`a % b` is what is left of `a / b`, rounded towards zero: it has the sign of `a`, `-7 % 2` is `-1`. On floats it is exact, and `NaN` when `b` is zero or `a` infinite:

```vader
7.5 % 2.0                        // 1.5
-7.5 % 2.0                       // -1.5
```

Characters compare by code point. Strings compare by bytes, which for UTF-8 is also code-point order.

## Membership: `in`

`x in c` calls `c.contains(x)` from the `Contains<T>` trait (§*Operator overloading*), and `x !in c` negates it.

With a type on the right, `in` tests the values of that type:

- `x in Hour` checks an integer against the bounds of an integer type (§*Range types*);
- `x in Weekday` checks against the values of an enum (§*Enums*);
- `x in char` checks against the Unicode scalar values (§*Casts*).

The left operand must have the element type that `contains` expects. With `r: Range<i32>`, `n in r` is an error for `n: i64` and for an `i32 | null`, as `r.contains(n)` would be. A free literal on the left takes the element type: `4_000_000_000 in r` is valid for `r: Range<i64>`.

A literal range or array on the right takes the type of the left operand (its backing type, for a distinct type). A union on the left gives it no type.

```vader
n in 5_000_000_000..=6_000_000_000   // n: i64, the range is a Range<i64>
b in [' ', '\t']                     // b: u8, the array is a u8[]
b in -1..=3                          // b: u8, error: -1 is not a u8
s in "a"..="m"                       // error: Range<string> does not implement Contains
```

## Assignment

A variable's type is fixed by its declaration. Every assignment (`x = v`, `arr[i] = v`, `m[k] = v`, `obj.f = v`, and the compound forms) must give a value assignable to the declared type, `Into` conversions included, as for the initializer.

The check uses the declared type even where the variable is narrowed. Inside `if x is A { ... }`, `x = b` is allowed when `b` fits the declaration of `x`, and it ends the narrowing.

## Operator precedence

From the tightest (level 1) to the loosest:

| Level | Operators                              | Associativity |
|-------|----------------------------------------|----------------|
| 1     | postfix `.`, `[]`, `()`                | left           |
| 2     | prefix `-`, `!`, `~`                   | right          |
| 3     | `*`, `/`, `%`, `*%`                    | left           |
| 4     | `+`, `-`, `+%`, `-%`                   | left           |
| 5     | `<<`, `>>`                             | left           |
| 6     | `&`                                    | left           |
| 7     | `^`                                    | left           |
| 8     | `\|`                                   | left           |
| 9     | `..<`, `..=`                           | non-assoc      |
| 10    | `else` (fallback)                      | one chain      |
| 11    | `<`, `<=`, `>`, `>=`, `==`, `!=`, `===`, `!==`, `is`, `!is`, `in`, `!in` | non-assoc      |
| 12    | `&&`                                   | left           |
| 13    | `\|\|`                                 | left           |
| 14    | `=` (statement-level only)             | n/a            |

Non-associative operators do not chain: `a == b == c` is a parse error; write `(a == b) == c`.

A cast `Type(expr)` is a call, at level 1.

A `-` written directly against a number literal, where an operand is expected, belongs to the literal. A postfix then applies to the negative value: `-5.to_string()` is `"-5"` and `-5.abs()` is `5`. With anything in between, `-` is the prefix operator and negates the whole call: `-x.abs()`, `-(5).abs()`, `- 5.abs()`. After an operand, `-` is a subtraction: `a -5` is `a - 5`.

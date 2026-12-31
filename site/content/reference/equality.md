# Equality

```vader
// with Point of §*Structs*
Point implements Equals -> self.x == other.x && self.y == other.y

p :: Point { .x = 1, .y = 2 }
p == Point { .x = 1, .y = 2 }   // true: Point's equals
found: Point | null: null
found == p                      // false: another variant
0.0 == -0.0                     // true: IEEE 754
b == '/'                        // true for b: u8: 47: the literal takes the type of b

n == 1.5                        // error: n is an i32, 1.5 a float
Meters(5) == Seconds(5)         // error: two distinct types, though both are over i64
Color.Red == Fruit.Apple        // error: two enums
Color.Red == 0                  // error: an enum is not its integer
```

| Type | `==` |
|------|------|
| Integers, `bool`, `char` | By value. |
| Floats | By IEEE 754: `nan != nan`, `0.0 == -0.0`, in a union or a generic body too. |
| `string` | By contents. |
| Enum | By variant; every enum implements `Equals` and `Hash`. |
| Distinct type | Its own `Equals` impl, else its backing's `==`. |
| Tuple | Element by element (§*Tuples*). |
| Union (`A \| B`, `T \| null`) | The same variant, then that variant's `==`; two integer members by value; `null == null`. |
| Type parameter | Through `Equals`, which its bound must name. |
| Struct | Its `Equals` impl; without one, `==` is an error. |
| Array | An error: use a named comparison (below), or `===` for identity. |
| Trait value, function value | An error: narrow it first (`if d is Point`). |

- For a type parameter, this holds when the parameter is a union variant too (`T | null == T`); only `x == null` needs no bound. `x in xs` needs the bound too: `T[]` implements `Contains<T>` only for `T: Equals`. `null` implements `Equals`, so `T | null` meets the bound when `T` does: `null in counts` for `counts: (i32 | null)[]`.
- A union compares with another union or one of its members when the two sides share a variant, or hold two integer types one of which holds the other. Each variant they share, `null` aside, needs an `==` (the error names it); the others need none. With a struct `Point` that has no `Equals`, `u == "a"` compares for `u: Point | string`, and `u == v` between two such unions is an error.
- A union compares as its contents: an integer member compares by value with an integer of another width, as two integers do outside a union. For `w: i32 | i64` holding an `i64` 5, `w == 5`, `w == x` with `x: i32` and `w == other` with `other: i32 | i64` holding an `i32` 5 all hold. A free literal is read at the widest member its value fits, so `small == 5` needs no conversion for `small: u8 | i16`. A float member, a distinct type and an enum keep their own rule: `5.0` in an `i32 | f64` and `Meters(5)` in a `Meters | i64` differ from `5`.
- Comparing two integer types neither of which holds the other is an error (§*Implicit numeric coercion*). A distinct type compares with its own backing on either side (`"" == path` with `Path :: string`).

For arrays of a `T: Equals` element, `std/core` names the comparisons:

```vader
a :: [1, 2, 2]
a == [1, 2, 2]                  // error: use content_equals, is_permutation_of or ===
a.content_equals([1, 2, 2])     // true: the same length, equal elements in the same order
a.is_permutation_of([2, 1, 2])  // true: the same elements in some order, each as many times
a.contains_all([2, 2, 2])       // true: every element is in a, each counting once
a.is_disjoint([3, 4])           // true: no element in common
```

- `is_permutation_of` is quadratic.
- An array does not meet an `Equals` bound: `[1] in rows` (`rows: i32[][]`) and `same(a, b)` with `fn<T: Equals>` are errors, and an array of arrays has no `content_equals`.
- A distinct type over an array opts in by implementing `Equals` itself (`Row :: i32[]`); `i32[](row)` gives back the array for these methods.

**Details.**

- A generic `Equals` impl failing on a bound (`Box<T> implements<T: Equals> Equals` on a `Box<Raw>`) is an error naming the type argument that lacks it.
- A generic body compares a `T: Equals` with the impl of the receiver's run-time type. When the other operand holds another type (`T` is a union, or the values are typed `Equals`), `equals` returns `false` without running it, except for a distinct type over an object, compared as its backing (§*Unions*). An enum or a scalar distinct type equals only a value of its own type: `Color.Red` and `Fruit.Apple` differ, though both store `0`, and so do a `Meters(1.0)` and a `1.0` held in a `Meters | f64`. Two instances of a generic struct that carry one type (`Box<Foo>` and `Box<Bar>`, §*Unions*) are compared by its impl.
- A union variant that cannot be told apart at run time (§*Unions*) may sit only beside `null`: a type parameter, or a generic struct instance with a type argument other than a primitive or an enum (`Box<Point>`). A union holding such an instance beside a variant other than `null` does not satisfy `Equals` either.
- Where both types are known, a distinct type stands for its backing through any number of layers: `Meters(1.0) == 1.0` holds, two integers compare when one holds the other (`s == w` compares in `i64`, for `w: i64` and `s` of a distinct type over `Hour`), and two other scalars only when they are the same primitive. `h == n` with `h: Handle` (`Handle :: CPointer`) and `n: i64`, and `b == c` with `b: u8` and a `char` variable, are errors.

## Two types

```vader
same :: fn<A, B>() -> bool = A == B

@type_of(offset) == i64      // true
Meters == u64                // false: a distinct type is not its backing
Color == u8                  // false: nor an enum its integer
u64[] == u64[*]              // false
(i32 | null) == (null | i32) // true: the order of a union's variants does not count
same<Point, Point>()         // true
```

`==` and `!=` compare two types, each written out, a type parameter or given by a reflection (`@type_of(x)`, `f.type`). The answer is a constant in each instance of a generic function, and an `if` on it keeps one branch only.

- A generic function's body is checked once, for every type: in the branch of `T == Point`, a `T` is still a `T`. To read a value at the type it holds, test it with `is`, which narrows it.
- In a union, a range type counts as the integer that holds it (§*Range types*): with `Hour :: Int in 0..=23`, `(Hour | null) == (u8 | null)`.
- A member of a generic impl cannot compare a parameter of the impl, its body being shared by the instances: call a trait's member instead.

## Identity: `===` and `!==`

```vader
a :: Point { .x = 1, .y = 2 }
b :: Point { .x = 1, .y = 2 }
a == b                 // true: equal fields
a === b                // false: two objects
a !== b                // true
found: Point | null: a
found === a            // true: compared by the object it holds
"x" === "x"            // error: a string has no identity, compare with ==
label :: Label { .text = "x" }
a === label            // error: a Point and a Label are never the same object
```

`===` asks whether two references are the same object, and `!==` is its negation.

- Only a reference has an identity: a struct, an array, a union of references (`Node | null` included), a distinct type over one of these.
- `===` on anything else is an error (narrow first, or use `==`): a number, `bool`, `char`, `string`, an enum, a tuple, a function, `null` alone, or a type that may hold one: a value typed by a trait (`i32` implements `Display`), a type parameter, `Self`.
- The two operands must be able to hold the same object, sharing a variant other than `null`: `Point | null === Label | null` is an error too.
- The compiler warns when both operands may hold a struct with no field: such a value carries only its type, which `is` tests.
- `===` goes through no trait and cannot be overloaded.

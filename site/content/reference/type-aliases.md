# Type aliases

A type alias, `Foo :: <type-expr>`, is a constant whose value is a type expression, built from type names and the operators `|`, `&`, `[]` and `fn(...) -> ...` (`type` is not a keyword). Its name stands wherever a type is expected. Some right-hand sides declare a distinct type instead (§*Distinct types*).

A generic alias puts its type parameters in angle brackets between the name and `::`: `Foo<T> :: <body>`. There is no bracket or parenthesis form.

A signature with no body is a function type, its parameters written as types alone: `Handler :: fn(Request) -> Response`. It stays a declaration when it is `@extern` or `@target`, names its parameters, or is generic (`fn<T>`); a generic function type is written as a generic alias, `Mapper<T> :: fn(T) -> T`.

```vader
Mixed :: i32 | string        // alias: a constant whose value is a type
Maybe<T> :: T | null         // generic alias: type parameters after the name
Pair<A, B> :: A | B
Handler :: fn(Request) -> Response   // a function type: no body
Mapper<T> :: fn(T) -> T

opt: Maybe<i32>: 42
```

An alias that names itself, directly or through other aliases and distinct types, is an error: a recursive type goes through a struct.

```vader
Value :: List | i32          // error: `Value` names `List`, which names `Value`
List  :: Value[*]

Tree :: Node | i32           // a struct on the way: allowed
Node :: struct { children: Tree[*] }
```

## Distinct types

`Name :: <type-expr>` declares a **distinct type**, a nominal newtype, when the right-hand side is a primitive other than `void` and `null`, an array (`u32[]`), a struct (`Rgb`) or a tuple (`[i32, i32]`). A union, an intersection or a function type on the right gives a transparent alias.

On the right, a bracketed list of two or more types is a tuple; with a value among its elements (`["a", "b"]`), it is an array constant.

```vader
Celsius :: f64            // distinct, not interchangeable with f64
Handle  :: i32            // distinct
BigInt  :: u32[*]          // distinct, over an array
Color   :: Rgb            // distinct, over a struct
Coord   :: [i32, i32]     // distinct, over a tuple
Mixed   :: i32 | string   // transparent alias (union)
```

A distinct type is held exactly as its backing type at run time.

- Conversions are explicit both ways and change nothing at run time: `Celsius(x)` wraps an `f64` and `f64(c)` unwraps it. An implicit one is an error.
- Structural operations forward to the backing, while trait impls stay nominal (`BigInt implements Mul<u32>` does not collide with the array repeat, `T[] implements Mul<i64>`):
  - array: indexing, `for x in n`, and the conversion of a `[...]` literal. The functions on arrays take the backing, converted: `u32[](n).len()`;
  - struct: field access `c.r` and construction `Color { ... }`, with the backing's fields;
  - tuple: positional access `p.0`, construction from `[a, b]`, and destructuring `[a, b] :: p`.
- A distinct over an object is not a value of a trait it implements: passing a distinct over a struct, an array, a tuple or a function where its trait is expected (a `Color` for a `Display`) is an error, as an array element or into a union too. Its own impls are reached by a direct call (`c.to_string()`). The same holds inside a generic:
  - a union with such a variant does not meet a bound on the trait: `Map<Color | string, i32>` is an error when `Color` implements `Hash` or `Equals` itself;
  - a generic body that makes a `Display` of its `T`, or calls a member of `Display` on a `T | string`, cannot be called with `T` a `Color`.
- Arithmetic uses the distinct's own impl first, then its backing's: `Instant implements Add<Duration>` drives `i + d`, while `+`, `-`, `*`, `/` and `%` on a `Meters :: i64` with no impl of its own are those of `i64`. A literal beside it is then a value of the backing: `m + -1` is an `i64` sum, and `c + -1` with `Code :: u32` is an error, as on a `u32`.
- A distinct that defines the operator for another right operand does not fall back to its backing: `instant + 5` is an error.
- A distinct combines only with itself and its backing. Any operator, `==` included, between two distinct types that are not one another's backing is an error: `Meters + Seconds`, although both are `i64`. A `Km :: Meters` combines with `Meters`. Against its backing, a distinct compares and computes as that backing (`path == ""`, `d < i64(3)`), or through its own impl (`Equals`, `Comparable`, operators) when it defines one.
- `@alias Name :: <type>` is the exception: it declares a transparent alias of any type, `Name` and `<type>` being one type, never a newtype. On a constant whose value is not a type, `@alias` is an error.
- Reflection follows the backing: `@size_of`, `@align_of` and `@type_kind` of a distinct give those of its backing.
- In a generic, a type parameter bound to a distinct runs the distinct's own impls, and its backing's for a trait the distinct does not implement: a `Map<UserId, string>` hashes and compares its keys as `UserId` does, a `Box<Meters>` renders through `Meters`' `Display`.

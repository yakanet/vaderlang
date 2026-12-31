# Core library

The library ships under the toolchain's library root (§*Library root*): the modules of `std/`, and libraries with namespaces of their own (`json`, `cli`, `regex`, ...). Every exported declaration carries its documentation (§*VaderDoc*), and that documentation is the reference for the library.

This page covers the part of the library the language relies on: the prelude and the traits that syntax forms call, generators, and the functions that stop the program.

## `std/core`

```vader
// with Point and its Display of §*`Display` trait*; no import: every trait used here comes from std/core
p :: Point { .x = 1, .y = 2 }
"at ${p}"                        // "at (1, 2)": interpolation calls to_string
"vader" + "lang"                 // "vaderlang": string implements Add
7 in 1..=10                      // true: a Range<i32>, through Contains<i32>
```

`std/core` is the prelude: its exports are in scope in every module, with no import (§*Prelude*). It declares the eight integer types (§*Primitive types*) and the traits that syntax forms call:

| Form | Trait or type | Specified in |
|------|---------------|--------------|
| `a + b`, `a - b`, `a * b`, `a / b`, `a % b` | `Add`, `Sub`, `Mul`, `Div`, `Rem` | §*Operator overloading* |
| `a == b`, `a != b` | `Equals` | §*Equality* |
| `a < b`, `a <= b`, `a > b`, `a >= b` | `Comparable` | §*Operator overloading* |
| `a[i]`, `a[i] = v` | `Index<I, T>`, `IndexSet<I, T>` | §*Operator overloading* |
| `x in c`, `x !in c` | `Contains<T>` | §*Membership: `in`* |
| `lo..<hi`, `lo..=hi` | `Range<T>` | §*Ranges* |
| `for x in e` | `Iterator<T>`, `Stop`, `Into<Iterator<T>>` | §*`for` (universal loop)* |
| `"${x}"` | `Display` | §*`Display` trait* |
| a conversion, implicit or `T(x)` | `Into<Target>` | §*Type coercion via `Into`* |
| `T \| Error` | `Error` | §*`Error` trait* |
| `@fields(T)` | `Field` | §*Reflection / comptime intrinsics* |

It also declares:

- `Hash`, a hash code: `hash :: fn(self) -> u64`, the same for two values equal by `Equals`. Every enum implements it (§*Enums*); `Map` and `Set` key on it.
- `Step`, the next value of a discrete type: `step :: fn(self) -> Self`.
- `Clone`, an explicit copy: `clone :: fn(self) -> Self`.
- `Zero` and `One`, the additive and multiplicative identities, two static members (§*Static members*).
- `FloatBits`, `BitsFloat`, `Float32Bits` and `Bits32Float`, the bits of a float (§*Float bit patterns*).
- `Stop`, what an iterator returns at its end (§*Iteration*).
- `Peek<T>`, the element a source would hand out next, left in place: `peek :: fn(self) -> T | null`.
- `Cancelled`, the `Error` that joining a cancelled task gives back (§*Cancellation*).
- `deep_copy`, a copy of a value that shares nothing it can write (§*Values shared between tasks*).
- Functions on arrays: `len`, `push`, `push_all`, `copy_to`, `remove_last`, `drop_last` and `clear` (§*Mutation methods*), `filled` and `filled_indexed` (§*Repeat / preallocate: `[lhs] * n`*), `content_equals`, `is_permutation_of`, `contains_all` and `is_disjoint` (§*Equality*).
- Functions on strings: `len`, `byte_len`, `byte_at`, `byte_slice`, `is_ascii`, `codepoint_at_byte`, `bytes` and `bytes_to_string` (§*Strings*).

### Implementations on primitive types

```vader
2 in [1, 2, 3]                   // true: T[] implements Contains<T>
'x'.step()                       // 'y'
(42).hash()                      // called like any other impl
i32.zero()                       // 0: a static member

remainder :: fn<T: Rem>(a: T, b: T) -> T = a % b
remainder(7, 2)                  // error: i32 does not implement Rem
"ell" in "hello"                 // true: string implements Contains<string>
```

| Trait | Implemented by |
|-------|----------------|
| `Display` | Every primitive, and `null` (§*`Display` trait*). |
| `Equals` | Every primitive: the integers, the floats, `bool`, `char` and `string`, and `null`. |
| `Hash`, `Comparable` | The integers, `char` and `string`. |
| `Step` | The integers and `char`. |
| `Add`, `Sub`, `Mul`, `Div` | Every numeric primitive. |
| `Add` | Also `string`, for concatenation. |
| `Zero`, `One` | Every numeric primitive. |
| `FloatBits`, `Float32Bits` | `f64` and `f32`. |
| `BitsFloat`, `Bits32Float` | `u64` and `u32`. |
| `Index` | `string`, at an `i64` and at a `Range<i64>` (§*Strings*). |
| `Contains<T>` | `Range<T>`, and `T[]` when `T: Equals`. |
| `Mul<i64>` | `T[]`, for `[x] * n`, and `string`, for `s * n`. |
| `Into<Iterator<T>>` | `T[]`. |
| `Into<string>` | Every type that implements `Display`. |

- No primitive implements `Rem`: `%` on numbers is built in.
- `a + b` on two strings is a new string, `a` then `b`. Two arrays are joined by a spread, `[...a, ...b]` (§*Spread: `[a, ...xs, b]`*).
- Two equal strings have the same hash on every backend. The hash value is not otherwise specified.
- A primitive's impl is also reached through a bound `T: Hash` (§*Method dispatch on trait values*).
- The substring test `sub in s` comes from `string implements Contains<string>`, in `std/string`, not in the prelude.

### Ranges

`lo..<hi` and `lo..=hi` build a `Range<T>` from `lo` up to `hi`, `hi` excluded or included. Over an integer type or `char`, a range is an `Iterator<T>` and a `Contains<T>`, through the `Step` and `Comparable` impls of `T`. A `char` range skips the surrogates. `s in "a"..="m"` and `for x in 0.5..<3.0` are errors, since neither `string` nor `f64` has a `Step`. In a generic function, `lo..<hi` over a `T` needs the bound `T: Comparable & Step`, or `T: Int`, whose values it walks as `i64`.

```vader
Contains :: trait<T> {
    contains :: fn(self, value: T) -> bool
}
```

## The `Intrinsic`, `Runtime` and `Scheduler` traits

`std/core` declares three traits the toolchain implements, so a program does not: `X implements Intrinsic` is an error, and so are `X implements Runtime` and `X implements Scheduler`.

- `Intrinsic` holds the operations the compiler performs itself (`byte_len`, `array_push`, `f64_to_bits`).
- `Runtime` holds the services the interpreter or the native runtime provides (`collect`, `current_os`).
- `Scheduler` holds the services that run virtual threads (`park`, `wake`).

Their members are static and are called on the trait itself, the only traits whose members are:

```vader
export byte_len :: fn(s: string) -> i64 = Intrinsic.byte_len(s)
export park :: fn() -> void = Scheduler.park()
```

They are unstable: a program calls the standard library functions that wrap them.

## Iteration

```vader
Stop :: struct {}

Iterator :: trait<T> {
    next :: fn(self) -> T | Stop
}
```

`next` returns the next element, or `Stop {}` once there is none. Only `Stop` ends the iteration, so an iterator over a nullable type yields `null` as an ordinary element.

- An element type that can hold `Stop` (`Iterator<Stop>`, `Iterator<A | Stop>`) is an error: `next` could no longer say the iteration is over. In a generic function, the error is at the use that gives the type parameter such a type.
- `next` changes the state of the iterator. Advancing a frozen iterator, such as a module constant, is an error (§*Frozen values*).
- An implementation provides `next` and nothing else. What consumes an iterator (`count`, `last`, `collect`, ...) is a free function over `Iterator<T>`, called with the method syntax: `it.count()`. `std/iter` provides the lazy combinators (`map`, `filter`, `take`, ...) and the terminals (`collect`, `fold`, `sum`, ...).
- There is no `Iterable` trait. A type that can be iterated implements `Into<Iterator<T>>` (§*`for` (universal loop)*).

`T[]` implements `Into<Iterator<T>>`, so an array goes wherever an `Iterator<T>` is expected, as the receiver of a function over `Iterator<T>` too (§*UFCS*). Each conversion gives a fresh iterator, and an impl on the array's own type, such as `i32[] implements Into<Iterator<i32>>`, comes before the generic one (§*Specialization: the instance wins*). `arr.map(f)` returns an `Iterator<U>`, not an array; `.collect()` builds the array:

```vader
arr.map(f).filter(p).take(10).collect()     // arr : T[] ; `arr.map(f)` is lazy, `.collect()` yields a T[*]
for x in arr.filter(p) { ... }              // a lazy chain also drives for-in directly
```

## Generators

A **generator** is a function whose body contains a `yield`. It returns an `Iterator<T>` and produces its elements one at a time, as they are asked for. No decorator marks it: the `yield` does.

```vader
concat_file_decls :: fn(files: SourceFile[]) -> Iterator<Decl> {
    for f in files {
        for d in f.program.decls { yield d }     // flatten = a nested `for`
    }
}

// consumed lazily: no intermediate array is built
for d in concat_file_decls(files) { process(d) }
```

- The declared return type must be `Iterator<T>`, `T` being the type of the yielded elements. A function that yields and returns another type is an error.
- A function that returns `Iterator<T>` without a `yield` is an ordinary function that returns an iterator: an array, `arr.into()`, the result of a combinator. An empty array `[]` is an empty iterator.
- `yield e` is a statement, allowed directly in the generator's own body. A `yield` in a nested lambda or in a `defer` body is an error. `e` must be assignable to `T`, as a `return` value must be to the return type.
- `return v` in a generator is an error. A bare `return`, or the end of the body, ends the iteration: every later `next()` returns `Stop`.
- `break` and `continue` keep their meaning across a `yield`.
- `defer` in a generator is an error.
- A generator that asks itself for its next element, through a variable or a field that holds it, stops the program: `generator already executing`. So does asking one whose task was cancelled while it computed an element.
- A generator's result is an ordinary `Iterator<T>` value: it can be stored, passed, returned and given to any combinator.

There is no `yield from` or `yield*`: a nested `for` flattens, as in the example.

## `std/abort`

`std/abort` holds the functions that stop the program: `panic(msg)`, `todo(msg)` and `unreachable(msg)`. All three are `@no_return` (§*`@no_return`*), and the pending `defer` bodies run before the program stops (§*`defer`*). `todo("lexer")` stops with the message `not yet implemented: lexer`, and `unreachable("lexer")` with `entered unreachable code: lexer`. The module is not part of the prelude: a program that calls them imports it.

# Generics

Type parameters are declared `<T>` (never `[T]` or `(T)`) at the declaration site, and are in scope across the whole declaration:

```vader
map :: fn<T, U>(items: T[], f: fn(T) -> U) -> U[*] {
    result: U[*]: []
    for x in items {
        result.push(f(x))
    }
    return result
}

List :: struct<T> {
    items: T[*]
    len: u32
}
```

A type parameter may declare a **default** after its bound: `<Rhs: Numeric = Self>`. Trailing arguments an impl or a bound leaves out take their defaults, a `Self` default being the implementing or receiver type: `i32 implements Add` and `T: Add` both read `Add<Rhs = Self, Out = Self>` as `Add<Self, Self>`. A default may name a parameter before it: with `Conv :: trait<From, To = From>`, `Conv<i32>` is `Conv<i32, i32>`. A default on a struct, function or type-alias parameter is accepted but not applied: with `Pair :: struct<A, B = i32>`, `Pair<string>` is an error.

## Explicit type arguments

In expression position, after a name (`f`, or the member in `x.f`, `M.f`), a `<` opens a type argument list when a matching `>` on the line is followed by `(`, `{`, `.name` (`Bag<f64>.make(1)`), `==`, `!=`, `&&`, `||`, or what ends a value: a `,`, a closing bracket, the end of the line (`f :: id<i32>`, `apply(name_of<i32>, 5)`). Otherwise the `<` is a comparison (`assert(v < 20, "msg")`). In `Box<Box<T>>`, `>>` closes both levels.

A call writes explicit type arguments after the callee's name, in any call form (`f<i64>(x)`, `x.f<i64>(y)`, `M.f<i64>(y)`), and they fix the callee's parameters in declaration order.

- Fewer than declared leaves the rest inferred (`pair<i64>(5, "x")` fixes `A` and infers `B`); more, or any on a function that takes none, is an error.
- A static member takes its type's arguments on the type and its own after its name: `Bag<f64>.make<i64>(1)`, or `Bag.make<i64>(1)` with those of `Bag` inferred.
- A generic type written with type arguments as the owner of a static member or as a conversion target (`Box<i64>(x)`) writes all of them: with `Pair :: struct<A, B>`, `Pair<f64>.make(1)` is an error.
- A struct literal always writes them, since its fields fix none: `Pair { ... }` and `Pair<i32> { ... }` are errors. So does the header of an enum that names its data (`enum(Pair<i32, string>)`). An alias takes its own parameters: `Tagged<string> { ... }` with `Tagged<B> :: Pair<i32, B>`.
- A type written with more arguments than it declares is an error wherever it stands, the trait of an impl and a bound included (`File implements Own<i32>`, where `Own` takes none).

## Bounds

A bound follows the parameter after `:` and names traits, or `Int` (§*Range types*), joined by `&` and all required. Any other type is an error: `fn<N: i32>`, or `fn<T: type>`, a type parameter being always a type (`fn<T>`). A union is an error as a bound, as in a trait's composition: `null` goes where the parameter is used, `fn<T: Bump>(x: T | null)`, never `fn<T: Bump | null>(x: T)`.

A type parameter written beside `null` in a signature cannot be bound to a type that can hold `null`. There, the `null` says a value is absent, and a `T` holding one would read the same:

```vader
xs: (i32 | null)[]: [null, 1]
xs.first()              // error: `first` returns `T | null`, and `T` would be `i32 | null`
xs.drop_last()          // `drop_last` returns nothing
m: Map<string, i32 | null>: Map<string, i32 | null> {}
m["a"] = null           // a nullable value is stored
m["a"]                  // error: the read is `V | null`
```

- The error is at the call that binds the parameter, and at a generic function taken as a value at such a type.
- A type parameter of the calling body passes: its own instance is checked where it gets one.

```vader
put :: fn<K: Hash & Equals, V>(self: Map<K, V>, key: K, value: V) {
    // ...
}
```

A type parameter's bound applies in the generic body and at every call:

- In a generic body, a method call or an operator on a value typed by a type parameter resolves through its bound: `key.hash()` under `K: Hash`, `a < b` under `T: Comparable` (§*Operator overloading*).
- At every call, wherever the callee is declared and however it is called (through UFCS, the receiver alone may bind the parameter: `m.println()`), each type argument must implement every trait of its parameter's bound, at the bound's arguments: a `string[]` (`Contains<string>`) does not meet `C: Contains<i32>`.
- The bounds of an alias hold wherever it is written: with `Maybe<T: Equals> :: T | null`, `Maybe<Raw>` is an error in a signature, a field or another alias when `Raw` has no `Equals`. Those of a struct hold at its literals.
- A type argument that is itself a type parameter meets a bound its own bound names.
- A union meets a bound when every variant does, unless the trait has a member a union cannot call (§*Traits*), such as one taking another `Self`: `less(p, q)` under `T: Comparable` is an error on two `Point | Label`, whose values may be of two types. A trait value is held to the same rule.

## The body of a generic

Type parameters are opaque in their body. A generic body knows nothing of `T` beyond its bound: only a `T` fits a slot typed `T`, and a `T` fits only a slot that names it (`T`, `T | null`). Each of these is an error:

```vader
widen :: fn<T>(x: T) -> i64 {
    n: i64: x            // a T is no i64
    return n
}

narrow :: fn<T>(x: T) -> T {
    y: i64: 5
    return y             // nor is an i64 a T
}

zero :: fn<T: Add>(x: T) -> T {
    s: T: 0              // nor is a free literal
    return s.add(x)
}
```

So is a free literal as a `T` argument or operand: `pick(x, 0)` with `pick` taking two `T`, `f(2.5)` through `f: fn(T) -> T`, `x == 0` under `T: Equals`.

The body of a generic function or impl binds none of its own type parameters at a call: `keep("s")` on a local `keep :: (y: T) -> ...` is an error, as is `t.visit((y: Inner) -> ...)` under `T: Visit`. A callee's own parameters are still bound (`g :: identity`), and in a type's impl a receiver or the type name binds the impl's parameters to the instance it names (`other.put(4)` on a `Box<i32>`, `Bag.make(5)`).

## Generic recursion

A generic recursion may not grow its type argument. On a cycle of calls, passing a type parameter on inside a larger type is an error: `wrap<T>` calling `wrap([x, x], n - 1)`, `ping<A>` calling `pong([a], n)` when `pong` calls `ping`, `[self].depth(n - 1)` in an impl on `T[]`. These are accepted:

- passing the parameters on unchanged (`count_down(x, n - 1)`);
- a call to itself at a fixed type (`fixed(n, n - 1)` inside `fixed<T>`);
- in the impl of a generic struct, a call on a larger instance of it (a `Box<T[]>` inside the impl of `Box<T>`).

## Matching an argument

An argument is matched against a signature's free type parameters when choosing an overload or the UFCS function for a receiver (`Iterator<i32>` fits `self: Iterator<T>`). A free literal binds no type parameter.

A static function belongs to a trait (§*Static members*), never to a type alone: there are no inherent associated functions. A factory outside a trait is a free function (`new_rng(42)` in `random`); a struct is built by its literal (`Map<K, V> {}`).

The primitive impls are listed in §*`std/core`*.

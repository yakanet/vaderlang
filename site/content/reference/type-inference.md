# Type inference

Inference is bidirectional: from the value (`x :: 12` infers `x: i32`), and from the context (the function type a slot expects gives a lambda the types of its parameters).

There is no Hindley-Milner inference across the program: the parameters of a function declaration must be annotated (`self` excepted), or take their type from their default (§*Default parameter values*). An expression-bodied function may leave out its return type, which its expression gives; a block body without one returns nothing. An exported function writes its return type: other modules read it as a contract, which must not change with its body. One that never returns says so with `@no_return` instead (§*Decorators*, `@no_return`).

An exported constant writes its type too, unless its value shows it: a string, a character, a boolean, a struct literal, or a conversion `T(x)` to a scalar, an enum or a distinct type. A number does not show its type, since a free literal takes the one its context asks for.

```vader
export NAME :: "vader"                   // a string
export ORIGIN :: Point { .x = 0, .y = 0 }
export MASK :: u8(0x7F)
export LIMIT: i64: 64                    // the type written
export SIZES :: [1, 2, 3]                // error: write `SIZES: i32[]: ...`
LOCAL :: 64                              // private: an i32
```

## Type arguments of a call

```vader
first :: fn<T>(xs: T[]) -> T = xs[0]
empty_of :: fn<T>() -> T[*] = []
tag :: fn<T>() -> string = "tag"

first([1, 2])                 // T = i32, from the argument
first(["a"])                  // T = string: each call binds afresh
rows: i32[*]: empty_of()      // T = i32, from the slot the result fills
empty_of<string>()            // T = string, written
tag()                         // error: nothing binds T

repeat :: fn<T>(x: T) -> T[*] {
    out: T[*]: empty_of()     // binds empty_of's T to this body's T
    out.push(x)
    return out
}
```

A generic call binds its type arguments from its arguments first, then from the slot its result fills.

- Inside a generic body, the body's own `T` is fixed: met in an argument or the result slot, it binds the callee's parameter to `T` itself.
- Written type arguments `<...>` fix the callee's parameters in the order it declares them, wherever it is declared.
- On a call with the wrong number of arguments, only the count is reported.

## Generic functions as values

```vader
id :: fn<T>(x: T) -> T = x
name_of :: fn<T: Display>(x: T) -> string = "<${x}>"
apply :: fn(f: fn(i32) -> string, x: i32) -> string = f(x)

// in a function body:
apply(name_of, 3)             // "<3>": name_of is taken at T = i32
named :: name_of<f64>         // fixed by its type argument: named(1.5) is "<1.5>"
g :: id                       // an alias: g(1) and g("a") each instantiate id
m := id                       // error: neither a function-typed slot nor a type argument
```

A generic function named as a value is instantiated against the function type of the slot it fills.

- Writing fewer type arguments fixes the first parameters, and the slot binds the rest.
- A module constant is not such an alias: it needs an annotation (`h: fn(i32) -> i32: id`).
- An argument is no exception: `keep(id)` with `keep :: fn<T>(x: T) -> T` is an error.

## Members with type parameters of their own

A trait or impl member with type parameters of its own (`conv :: fn<U>(self, x: U) -> string`) is instantiated at each call, as a generic function is: on a concrete receiver, as a static member, through a bound in a generic function, and on a generic impl, whose own parameters the receiver binds.

Calling such a member where its impl is picked at run time is an error: on a trait value, or, inside the members of a generic impl, through a bound of that impl's type parameter.

## Union parameters

Against a union parameter, the variants the argument shares with it pair off first (`T | null` never binds `T = null`), and a variant the argument lacks binds nothing (`T | null` given an `i32` binds `T = i32`).

A type parameter left alone then takes every variant left: `T | null` against `i32 | string | null` binds `T = i32 | string`. Several variants left on both sides pair by position.

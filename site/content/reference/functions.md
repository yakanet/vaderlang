# Functions

## Declaration

```vader
add :: fn(a: i32, b: i32) -> i32 {
    return a + b   // explicit
}

double :: fn(x: i32) -> i32 {
    x * 2          // implicit (last expression)
}

// A function returning nothing may omit the arrow (`-> void` is the same).
log :: fn(message: string) {
    println(message)
}

// Expression-body form: `= expr` replaces a single-expression brace body.
add_one :: fn(x: i32) -> i32 = x + 1
```

`return` may appear anywhere in a body. A body that ends on an expression of the return type returns that value.

In a function with a return type, every path must produce a value of that type. Two cases are errors:

- the body reaches its closing brace without a trailing expression and without diverging: `f :: fn() -> i32 { n :: 1 }`. A return type that admits `void` is the exception: the body then gives `void` (§*Nothing to return*);
- the trailing expression has the wrong type: `fn(c: bool) -> i32 { if c { return 7 } }` ends on an `if` with no value.

A body **diverges** when its last statement is a `return`, a `break`, a `continue`, a call to a `@no_return` function (`panic`, `todo`), or a loop that no `break` leaves, so `fn() -> i32 { for { ... } }` is valid. The same rule applies to a lambda whose result type is set by an annotation or by its slot.

A function that returns nothing omits the arrow or writes `-> void` (`void` is reserved, §*Reserved keywords*). A function type follows the same rule: `fn()` is `fn() -> void`. The last expression of such a function, or of a lambda in a slot that returns nothing, is evaluated and its value discarded: `remember :: fn(seen: Set<string>, s: string) { seen.add(s) }` compiles although `add` returns a `bool`. A `return` with a value is an error there.

## `main` entry point

The program starts at the function `main` of its entry module. It has one of two signatures, and any other is an error:

```vader
main :: fn() -> i32                 // ignore argv
main :: fn(argv: string[]) -> i32   // receive process args
```

- `argv[0]` is implementation-defined: the script path under `vader run`, the binary path natively. The user's arguments start at `argv[1]`.
- The returned `i32` is the process exit status, and `0` reports success. The operating system decides how much of it the parent sees: on Linux and macOS, the low 8 bits (`300` reads as `44`).
- A `main` in any other module is a function like the others, with the signature it likes: the program does not start there.
- A program that stops, on a run-time check (§*Run-time checks*), a `panic` or otherwise, never exits with status 0.

## Default parameter values

A parameter may declare a default value, used when a call leaves the parameter out:

```vader
greet :: fn(name: string, prefix: string = "Hello") -> string {
    return "${prefix}, ${name}"
}

greet("Alice")                    // "Hello, Alice"
greet("Bob", "Hi")                // "Hi, Bob"
greet("Eve", prefix = "Hello")    // "Hello, Eve" (named parameter)
```

A default is a value of its parameter's type, an error otherwise even when every call passes the argument. It is evaluated at each call that leaves its parameter out, as if the call wrote it. It reads no parameter of its function, which is an error: a value computed from the others is written in the body, from a parameter that defaults to `null`. The one exception is `@c_length(buffer)` on an `@extern`, the length of an array parameter, which every call passes itself (§*The length of an array: `@c_length`*).

A parameter of a function declaration written without a type takes the one its default gives on its own (a member of an impl takes its trait's instead, §*Traits*):

```vader
repeat :: fn(text: string, times = 2, separator = ", ") -> string
```

- A free number literal gives its default type, `i32` or `f64` (§*Default integer*): `times = 0` is an `i32`, and a parameter of another width is annotated, `times: i64 = 0`.
- A string, a character, a boolean, a struct literal, a conversion `T(x)` and `@call_site()` give their own type.
- Any other default, such as a call, `null`, `[]` or a variant written `.Name`, gives none: the parameter is then annotated, or it is an error.

## Named arguments at call site

An argument may name its parameter, `f(a = 1, b = 2)`, in a bare call and through UFCS alike. Named arguments may come in any order. Arguments are evaluated in the order they are written, so `f(b = g(), a = h())` calls `g` first. These are errors:

- a positional argument after a named one;
- a name that is not a parameter of the function, or that names a parameter a positional argument already filled;
- a parameter without a default value that no argument fills.

## Variadics

Planned: a parameter written `...nums: i32[]` receives the remaining arguments of a call as an array.

```vader
sum :: fn(...nums: i32[]) -> i32 {
    total := 0
    for n in nums { total = total + n }
    return total
}

sum(1, 2, 3, 4)
```

## Closures / lambdas

A lambda is written `params -> body`, without the `fn` keyword.

```vader
// Single param: parens optional, expression body
items.map(x -> x * 2)
items.map((x) -> x * 2)

// Single param typed (parens required for the `:` annotation)
items.map((x: i32) -> x * 2)

// Multi-param (parens required)
arr.fold(0, (acc, x) -> acc + x)

// No-arg (empty parens required)
btn.on_click(() -> { count = count + 1 })

// Multi-statement via block-expr
items.map(x -> {
    tmp :: x * x
    tmp + 1
})
```

A parameter written without a type takes it from the function type of the slot the lambda fills (§*Function values*). Leaving it out with no such slot is an error. A parameter of a lambda, or of an anonymous function literal, takes no default: a call through a function type passes every argument, so writing one is an error.

A parameter of a lambda, or of an anonymous function literal, may be a destructuring pattern (§*Destructuring*): its names are locals of the body. A lone pattern needs no parentheses. A parameter of a named function cannot be one, since a call may pass an argument by its name.

```vader
counts.sort_by([_, count] -> -count)
counts.fold(0, (total, [_, count]) -> total + count)
pairs.map(([name, n]: [string, i32]) -> "${name}=${n}")
```

The `->` form has no place for a return type: the type comes from the slot the lambda fills (a parameter, a field, a typed declaration) or from its body. To write the return type, use an anonymous function literal `fn(params) -> R { body }` or `fn(params) -> R = expr`, which is allowed wherever a value is expected and means the same thing, or a named function:

```vader
inc :: fn(x: i32) -> i32 { x + 1 }
items.map(inc)
```

A named function may be declared at the top level or inside a function body. Its parameter and return types follow §*Type inference*; a recursive function with an expression body must write its return type.

A closure captures variables by reference. An assignment to a captured variable, inside or outside the closure, is visible on both sides:

```vader
n := 0
inc :: fn() { n = n + 1 }
get :: fn() -> i32 { n }
inc()
get()                      // 1
```

## Function values

A function type `fn(T1, T2, ...) -> R` is an ordinary type. A function name that is not immediately called is a function value, and a lambda fills a function-typed slot directly:

```vader
add :: fn(a: i32, b: i32) -> i32 { return a + b }

main :: fn() -> i32 {
    f :: add               // f: fn(i32, i32) -> i32 (inferred from `add`)
    return f(2, 3)         // indirect call: same syntax as direct
}
```

```vader
cb: fn(i32) -> i32 : x -> x + 1
println(cb(41))                                       // 42

Handler :: struct { cb: fn(i32) -> i32 }
h :: Handler { .cb = (x) -> x * 2 }
println(h.cb(21))                                     // 42
```

A slot gives its function type to what fills it: the parameters of a lambda, the instance of a generic function, the member that several impls offer. A slot of a union type gives the one function type among its variants, as an optional callback `(fn(i32) -> void) | null` does; a union holding two function types gives none.

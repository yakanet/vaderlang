# Type tests and narrowing

`x is T` tests the run-time type of a value. In the branch where the test holds, `x` is narrowed to `T`.

With a union on the right, `is` tests membership: `x is A | B`, or `x is AB` for an alias `AB :: A | B`, holds when the value is an `A` or a `B`, and narrows `x` to that union. Given `U :: A | B | C`, a `U` holding a `B` satisfies `v is AB` and can then be passed where an `AB` is expected.

With a trait on the right, `x is Equals` holds when the value's type implements the trait. That covers the primitives' impls and an enum's built-in `Equals` and `Hash`, and a generic impl counts only where its bounds hold. The branch where the test fails no longer holds those types: after `if v is Equals { return }` on `v: i32 | Point`, `v` is a `Point` (when `Point` has no `Equals`).

The trait's arguments count: `x is Source<string>` does not hold for a type that implements `Source<i32>` alone. An argument left out takes the trait's default.

A generic struct may implement the trait at its own argument, as `Box<T> implements<T> Source<T>` does. The run-time type of a `Box` says its argument when that is a primitive, an enum or a distinct type, and nothing more precise than "a `Box`" otherwise. A test that would need to know it is an error, whether it names the argument or an impl bounds it, as `Box<T> implements<T: Show> Show` does:

```vader
f :: fn(x: Tag) -> bool = x is Source<i32>      // a `Box<i32>` passes, a `Box<Point>` does not
g :: fn(x: Tag) -> bool = x is Source<Point>    // error: a `Box<Line>` would pass too
h :: fn(x: Box<Point> | string) -> bool = x is Source<Point>    // the union says which `Box`
i :: fn(x: Tag) -> bool = x is Show             // error: which `Box<T>` has a `T` that is a `Show`?
```

A distinct type over an object is no value of a trait it implements itself (§*Distinct types*). Where `x` may hold one, the test narrows `x` to its variants that implement the trait, not to the trait:

```vader
f :: fn(u: ByX | Node) -> string {      // ByX :: Point, with its own Tag ; Node has none
    if u is Tag {
        return u.tag()                  // `u` is a `ByX` here: its own impl runs
    }
    return "-"
}
```

With several variants left (`ByX | Circle`), calling a member of the trait is an error: test for `ByX` first.

A test that can never hold is an error: `v is D` with `v: A | B`. In a generic function, a test against one of its type parameters is judged where a call or a reference gives that parameter a type: `xs.filter_is<D>()` with `xs: (A | B)[]` is an error at the call.

An `is` test binds no name. It narrows the name or field chain it tests, in place. To test a value without a name, bind it first:

```vader
r :: f()
if r is T {
    use(r)                 // `r` is a `T` here
}
```

`x is T as y` is a parse error.

## Tests against a literal

`x == null` and `x != null` narrow `x` in both branches. An equality with another literal (a number, a character, a string, `true`, `false`, `.Red`) narrows a union where it holds, to the variants the literal equals:

```vader
length :: fn(s: string | null) -> i64 {
    if s == "abc" {
        return s.byte_len()      // `s` is a `string` here
    }
    return -1                    // still a `string | null`: another string, or null
}
```

An `i32 | i64` equal to `5` stays an `i32 | i64`, since integers compare by value.

## Conditions with `&&`, `||` and `!`

- **`&&`**: in `if x is T && rest`, `x` is narrowed in `rest` and in the then-branch, so `if x is Circle && x.radius > 0` type-checks. The else-branch is not narrowed: a false `a && b` does not say which operand was false.
- **`||`**: the else-branch narrows every binding an operand tested. After `if x is A || x is B`, the else-branch sees `x` without `A` and `B`. The then-branch narrows only when every operand tests the same binding, to the union of the tested types: there `x` is `A | B`. A trait operand stands for the variants of `x` that implement it, so on a type parameter the then-branch is not narrowed. `if x is A || flag` narrows nothing in the then-branch, and `x` in the else-branch.
- **Right operand**: it sees the outcome of the left one. The right of `&&` sees the left as true, the right of `||` sees it as false, so `y == null || y.a > 0` type-checks.
- **`!`** swaps the two branches. The rules compose at any depth: `if !(y is A || y is B)` sees `y` as neither `A` nor `B`.

A guard that leaves the block narrows the rest of the block like an else-branch:

```vader
if x is A || x is B {
    return
}
// `x` is neither an `A` nor a `B` here
```

A loop condition narrows the loop body. In `for cursor != null { ... cursor = cursor.next }`, `cursor` is non-null until the assignment. The code after the loop is not narrowed, since a `break` can leave while the condition still holds.

## Guards

A *guard* is a function of the same module whose body is a single condition on its parameters: `= cond`, returning `bool`, not generic. Calling a guard in a condition narrows the arguments as `cond` narrows the parameters, in both branches.

```vader
Weekday :: Int in 0..=6
is_weekend :: fn(d: Weekday) -> bool = d >= 5
is_walk :: fn(a: Activity) -> bool = a is Walk
has_name :: fn(n: string | null) -> bool = n != null

if is_weekend(d) {
    // `d` is a `5..=6` here, and a `0..=4` in the else-branch
}
```

- Only an argument that is a local no lambda assigns is narrowed. A field is not, since the call may write it: bind it first (`hour :: c.hour`).
- A guard can be declared after its call, called as `d.is_weekend()`, and built on another guard.
- In another module, a guard is an ordinary predicate and narrows nothing; `@returns` makes it narrow everywhere.
- A function with a block body is not a guard. A condition on a field of a parameter (`b.label != null`) does not narrow the argument.

## Declared guards: `@returns`

`@returns(cond)` declares that a free function returns the value of `cond`. Its calls narrow their arguments as a guard's do, in every module.

The compiler checks the body against `cond` at each value it returns. Where the function returns true, `cond` must hold; where it returns false, `cond` must fail:

```vader
@returns(d in Weekend)
is_weekend :: fn(d: Weekday) -> bool = d >= 4   // error: true for d = 4
```

A block body is checked at each `return` and at its trailing value, with the narrowings in force there. An `if` value is checked branch by branch.

The following are errors:

- a function that is generic, does not return `bool`, or has no body;
- a body that assigns a parameter, directly or from a lambda;
- a condition that says nothing about the parameters;
- more than one condition, or `@returns` on anything but a free function.

## Declared postconditions: `@ensures`

`@ensures(cond)` declares that `cond` holds once the function returns normally. After a call written as a statement, or as the initializer of a declaration (`r :: f(n)`), the arguments are narrowed as `cond` narrows the parameters, for the rest of the block, in every module.

```vader
@ensures(h in Hour)
require_hour :: fn(h: i64) -> void {
    if h !in Hour {
        panic("not an hour: ${h}")
    }
}

require_hour(n)
label(n)                   // `n` is an `Hour` here
```

- Only an argument that is a local no lambda assigns is narrowed.
- Nothing is checked at run time. The compiler checks the body at each `return` and at its end: `cond` must hold there. Stopping the program where `cond` fails satisfies it, as `require_hour` does, and so does returning a call to a function that ensures the same condition.
- The function may return any type, but its body must have finished when a call returns: a generator or a function without a body is an error.
- The other rules of `@returns` apply.

## How long a narrowing lasts

A narrowing lasts as long as nothing can have changed what it tested. An assignment to the narrowed name or field ends it, unless the new value still fits (§*Assignment*). It also ends:

- after a call, for every field narrowing (`a.s`, `self.items`) and for each local that some lambda assigns, since a call can write any object it reaches. `yield` counts as a call, and so does what calls a member without writing the call: an operator, an index (`m[k]`), an interpolation or a conversion whose impl is written in Vader. An operator between two numbers calls nothing.
- inside a loop, for what an earlier iteration can have changed: field narrowings, and locals the body assigns. The iterable of `for x in e` is evaluated once, before the loop, and keeps the narrowing.
- after a field assignment through any path (`b.s = v`, `xs[i].s = v`), for every narrowing through a field of that name: `b` may be the same object as `a`.
- after a call or an assignment later in the same condition, for what it may have changed: in the right operand of `&&`, `||` or a comparison (`c.hour < strike(c)`), or in another argument of a guard. The guard of a match arm (`if cond`) counts for the arms below it.
- in code that runs later than written (a lambda body, a `defer` body), which keeps only the narrowings of bindings that are never reassigned. Under `for c != null { ... c = c.next }`, `defer println(c.value)` is an error.

The narrowing of a local that nothing else assigns survives all of these. To keep a narrowing across a call, bind the field to a local first:

```vader
s :: a.s
if s is Circle {
    reset(a)
    use(s.r)               // `s` still holds the value that was tested
}
```

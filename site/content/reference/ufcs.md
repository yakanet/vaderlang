# UFCS: calling a function with a dot

```vader
plus :: fn(this: i32, other: i32) -> i32 {
    return this + other
}

// Equivalent calls:
plus(2, 3)
2.plus(3)
```

`a.f(b)` is `f(a, b)`. Vader has no methods: any free function can be called this way on its first argument.

When the struct of `a` declares a field `f`, or every variant of its union reads `f` the same way (§*Common-field access*), `a.f` reads that field even if functions named `f` exist. `a.f(b)` then calls the field if it holds a function, and otherwise the functions named `f`.

Outside a call, `a.f` is a function value: `f` with `a` bound as its first argument, taking the other parameters. `a` is evaluated once, when the value is taken:

```vader
show :: p.label                // fn() -> string
p = q
show()                         // the first `p`'s label
twice(p.label)                 // as an argument
xs.map(p.scale)                // fn(i32) -> Point, each element a `k`
plus: fn(f64) -> f64: v.add    // several impls offer `add`: the slot picks one
```

Every kind of callee can be taken as a value: a free function, an impl member, the member of a trait value (dispatched on the value), of a union (on its tag) or of a bounded `T`, and an array member (`xs.len`, `xs.push`).

- A conversion of the receiver to the first parameter (an array reaching an `Iterator`) runs at each call.
- A member that several impls of one trait offer is picked by the function type of the slot; with no slot, it is an error.
- A generic free function is instantiated where it is taken, the receiver binding what its first parameter names and the slot the rest. A type parameter left unbound is an error.
- A static member cannot be taken as a value.

A free function is a candidate for `a.f(...)` when the receiver fits its first parameter in one of these ways:

- the receiver's type is assignable to the parameter's type, where a type parameter stands for any type: `m.size()` on a `Map<string, i32>` reaches `size :: fn<K, V>(self: Map<K, V>)`;
- the parameter is a trait the receiver implements: `s.chars().filter(p)` reaches `filter :: fn<T>(self: Iterator<T>, ...)`. An array fits an `Iterator<T>` parameter here too, through its own conversion (§*Iteration*);
- when no function fits by those two rules, an `Into` impl converts the receiver to the parameter's type (§*Type coercion via `Into`*): with `Celsius implements Into<Label>`, `c.shout()` calls `shout :: fn(l: Label)`.

On a union receiver, the first parameter may be the union itself. A field only some variants have is an error (§*Common-field access*), even when a function of that name exists. The most specific candidate wins (§*Function overloading*).

## Import requirement

`x.foo()` resolves the same way as `foo(x)`: its candidates are the functions of the calling module, of the modules its file imports and of the prelude `std/core` (§*Prelude*), and no others.

```vader
// file: app/geo/geo.vader
module "app/geo"

export Square :: struct { side: f64 }
export area :: fn(s: Square) -> f64 = s.side * s.side

// file: app/paint/paint.vader
module "app/paint"

import "app/geo"

export area :: fn(s: Square) -> f64 = 4.0 * s.side

// file: app/main.vader
module "app"

import "app/geo"
import "app/paint" { area as _ }          // without it, `area` is ambiguous here

square :: fn() -> Square = Square { .side = 3.0 }
total :: fn() -> f64 = square().area()    // 9.0: area(square()), from app/geo

// file: app/frame.vader
module "app"

P :: import "app/paint"

frame :: fn() -> f64 = P.area(square())   // 12.0
broken :: fn() -> f64 = square().area()   // error: `area` is in scope only as `P.area`
```

When two wildcard imports each offer a `foo` that fits the receiver equally well, both `x.foo()` and `foo(x)` are ambiguous.

The member of an impl follows the same rule through its trait: `x.shout()` reaches the `shout` of `i32 implements Loud` only in a file that sees `Loud`. A file sees a trait its module declares, a trait of the prelude, a trait of a module it imports without an alias, unless the import drops it (`{ Loud as _ }`), and a trait it imports under another name. An impl elsewhere in the program changes nothing in a file that does not see its trait:

```vader
// file: app/main.vader
module "app"

import "app/loud"                 // declares `Loud` and `i32 implements Loud`

shout_twice :: fn(n: i32) -> i32 = n.shout() * 2

// file: app/report/report.vader
module "app/report"

import "app"                      // `Loud` is not lent by `app`

ten :: fn() -> i32 = 1.shout()    // error: `Loud` is not in scope here
```

Two traits a file sees that both offer the member make the call ambiguous. Whether a type implements a trait, for a bound or a conversion, does not depend on what a file sees.

A member is also called through its trait, the receiver passed first: `Loud.shout(1)`, or `L.Loud.shout(1)` behind a namespace alias `L`. Naming the trait puts it in scope, and only its members are considered, which settles a call two traits make ambiguous:

```vader
Sized :: trait {
    len :: fn(self) -> i64
}

Counted :: trait {
    len :: fn(self) -> i64
}

Pair :: struct {
    a: i32
    b: i32
}

Pair implements Sized {
    len :: fn(self) -> i64 = 8
}

Pair implements Counted {
    len :: fn(self) -> i64 = 2
}

p :: Pair { .a = 1, .b = 2 }
p.len()             // error: `Sized` and `Counted` both offer `len`
Sized.len(p)        // 8
Counted.len(p)      // 2
```

The call runs the member a method call on the receiver would run: several impls of the trait are told apart by the arguments past the receiver, and a default member is reached like any other.

## Function overloading

Two free functions of one module may share a name when they differ in the type of their first parameter. A call picks one by the type of its first argument, which through UFCS is the receiver. A call without arguments picks the one that requires none.

```vader
size :: fn(self: Path) -> i32 { ... }
size :: fn<K, V>(self: Map<K, V>) -> i64 { ... }

p.size()            // resolves to the Path version
m.size()            // resolves to the Map version
```

These are errors:

- two functions of one module with the same name and parameter types: a redefinition, reported at the declaration even when nothing calls them. A module spans every file of its folder, so two single-file programs in one folder, each with its own `main`, are a redefinition too;
- a call that reaches two candidates with the same first parameter type and the same number of parameters; declaring both is not an error.

Among the candidates whose first parameter accepts the first argument, those that can take the call come first: enough parameters, a default value for each one left out, and every name the call writes. The receiver counts as an argument, so `f(x)` and `x.f()` reach the same function. The most specific of them wins. These ranks decide, in order:

1. A parameter naming a concrete member of the argument's union beats a bare `T`: for an `i32 | Boom` argument, `T | Boom` beats `T | null`. A concrete overload beats a type-parameter receiver (`fn<T>(self: T)`) where it applies.
2. For an integer argument, its own type, then the narrowest integer type that holds it: `abs(s)` on an `i16` takes the `i32` overload over the `i64` one.
3. The candidate with as many parameters as there are arguments, over one whose default values fill the others.
4. For a free literal, the candidate whose parameter is the literal's default type (§*Default integer*): `abs(-5)` reaches the `i32` overload whatever the declaration order.

If two candidates of one module are still tied after these ranks, the call is an error: with `label :: fn<T>(x: T | null) -> string` and `label :: fn<T>(x: T | Error) -> string` in one module, `x.label()` on `x: i32 | Error | null` fits both equally. Narrow `x` first.

In a generic body, a call is resolved once, against the type parameters. A first argument typed by `T`, or by a type that mentions it (`T[]`), reaches only the candidates whose first parameter accepts `T` itself, never an overload on a concrete type, and every instance runs the candidate chosen. With `describe :: fn<T: Display>(self: T)` and `describe :: fn(self: i32)`, `show :: fn<T: Display>(v: T) -> string = v.describe()` runs the generic one for `show(1)`. Behaviour that must differ by type goes through a trait bound (§*Specialization: the instance wins*).

A function of the module and an imported function of the same name overload each other, and the local one wins a tie: `"".is_empty()` reaches the `is_empty` of `std/string`, and `b.is_empty()` a local `is_empty :: fn(self: Box) -> bool`. Two functions that two wildcard imports bring overload each other too.

Named as a value, an overloaded function stands for the one whose type fits the slot it fills. With no function type to pick it, the name is an error:

```vader
area :: fn(c: Circle) -> f64 { ... }
area :: fn(s: Square) -> f64 { ... }

circles.map(area)               // the one on `Circle`
f: fn(Square) -> f64: area      // the one on `Square`
g :: area                       // error: nothing picks one
```

When several fit, the one that takes exactly the parameter types of the slot wins, then one that is not generic, then one of the module. If two are still tied, the name is an error.

# Traits

A trait is a contract of methods a type implements, called on it through UFCS. Members, in a trait as in an impl, are declared `name :: fn(...)`, never `fn name(...)`.

```vader
Display :: trait {
    to_string :: fn(self) -> string
}

u32 implements Display {
    to_string :: fn(self) -> string {
        // ... implementation
    }
}

print_it :: fn<T: Display>(x: T) {
    println(x.to_string())
}
```

- **Declaration**: `Name :: trait { ... }`.
- **Implementation**: `T implements Trait { ... }`, in three forms (§*Single-method trait sugar (SAM)*). `T` and `Trait` resolve like any other name, through a namespace alias too (`Point implements Fmt.Display`), and the impl belongs to the declarations they name: of two modules' `Foo` types, or `Animal` traits, an impl of one says nothing of the other.
- An impl defines its trait's members and nothing else, each with its trait method's parameters and return type, `Self` read as the impl's type and the trait's parameters as the impl's arguments, their defaults filled in (§*Generics*). Any other member or signature is an error.
- A member of a trait writes the type of each parameter but `self`, and gives none a default value. A member of an impl may leave a parameter's type out, which its trait method gives, unless that method is generic.
- A member of an impl may give its parameters default values (§*Default parameter values*). A call on the impl's type fills them; a call through a trait value or a bound (`T: Trait`) passes every argument.
- **`self` and `Self`**: in a trait or an impl, a first parameter named `self` has the type `Self` with no annotation, and `Self` is the implementing type (`Foo` in `Foo implements Trait { ... }`, a written `-> Self` included). Elsewhere, `Self` is an error.

A union calls the members of a trait all its variants implement: `u.area()` on `u: Sq | Circle`, like `k in u`, `u + 5` or `u[k] = v`, dispatches by the value's run-time type, as on a trait value. Each trait argument must be one type for all the variants, or each variant itself (`Out = Self`, read as the union: `a + 5` on `a: i32 | Money` is an `i32 | Money`).

These are errors (narrow the union first):

- a member that two traits offer every variant;
- a variant that implements the trait more than once;
- a variant that is a distinct type over an object implementing the trait itself, or an array of enums or of distinct types (§*Unions*);
- a member taking another `Self` (`compare`, `Add<Self>`), except in `Equals`, whose parameter checks the other operand's type;
- a member returning `Self` inside another type (`Self[]`), unless every variant is a struct.

A generic member is not dispatched through a union.

## Static members

A trait member whose first parameter is not named `self` is **static**, whatever its types (`combine :: fn(a: Self, b: Self) -> Self`). It is called on a type: a concrete type, a type parameter whose bound names the trait, or a type reached through a namespace alias (`M.Point.origin()`). `Type.member(args)` runs the member of `Type`'s impl.

```vader
Zero :: trait {
    zero :: fn() -> Self
}

i64 implements Zero -> 0

sum :: fn<T: Add & Zero>(xs: T[]) -> T {
    s := T.zero()
    for x in xs {
        s += x
    }
    return s
}
```

A value of the trait reaches only its instance members, even in a trait that also has static ones. These are errors:

- a static member called on a value, or on the trait itself (`Zero.zero()`), except a member of a trait the toolchain implements (§*The `Intrinsic`, `Runtime` and `Scheduler` traits*);
- an instance member called on a type;
- a static member named without being called (`f :: i64.zero`).

`std/core` declares `Zero` and `One` (§*`std/core`*), and the integer and float types implement both. `std/iter` has `sum :: fn<T: Add & Zero>(self: Iterator<T>) -> T` and `product :: fn<T: Mul & One>(self: Iterator<T>) -> T`.

## Coherence: one impl per (type, trait, arguments)

A second impl of the same type, trait and trait arguments is an error, across the whole program. Impls of one trait at other arguments are allowed (§*Several impls of one trait*).

```vader
Meters :: struct { n: i32 }

Meters implements Display -> "${self.n} m"
Meters implements Display -> "${self.n} metres"     // error: a second impl
```

Two generic impls of one trait on one base (`Wrapper<T>`, `T[]`) may not both cover an instance, whatever their bounds: `Wrapper<T> implements<T: A> Poke` beside `Wrapper<T> implements<T: B> Poke` is an error. The same check on a bare type-parameter receiver (`T implements<T: A> ...`) is planned.

An impl is declared in the module of a type it names: its type, its trait, or a type among the trait's arguments, at any depth (`Into<Iterator<Label>>`) (the **orphan rule**). A built-in type belongs to `std/core`, and an array type to the module of its element type: `MonType[]` to that of `MonType`, `i32[]` to `std/core`. A transparent alias counts as what it stands for, a type or a trait: with `@alias Row :: i32[]`, an impl on `Row` is one on `i32[]`. An alias of a union, a tuple or a function type takes an impl in the module that declares one of its parts. To implement a trait it does not declare on a type it does not declare, a module declares a type of its own over it (§*Distinct types*).

```vader
Label :: struct { text: string }

bool implements Comparable -> 0                   // error: neither is declared here
string implements Into<Label> {                   // `Label` is declared here
    into :: fn(self) -> Label = Label { .text = self }
}

Flag :: bool
Flag implements Comparable -> if bool(self) == bool(other) { 0 } else if bool(self) { 1 } else { -1 }
```

## Specialization: the instance wins

An impl on one instance of a generic base (`Wrapper<MonType> implements Poke`, `MonType[] implements Poke`) is not a second generic impl: it wins over the base's generic impl for that instance, whatever the order of declaration.

```vader
Wrapper<T> implements<T> Poke {
    poke :: fn(self) -> string = "generic"
}

Wrapper<MonType> implements Poke {      // wins for `Wrapper<MonType>` alone
    poke :: fn(self) -> string = "mon"
}
```

- Every route to the impl agrees: a method call, a bounded type parameter, a trait-typed value, an instance built in a generic body (`fn<T>(x: T) -> Wrapper<T>` called with a `MonType`).
- It replaces only the generic impls of its trait at arguments that can coincide with its own: `MonType[] implements Into<Label>` leaves `T[] implements<T> Into<Iterator<T>>` to an array of `MonType`. The base's other traits still reach the instance through their generic impls.

An impl on a generic type is written for every instance its bounds admit, or for a single one. One that fixes only some of the arguments is an error:

```vader
Map<K, V> implements<K: Display, V> Tag { ... }      // every instance whose K is Display
Map<string, i32> implements Tag { ... }              // that instance alone
Map<string, V> implements<V> Tag { ... }             // error: K is fixed, V is not
Pair<T, T> implements<T> Tag { ... }                 // error: one parameter for two arguments
Wrapper<T[]> implements<T> Tag { ... }               // error: an argument built from a parameter
```

A trait takes no impl: a call on a trait value runs the impl of the type it holds. A function that takes the trait serves every value of it, and is called the same way:

```vader
Named implements Size { ... }                        // error: `Named` is a trait

size :: fn(named: Named) -> i64 = named.name().byte_len()    // called as `n.size()`
```

An array type follows the same rule as a generic one: `T[]` and a concrete array (`i32[] implements Tag`) take impls, a partly generic array (`T[][]`, `[T, i32][]`) does not.

## Several impls of one trait

```vader
Vec2 implements Mul<f64> -> Vec2 { .x = self.x * other, .y = self.y * other }
Vec2 implements Mul<Vec2> -> Vec2 { .x = self.x * other.x, .y = self.y * other.y }

v :: Vec2 { .x = 1.0, .y = 2.0 }
v * 2.0                       // Mul<f64>: (2.0, 4.0)
v * v                         // Mul<Vec2>: (1.0, 4.0)
v.mul(3.0)                    // Mul<f64>, by the argument: (3.0, 6.0)

MonType implements Into<Label> -> Label { .text = "mon ${self.id}" }
MonType implements Into<Serial> -> Serial { .n = self.id }

m :: MonType { .id = 7 }
t: Serial: m.into()           // Into<Serial>, by the type of the result
println("${m.into()}")        // error: two `into` fit, give the result a type
f :: m.into                   // error: two `into` fit
s: Into<Serial>: m            // a trait value runs the impl it names
s.into()                      // Into<Serial>: Serial { .n = 7 }
```

A type may implement one trait at several arguments. Each use site picks the impl:

- an operator, by its right operand;
- a method call, by its first argument, or, without one, by the only member that requires none, else by the type its result must have;
- `x in c`, by the element; `c[k]` and `c[k] = v`, by the key;
- `[a, b] :: r`, by the arity of the tuple an `Into<[...]>` builds;
- a static member, by its argument (`Vec2.make(1.5)`);
- a call, a static member or an operator on a bounded `T`, in a generic function or a generic impl, by the bound's arguments (`fn<T: Mul<f64>>(v: T) -> T = v * 2.0`);
- inside one of the impls, a member of the trait called on the impl's type, by that impl: a default method's `self.tag()` runs its own impl's `tag`;
- a trait value, by the arguments its type names: `s: Into<Serial>: m` calls `Into<Serial>`, and `x is Into<Serial>` holds only for a value implementing that one.

These are errors:

- two impls that fit a use site equally;
- a call without an argument that several members accept, whose result the site leaves untyped;
- the member taken as a value without a function type to pick it (`f :: m.into`; `f: fn() -> Serial: m.into` is fine);
- a use that does not name the trait's arguments: a `for` over a type implementing `Iterator` twice, or converting into two `Iterator`s without being one itself;
- a trait value whose arguments single out none of its type's impls (`Into<T>`, `T` a type parameter).

A type that is an `Iterator` and also converts into one is walked through its own `next`.

## Bounded-generic impls

A generic impl declares its type parameters after `implements`, bounded as on a function (`<T: A & B>`), in scope across the whole impl, for-type and trait arguments included. Its bounds hold in this impl only. A for-type argument the list does not declare is a name like any other: without a list, `Countdown<T> implements Iterator<T>` is an error unless a type named `T` is in scope.

```vader
// An unbounded parameter: the list still declares it.
Countdown<T> implements<T> Iterator<T> {
    next :: fn(self) -> T | Stop { /* ... */ }
}

// Bounded blanket impl: Range<T> coerces into an Iterator when T
// satisfies both Comparable and Step.
Range<T> implements<T: Comparable & Step> Iterator<T> {
    next :: fn(self) -> T | Stop { /* ... */ }
}

// Blanket on a structural source (any array, any Display-bound type).
T[] implements<T>          Into<Iterator<T>> { /* ... */ }
T   implements<T: Display> Into<string>      { /* ... */ }
```

Every parameter the list declares appears in the for-type: `T[] implements<T, U> Tagged<T, U>` and `Box<T> implements<T, U> Add<U>` are errors.

A bounded impl holds only for the arguments its bounds admit. With `Box<T> implements<T: Display> Display`, `Box<Point>` has no `Display` while `Point` has none: interpolating it, or passing it to a `T: Display` parameter, is an error naming the unmet bound.

- An argument meets a bound as at a call (§*Generics*), a union included; a distinct type, through its own impl or its backing's. An array does not meet a `Display` bound there.
- A member of a bounded impl is reached only through an instance its bounds admit, in every form: with `Wrapper<T> implements<T: Bump> Poke`, `w.poke()` on a `Wrapper<Plain>` is an error, as are `for`, `w[i]`, `w[i] = v` and an operator through such an impl.
- An `is Trait` test still matches by the type's base, whatever the bounds.

A struct's bounds hold at its literal. With `Wrapper :: struct<T: Bump>`, `Wrapper<X> { ... }` is an error when `X` does not meet the bound; a type written elsewhere (`w: Wrapper<Plain>`) is not checked. An impl over the struct (`Wrapper<T> implements<T> Poke`) holds only for what the struct admits: its `T` takes the struct's bound.

A generic function states the bounds it relies on: `fn<K>(m: Map<K, V>)` indexing `m` is an error without `K: Hash & Equals`.

## Trait composition

A trait can compose other traits, which its implementor must all satisfy: with `=` and no body, or with `:` and a body for its own methods.

```vader
// Pure alias: Numeric is Add & Sub & Mul; no own methods.
Numeric :: trait<T> = Add & Sub & Mul

// With own methods: Hashable requires Hash and Equals, plus declares its own.
Hashable :: trait<T> : Hash & Equals {
    fingerprint :: fn(self: T) -> u64
}
```

The composition is an `&`-chain in type position, with the precedence of a type intersection. A bound `T: Foo` requires every composed trait, at any depth, and gives `T` the members of them all:

```vader
total :: fn<T: Hashable>(x: T) -> u64 = x.hash() + x.fingerprint()
```

- With `=`, a type that implements every composed trait meets the bound: the composition needs no impl of its own. A slot of the composition type (`n: Numeric`) still asks for one.
- With `:`, the type implements the trait itself, and an impl on a type that lacks one of the composed traits is an error.
- A value typed by the trait (`h: Hashable`) has the members the trait declares, not those of the traits it composes.

A single trait and no method of its own make an alias, which stands for the trait it names, arguments included:

```vader
Stage :: trait<In, Out> {
    run :: fn(self, input: In) -> Out
}

CheckStage :: trait = Stage<Program, Diagnostic[]>
ListStage :: trait<T> = Stage<T[], T[]>

Lint implements CheckStage -> report(input)      // implements Stage<Program, Diagnostic[]>
checks: CheckStage[]: [Lint {}]                  // a Stage<Program, Diagnostic[]>[]
```

- An impl written through the alias implements the trait it names, the short form included.
- The alias is a type equal to that instance, and its own parameters take the arguments written after it.
- An alias may name another alias, declared before or after it. An alias that comes back to itself is an error.

## Method dispatch on trait values

A call on a receiver typed by a trait runs the impl of the value's run-time type, primitive and enum impls included, at the trait arguments the receiver names when that type implements the trait more than once (§*Several impls of one trait*). The receiver's trait arguments are substituted into the method's signature: with `it: Iterator<i32>`, `it.next()` returns `i32 | Stop`.

```vader
report :: fn(e: Error) -> string {
    return e.message()       // dispatches on `e`'s actual struct tag
}
```

A value that would run the impl of another type is an error as a trait value: a distinct type over an object, for a trait it implements itself, and an array of enums or of distinct types. With `Code :: i32` and an impl on every array, a `Code[]` carries the run-time type of an `i32[]` (§*Unions*). Call the member on the value itself.

These members are an error on a trait value, whose type is only known at run time:

- a member taking another `Self`: `a.compare(b)` or `a < b` on two `Comparable`, which may hold an `i32` and a `string`. `Equals` is the exception: its parameter checks the other operand's type, and two values of different types are not equal;
- a member returning `Self` inside another type (`Self[]`);
- a member with type parameters of its own.

A type parameter gives both operands one type:

```vader
smallest :: fn<T: Comparable>(a: T, b: T) -> T = if b < a { b } else { a }
```

## Single-method trait sugar (SAM)

When a trait has exactly one required method (one without a body, §*Default methods* aside), an impl may leave out the `name :: fn(...) -> RetType` line and write the body directly, with the trait's signature and parameter names (`self`, `other`, ...) in scope.

```vader
// Arrow form: single-expression body.
i32   implements Hash   -> u64(self)
i32   implements Equals -> self == other

// With generic trait args.
Tutu  implements Toto<i32, i64> -> i64(self + other)

// Block form: multi-statement body.
Point implements Hash {
    h: u64 = u64(self.x)
    h = h *% 31 +% u64(self.y)
    return h
}

// Classic form: required for traits with two or more methods.
Countdown<T> implements<T> Iterator<T> {
    next :: fn(self) -> T | Stop { ... }
}
```

- An impl body is a short form when it starts with `->` (the arrow form), or with a `{` whose first significant token is neither a member declaration (`name :: fn`) nor `}`, the block form.
- The classic form (`{ name :: fn(...) ... }`) is always valid. A short form on a trait with no required method, or with several, is an error.
- `{}` is the classic form with no member: it implements a trait that requires none, such as a marker trait (`User implements Extension {}`).

## Default methods

A trait method may carry a body. An impl without that method gets the body, read as its own members are (§*Traits*); a call in it to another member (`self.area()`) reaches the impl's own when it defines one.

```vader
Shape :: trait {
    area     :: fn(self) -> f64
    describe :: fn(self) -> string { return "a shape of area ${self.area()}" }
}

Square implements Shape -> self.side * self.side
// Square gets `describe` from the trait.
```

A default body is checked once, in the trait, for every type that will implement it. `Self` is then any implementing type, and a type parameter of the trait has only its bounds:

- an error in the body is reported once, at the body, even when no type implements the trait;
- an operation on a type parameter needs its bound, as in a generic function: `a + b` on two `T` needs `T: Add`;
- a test on `Self` or on a type parameter (`self is Square`, `x is Box<T>`) is answered for each impl, by the type it implements the trait for.

A default with an expression body may leave out its return type, as a function may (§*Type inference*): its expression gives it, to the trait and to every impl. The compiler warns when the trait is exported, since its public type would then change with the body.

```vader
Shape :: trait {
    area  :: fn(self) -> f64
    twice :: fn(self) = self.area() * 2.0   // returns f64
}
```

## Operator overloading

An operator on operands other than primitive numerics calls the method of a standard-library trait (equality: §*Equality*):

```vader
// with Point of §*Structs*
Point implements Add -> Point { .x = self.x + other.x, .y = self.y + other.y }

a :: Point { .x = 1, .y = 2 }
p := a + Point { .x = 10, .y = 20 }   // a.add(...): (11, 22)
p += a                                // p = p + a: (12, 24)
p * p                                 // error: `*` is not defined for Point
p < a                                 // error: Point does not implement Comparable
```

| Operator        | Trait              | Method                                      |
|-----------------|--------------------|---------------------------------------------|
| `a + b` (`-`, `*`, `/`, `%`) | `Add<Rhs = Self, Out = Self>` (`Sub`, `Mul`, `Div`, `Rem`) | `add :: fn(self, other: Rhs) -> Out` (`sub`, `mul`, `div`, `rem`) |
| `a == b`        | `Equals`           | `equals :: fn(self, other: Self) -> bool`   |
| `a < b` / `<=` / `>` / `>=` | `Comparable` | `compare :: fn(self, other: Self) -> i32` |
| `a[i]`          | `Index<I, T>`      | `at :: fn(self, i: I) -> T`                 |
| `a[i] = v`      | `IndexSet<I, T>`   | `set_at :: fn(self, i: I, v: T)`            |
| `v in a`        | `Contains<T>`      | `contains :: fn(self, v: T) -> bool`        |

- Each operator trait declares only the member its operator calls, with no default method: `a != b` is `!a.equals(b)` and `a <= b` is `a.compare(b) <= 0`.
- A compound assignment (`+=`, `-=`, `*=`, `/=`, `%=`) is `lhs = lhs <op> rhs`, dispatched as `<op>`, with the place `lhs` evaluated once. `Out` must be assignable to `lhs`.
- A missing `Equals`, `Comparable` or `Contains` is an error naming that trait. Missing arithmetic, like any operands an operator does not accept (`i32 && bool`), is an operator not defined for those types.

```vader
// std/time: Instant implements Add<Duration, Instant> and Sub<Instant, Duration>
later :: now() + seconds(5)        // an Instant
later - now()                      // a Duration
t := later
t -= now()                         // error: a Duration does not go into an Instant

twice :: fn<T: Add>(v: T) -> T = v + v
twice(p)                           // (24, 48): through the bound
twice(3)                           // 6: the built-in +
twice("ab")                        // "abab": through string implements Add
```

Resolution rule for arithmetic operators (`+ - * / %`):

1. Two primitive numeric operands use the built-in operator.
2. `string + string` concatenates, as `a.add(b)` and a `T: Add` bound do through `string implements Add`.
3. Otherwise, the impl on the left operand's type runs, the right operand picking among several (§*Several impls of one trait*) and being assignable to its `Rhs`; the result has its `Out` type.
4. A left operand typed by a type parameter whose bound names the operator's trait dispatches through that bound (§*Generics*): the right operand must be a `T`, the result is a `T`, and a primitive `T` uses the built-in operator.
5. A value of the operator's trait (`a: Add<i32>`) or a union of its implementors dispatches as its method form does (§*Traits*), and so does `in` on `Contains`, with the union's errors: `a < b` on two `Comparable` values is an error.
6. Any other operands are an error.

Resolution rule for ordering (`< <= > >=`):

1. Primitive numerics and `char` use the built-in comparison, a float by IEEE 754 (every comparison with `nan` is false). A distinct type orders as its backing (§*Distinct types*). `string` orders through its `Comparable` impl, by bytes: code-point order, a proper prefix first.
2. Two struct operands call `Comparable`. A type parameter bounded by `Comparable` dispatches as in arithmetic rule 4.
3. Any other operand is an error: `bool`, enums, arrays, tuples and unions have no `Comparable` impl.

```vader
Ring :: i32[]

Ring implements Index<i64, i32> {
    at :: fn(self, i: i64) -> i32 {
        cells :: i32[](self)
        return cells[i % cells.len()]
    }
}

r :: Ring([1, 2, 3])
r[4]                    // 2: through at
r[0] = 9                // no IndexSet: writes the backing array
r[0..<2]                // [9, 2]: a Range slices the backing
```

`a[i]`, `a[i] = v` and `in` use the built-in array or range first, then their trait, for structs and primitives alike: `string implements Index<i64, char>`, so `s[i]` needs no import.

- A type's own impl wins over the array it is backed by, trait by trait.
- A write with neither an `IndexSet` impl nor an array to store into is an error.
- Outside an array, the key has the trait's index type, for a read as for a write (`m["nope"]` on a `Map<i64, i32>` is an error); a free literal key takes that type.

**Details.**

- `a[i()] += v()` runs `a` and `i()`, reads the element, runs `v()`, and writes the result back to that element.
- A distinct type over a struct indexes only through its own impls, never its struct's.
- A bounded type parameter, a value of the trait (`store: IndexSet<string, i32>`) and a union of implementors (`Map<string, i32> | Log`) read and write through `at` and `set_at`.
- A destructuring place (`[m["a"], m["b"]] = ...`) is a write: it takes the value type of `IndexSet`, never what `Index` returns (`V | null` on a `Map`).

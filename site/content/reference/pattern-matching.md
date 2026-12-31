# Pattern matching

A `match` tests its scrutinee against the pattern of each arm, in order, and takes the first arm that matches (§*`match`*).

```vader
match value {
    is Point { x: 0, y } -> "Y axis at $y"
    is Point { x, y }    -> "($x, $y)"
    is null              -> "nothing"
    42                   -> "the answer"
    1 | 2 | 3            -> "small"
    is i32 if value > 0  -> "positive"
    is i32               -> "negative or zero"
    'A'                  -> "letter A"
    "ok"                 -> "literal ok"
    _                    -> "wildcard catch-all"
}
```

## Header binding

`match x :: e { ... }` evaluates `e` once and names it `x` in every arm and every guard. The scope of `x` is the match: after it, `x` is whatever it named before.

`x` is one constant name, typed as the scrutinee. Assigning it is an error, and so is any other form of header (`match x := e`, `match e as x`).

A scrutinee that is already a name needs no header: each arm narrows it in place. An arm cannot bind a name of its own (`is T as x ->` is an error):

```vader
match s :: shape_at(n) {        match shape {
    is Circle -> s.radius           is Circle -> shape.radius
    is Square -> s.side             is Square -> shape.side
}                               }
```

## Type tests

```vader
Box :: struct<T> { value: T }

kind :: fn(b: Box<Direction> | Box<u8>) -> string = match b {
    is Box<Direction> -> "a direction"   // never matches a Box<u8>
    is Box<u8>        -> "a byte"
}

holds :: fn<U>(x: i32 | string) -> bool = x is U
holds<i32>(5)                        // true
holds<string>(5)                     // false
```

`is Type` tests the type of the scrutinee and narrows it in the arm (§*Type tests and narrowing*).

- On a generic struct, the test tells instances apart when every type argument is a primitive, an enum or a distinct type.
- A test on an instance whose type argument is any other reference type, or a type parameter a reference type may bind, is an error (§*Unions*): test the field that holds it instead.
- A test that names a kind of array, as `x is i32[*]`, is an error where `x` may hold another kind (§*Arrays*).
- A generic function may test its own type parameters, against what the call binds them to, through generic callers too.
- An impl member may test its own type parameters, but not those of its impl: testing one, or handing one to a function that tests it, is an error.
- An arm whose `is T` can never hold is an error, as in an `if`.
- `is .Name` tests the member of the scrutinee's union declared as `Name` (a struct, an enum or a distinct type), or the scrutinee's own type when it bears that name. The name needs no import: on a scrutinee typed `bc.Instr`, `is .Call` is `is bc.Call`. A name that no member bears is an error.

```vader
match boxed {                        // boxed: Box<Circle> | Box<Square>
    is Box<Circle> -> ...            // error: Circle is a reference type; test boxed.value
    ...
}

Probe :: trait { probe :: fn(self) -> bool }

Box<T> implements<T> Probe {
    probe :: fn(self) -> bool = self.value is T   // error: T is a parameter of the impl
}
```

## Literal patterns

```vader
classify :: fn(v: i64 | string | null) -> string = match v {
    5         -> "five"              // 5 is an i64: the variant it can fill
    "ok"      -> "ok"
    null      -> "nothing"
    is i64    -> "another number"
    is string -> "another string"
}

match x {                            // x: f64
    0.0 -> "zero"                    // and -0.0: floats compare by IEEE 754
    _   -> "nonzero"
}
```

A literal (`42`, `'A'`, `"ok"`, `null`) matches a scalar value when `scrutinee == literal` holds, the literal typed as the right operand of that `==`:

- a union compares by variant, an integer member by value, and a float by IEEE 754;
- the literal is compared with what the arms above leave of the scrutinee;
- a literal whose variant an arm above already took (`"a"` after `is string ->`) draws a warning.

```vader
label :: fn(v: Point | string | null) -> string = match v {
    is Point  -> "a point"
    "a"       -> "the letter a"      // compared with what is left: a string | null
    is string -> "another string"
    null      -> "nothing"
}

match b {                            // b: u8
    300 -> "big"                     // error: no u8 equals 300
    _   -> "small"
}
```

A literal in a struct pattern (`is Holder { v: 5 }`) follows the same rules against its field.

## Range patterns

`'a'..='z' -> ...` and `0..<10 -> ...` match a `char` or integer scrutinee that falls in the range, `..=` and `..<` as in a range expression.

- The bounds are literals, typed as the scrutinee: `-1..=3` over a `u8` is an error.
- Over a distinct type, the bounds take its backing type, as `<` does.
- Over a union, they take its integer or `char` variant, which the arm tests first. Once arms above have taken that variant, the compiler warns.
- A scrutinee with no integer or `char` to order is an error.

## Or-patterns

Alternatives separated by `|` share one arm, which matches when any of them does. Each alternative is checked against the scrutinee, and every enum variant listed counts toward exhaustiveness. A struct pattern in an alternative may constrain a field: `is A { x: 1 } | is B { x: 2 }`.

`is A | B -> ...` is one `is` over the union type `A | B`, written without parentheses: it narrows to `A | B` and covers both.

## Struct patterns

The first two arms of the example that opens this page bind `y`, then `x` and `y`; the first matches only where `x == 0`.

```vader
match q {                                  // q: Point | Other | null
    name                            -> ... // error: the catch-all is _
    is Point { x } | is Other { x } -> ... // error: an alternative binds no field
    [a, b]                          -> ... // error: an arm does not destructure a tuple
}
```

- `is Point { x: px }` binds the field `x` under the name `px`.
- Each name must be a field of the struct, and a literal takes the type of its field: either mismatch is an error, and so are braces after a type that is not a struct.
- The field tests run after the type test, on the narrowed value.

Only the fields of a struct pattern bind names. The following are errors:

- a bare identifier arm: the catch-all is `_`, and the header names the scrutinee;
- a field binding inside an alternative of an or-pattern;
- a tuple destructuring arm: test a tuple with `is [T, U]`, and destructure it in the arm (`[a, b] :: x`).

## Guards

`if cond` after a pattern is a guard: the arm matches only when it holds. It may read the pattern's bindings and the header's name.

```vader
match n {                                  // n: i64, s: string | null
    1 if s != null -> s.byte_len()         // s: string
    _              -> 0                    // s: string | null
}
```

- The guard narrows the body of its arm as the condition of an `if` narrows its block (§*Type tests and narrowing*). The arms below learn nothing from it.
- At the guard's own level, `->` belongs to the arm: a bare lambda (`x -> ...`, `(x) -> ...`) is parsed only inside a bracket (`xs.any_match(x -> x > 0)`), its own parentheses included.
- A struct literal can appear in a guard.

## Narrowing in the arms

Each arm narrows the scrutinee (a name, a field chain or the header name) to what its pattern matched.

- After `is X` arms that constrain no field, the `_` arm sees what those arms left: after `is null ->`, a `Pet | null` is a `Pet`.
- An or-pattern narrows to the union of what its alternatives matched: `is Dog { age: 1 } | is Cat { age: 1 }` leaves a `Dog | Cat`.
- A literal arm narrows a union to the variants the literal equals: in `"abc" -> ...`, a `string | null` is a `string`.
- Literal and range arms narrow an integer scrutinee to their values, as `if h in 1..=11` would. An or-pattern of such values narrows to the range that holds them, and `_` to the values left when they form one interval. A `char` and a distinct type are not narrowed to a range.

## Exhaustiveness

`part_of_day` of §*Range types*, written as a `match`, needs no `_`:

```vader
part_of_day :: fn(h: Hour) -> string = match h {
    0..<12  -> "morning"
    12..=23 -> "afternoon"
}

match h {                                    // error: the value 12 is not covered
    0..<12  -> "morning"
    13..=23 -> "afternoon"
}

match p {                                    // p: Point | null
    is Point { x: 0 } -> "on the axis"       // error: Point is not covered,
    null              -> "nothing"           // since the arm constrains x
}
```

A `match` must cover every value of its scrutinee; the error names the first value missing.

- A union is covered when every variant is, or by `_`.
- An integer type (a range, an integer primitive or `char`, a distinct type over one included) needs no `_` once its unguarded literal and range arms take every value. The integer variant of a union is covered the same way, and its enum once every variant is taken. A `u64` still needs `_`, since no literal reaches past `i64`.
- Any other scrutinee (`string`, `f64`) needs `_`.
- Guarded arms and arms that constrain a field cover nothing.

`@partial` and `@unreachable` lift the check (§*`@partial` and `@unreachable`*).

```vader
name :: fn(d: Direction) -> string = match d {
    .North -> "north"
    _      -> "other"                        // warning: a bare _ in a match that gives a value
}
```

The compiler warns about a bare `_` arm in a `match` over a union or an enum that produces a value, a match whose every arm leaves (`return`, `break`) included. Listing every variant, or marking the match `@partial`, removes the warning. A statement match (`_ -> {}`) does not warn.

## Unreachable arms

The compiler warns about an arm whose values the arms above already take: after a `_`, the same variant, the same `is T` test, or literals and ranges that cover it. It warns the same way about an alternative its own pattern already holds, as in `is Cat | Cat` or `"a" | "a"`. Both warnings apply to a `@partial` match too.

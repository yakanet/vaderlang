# Structs

```vader
Point :: struct {
    x: i32
    y: i32
}

p :: Point { .x = 1, .y = 2 }
```

A struct is a reference type: `p2 :: p` names the same object as `p`.

- `==` calls the structs' `Equals` impl (§*Equality*), and `===` tests whether two names reach the same object (§*Identity*).
- The layout of a struct cannot be observed: there is no `@offset_of` and no unsafe cast.

A struct declares each of its fields once. A literal may list its fields in any order; their values are evaluated in the order the struct declares them. Listing a field twice is an error.

A field written alone, `.x`, takes as its value the name `x` in scope: a local, a parameter or a constant. The two forms mix freely:

```vader
x :: 1
y :: 2
p :: Point { .x, .y }            // Point { .x = x, .y = y }
q :: Point { .x, .y = y + 1 }
```

### Values by position

A literal may also give its values alone, in the order the struct declares its fields:

```vader
Color :: struct {
    red:   u8
    green: u8
    blue:  u8
    alpha: u8 = 255
}

red :: Color { 255, 0, 0, 255 }
origin :: Point { 0, 0 }
```

- Every field takes a value, one with a default included. Adding a field to the struct is then an error at each of these literals.
- Values by position do not mix with `.x = 1`, `.x` or a spread.
- A value that is the bare name of another field is an error: `Point { y, x }`. `Point { x, y }` is allowed.
- A leading dot names a field, so an enum variant is written with its enum, `Token { Kind.Ident, 3 }`, or in parentheses, `(.Ident)`.
- A field marked `@internal` is out of reach of another module, as in any literal.

Swapping two fields of one type in the struct changes what such a literal means, and nothing reports it. Name the fields when their order is not obvious.

## Field defaults

A field declaration may give a default value, used when a literal omits the field:

```vader
Settings :: struct {
    name:    string
    timeout: i32  = 30
    debug:   bool = false
}

s :: Settings { .name = "loud", .debug = true }        // timeout=30
```

- A default is type-checked once, at its declaration, against the field's type, before any type argument is substituted.
- It is evaluated at each literal that omits its field. A module constant in it is copied where a write could reach it (§*Frozen values*).
- Omitting a field that has no default, in a literal without a spread, is an error.

A struct literal inside a default fills its own omitted fields in turn. It is an error for defaults to fill one another in without end, and for a constant to read itself through the defaults its literal fills in:

```vader
A :: struct { b: B = B {} }      // error: A and B fill each other in
B :: struct { a: A = A {} }

D :: Q {}.n                      // error: D reads itself through Q's default
Q :: struct { n: i32 = D }
```

## Received fields

`...Base` in a struct declaration gives the struct the fields of `Base`, at the place of the spread:

```vader
BaseFormat :: struct {
    sign:      SignMode = .Negative
    separator: string   = ""
}

IntFormat :: struct {
    ...BaseFormat
    separator: string = ","
    base:      i32    = 10
}

f :: IntFormat { .base = 16 }      // sign=.Negative, separator=",", base=16
```

- A received field keeps its type, its default and its doc. Its default is evaluated as the base declares it, with the names of the base's module.
- `IntFormat` is a struct of its own: it is not a `BaseFormat`, and one is not accepted where the other is expected.
- A field the struct declares under the name of a received one replaces it, with a new default or doc. It keeps the type and the place of the received field: declaring it with another type is an error.
- Two spreads that give the same field are an error, unless the struct declares that field itself.
- A generic base takes the arguments the struct gives it: in `Pair :: struct<T> { ...Box<T> }`, a `Pair<i32>` has the fields of a `Box<i32>`.
- A base may spread another struct in turn. A struct that spreads itself, directly or through its bases, is an error.
- A struct with an `@internal` field can be spread only in its own module (§*`@internal`*).
- Only a struct can be spread, and a spread takes no decorator.

## Spread (functional update)

`{ ...other, .field = v }` copies every field of `other` and overrides the listed ones:

```vader
base :: P { .a = 1, .b = 2, .c = 3 }
upd  :: P { ...base, .b = 99 }                          // a=1, b=99, c=3
mix  :: P { ...base, ...other, .b = 7 }                 // 'other' wins for non-named
```

A value of a struct the literal's struct spreads gives the fields of that struct only (§*Received fields*):

```vader
common :: BaseFormat { .sign = .Always }
hex    :: IntFormat { ...common, .base = 16 }           // sign=.Always, separator="", base=16
```

- The spread source is a value of the literal's struct, or of a struct it spreads, directly or through its bases. A struct does not fill a literal of its base.
- The fields the sources do not give come from the literal or from their defaults: one with neither is an error.
- It is evaluated once, before the values of the fields.
- With several spreads, a field the literal does not name comes from the last source that holds it.

## Struct literals in `if` / `for` / `match` conditions

A struct literal is not allowed at the top level of an `if`, `for` or `match` condition. Parentheses make it valid. Inside a bracket of the condition (call arguments, an index, a `[...]` literal, an interpolation, parentheses, a block), it needs none:

```vader
if Point { .x = 1, .y = 2 } == p { ... }       // error
if (Point { .x = 1, .y = 2 }) == p { ... }     // OK
if is_origin(Point { .x = 0, .y = 0 }) { ... } // OK
```

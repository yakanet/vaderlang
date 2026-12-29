# Type coercion via `Into`

A value of type `S` that reaches a slot of type `T` it is not assignable to is converted by a call to `into` when `S` implements the `std/core` trait `Into<T>`:

```vader
Into :: trait<Target> {
    into :: fn(self) -> Target
}
```

## Sites of implicit coercion

- A call argument, when the parameter is annotated.
- A `return v`, or a block's trailing expression, under a declared return type.
- The initializer of a typed declaration `x: T = v`.
- A struct literal field whose declared type differs from the value's.
- The receiver of `a.f(...)`, when no function takes `a` as it is (§*UFCS*).

## Explicit form

In `Target(value)`, a numeric or `char` target is a cast (`u32(x)`, `i64(c)`); any other target, or a numeric target given a non-numeric value, calls `into`.

## Rules

- The target is a struct, an enum, a primitive or a trait, never a union or a type parameter. For a trait target, `Into` applies only when the type does not implement the trait (`T[]` into `Iterator<T>`).
- `T implements Into<T>` is an error at the impl.
- A conversion calls one `into`: `S` into `U` and `U` into `T` do not take an `S` into a `T`.
- A second impl for the same `(Source, Target)` is an error.
- Overload resolution comes first: `Into` is considered only when no overload matches as is.

## Built-in coercions

- `T[]` into `Iterator<T>`, through `T[] implements<T> Into<Iterator<T>>` (`std/core`).
- `T` into `string` when `T: Display`, by its `to_string`, through `T implements<T: Display> Into<string>`. Interpolation (`"${value}"`) renders through `Display` without `Into`.

## Resolution order at a coercion site

1. `S` is assignable to `T` (a subtype, a trait `S` implements, a free literal taking its type): nothing converts.
2. Otherwise, an impl `S implements Into<T>`, under the rules above.
3. Otherwise, it is an error.

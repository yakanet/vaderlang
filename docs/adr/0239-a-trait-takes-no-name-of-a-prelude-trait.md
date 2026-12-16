# 0239: A trait takes no name of a prelude trait

## Status

Accepted (2026-12-16).

## Context

A declaration of a module hides a name of the prelude. For a trait that meant two
traits of one name, and the syntax knew only one of them: with a `Display` of its
own, a module wrote `Point implements Display` and was told that `${point}` needs a
`Display` that `Point` does not implement. `a + b`, `a == b`, `for` and the implicit
conversions call the traits of `std/core` the same way. The module could not reach
the hidden trait either, `import "std/core"` being an error.

In the tree, only tests declared such a trait. Types took the names of prelude
traits for good reasons: `Step`, `Add` as a node of an expression, the C `Div`.

## Decision

- **A trait declared under the name of a trait of the prelude is an error**, and so
  is one imported under it (`{ Show as Display }`) or aliased to it
  (`Display :: Show`).
- **Any other declaration still hides a prelude name.** The prelude holds over a
  hundred names, and a struct named `Step` is not mistaken for a trait.
- **The prelude stays out of reach by name.** An alias (`Core :: import "std/core"`)
  was weighed: what is left to it is a module with a type named `Add` that also
  implements `+`. Generated code alone may import the prelude, since it joins a
  module it does not choose.

## Consequences

- A trait added to the prelude breaks a program that declares one of that name, at
  the declaration, where the fix is to rename it.

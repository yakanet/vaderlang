# 0206: An impl lives with a type it names

## Status

Accepted (2026-12-06).

## Context

`bool implements Comparable -> 0`, written in a program, compiled, and
`true < false` then stopped the VM: the lowering keeps the native comparison
for a built-in type, which has none on `bool`. Two holes let the impl through.
R2018 looked a trait up among the module's declarations and the file's named
imports only, so it never saw a trait of the prelude or of a wildcard import.
And the built-in types (`bool`, `char`, `string`, `f32`, `f64`) belonged to
every module, where the integers belong to `std/core` since ADR 0095.

Honouring the impl was the other way out: `<` on `bool` would call it. Then the
meaning of an operator on a built-in type would depend on which modules a
program imports, and two libraries that each give `bool` an order would clash
in a program that owns neither.

## Decision

- **An impl is declared in the module of a type it names**: its type, its
  trait, or a type among the trait's arguments, at any depth
  (`Into<Iterator<Label>>`, `Into<Label | null>`). `string implements Into<Label>`
  stays legal where `Label` is declared: no other module can write that impl,
  and it is how a built-in value converts to a type of the program.
- **A built-in type belongs to `std/core`**, as the integers do. Nothing else
  about their declaration changes.
- **R2018 reads every name of the impl from what the body walk resolved**, so a
  trait brought by the prelude, a wildcard import or a renaming import is seen
  alike.
- **The fix is a type of one's own**: `Flag :: bool`, then
  `Flag implements Comparable`. A distinct costs one line and nothing at run
  time, so R2018's detail proposes it.
- **`std/string` held two impls the rule now refuses**:
  `string implements Into<Iterator<char>>` (the `for` over a string) and
  `Contains<string>` (`in`). They move to `std/core`, with the byte search they
  use (`matches_at`, `first_byte_offset`, `last_byte_offset`), which becomes
  public. A `for` over a string and `in` no longer need `std/string`.

## Consequences

- The snippet that pinned the wildcard hole becomes the fixture
  `r2018_orphan_impl_through_a_wildcard_import`.
- M5001 no longer fires on a string; it remains for a type parameter iterated
  at an instance with no `Iterator` impl.
- A type parameter as the impl's type (`T implements<T> Trait`) still counts as
  the module's own: a blanket impl of a foreign trait is not checked yet.

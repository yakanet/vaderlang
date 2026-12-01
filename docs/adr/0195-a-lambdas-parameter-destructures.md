# 0195: A lambda's parameter destructures

## Status

Accepted (2026-12-01).

## Context

A map iterates as `[K, V]` tuples, so a lambda handed to `sort_by`, `fold` or
`map` over one took the tuple whole and read `entry.0`, `entry.1`, where a loop
writes `for [name, count] in counts`. A destructuring declaration in a block body
did the job at the cost of the block.

The decision of 2026-07-27, "one place to bind", took the binding forms out of
`match` patterns: a destructuring goes through a declaration. A parameter is a
declaration, as the variable of a loop is.

## Decision

- **`FnParam` carries the pattern** (`pattern: TupleBinding | null`), as
  `DestructureVar` carries a loop's: the tree keeps what the source wrote, so
  `vader fmt` writes it back. The parameter itself is named `_`, which nothing
  reads.
- **Each pass reuses what a destructuring loop uses.** The resolver declares the
  leaves (`bind_let_binding`), the typecheck types them from the parameter's
  type (`assign_binding_types`), closure analysis counts them among the lambda's
  own locals, and the effect analysis binds them to the parameter's elements.
- **The lowering opens the lifted body with the destructuring**
  (`emit_for_pattern_destructure`), so tuples, arrays, `Into<[...]>`, nesting,
  `_` and `...rest` all work, and the fusion, which works on the lifted function,
  sees an ordinary parameter.
- **Any lambda, not a named function.** A call may pass an argument by the name
  of the parameter it fills, and a pattern has none (P1047). The anonymous
  literal `fn([k, v]) { ... }` takes one too: `vader fmt` writes a lambda with a
  block body in that form.
- **A lone pattern needs no parentheses** (`[k, v] -> v`). Where a bare lambda
  parses, a `[` whose `]` is followed by `->` opens one; a match guard, where the
  `->` belongs to the arm, keeps reading a sequence literal.

## Consequences

- A tuple destructured into another number of names was reported nowhere, by a
  declaration or a loop, and crashed the compiler later. `assign_binding_types`
  now reports it (T3081), for the three forms alike.
- A `[a, b] ->` match arm stays an error (P1022): an arm tests, it does not bind.

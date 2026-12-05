# 0204: A field written alone reads its name

## Status

Accepted (2026-12-06).

## Context

A struct literal often fills a field from a local of the same name:
`Lexer { .src = src, .file = file }`. The tree held about 3 200 such entries,
1 360 of them a whole line `.x = x,`. Most languages with named-field literals
let the name stand alone (`{ x }` in Rust, JavaScript, Swift), and a struct
pattern already reads `is Point { x, y }`.

## Decision

- **`.x` alone is `.x = x`**, in a struct literal and in the data of an enum
  variant, which share the grammar. The leading dot stays: it is what marks a
  field name in a literal, and the dot of a shorthand entry reads as the field.
- **The tree keeps what the source wrote.** `StructLitField.shorthand` holds,
  and the value is an `IdentExpr` at the field's name. The type check, the
  lowering, the effects and the comptime see an ordinary field, so every rule
  of a field value holds unchanged; `vader fmt` writes `.x` back, and the
  protocol of the build drivers carries the flag.
- **`vader fmt` does not rewrite `.x = x` into `.x`.** Both forms are valid;
  converting the tree is a separate change.
- **One span names two targets.** The language server records a site of the
  field and a site of the value at the name. The cursor stands on the value, and
  a rename writes the other half out: `.x = y` when the value is renamed,
  `.y = x` when the field is.

## Consequences

- A name that is not in scope is the resolver's unresolved name, at the field;
  a value of the wrong type is the field's type mismatch. No new diagnostic.
- Semantic tokens paint a shorthand as the value it reads: two tokens may not
  overlap.

# 0298: a struct literal may give its values by position

## Status

Accepted (2026-12-30).

## Context

`Point { .x = 1, .y = 0 }` and `Color { .red = 255, .green = 0, .blue = 0, .alpha = 1 }` name fields
whose order everyone knows. A form with parentheses, `Point(1, 0)`, was studied and dropped with the
rest of the move from braces to parentheses: the braces are everywhere, and a call reads as a
function or a conversion.

A literal by position ties each place that builds the struct to the order of its fields. A field
inserted among others of its type shifts the values, and the program still compiles.

## Decision

- **`Point { 1, 0 }` fills the fields in the order they are declared**, wherever a literal stands,
  the data of an enum variant included.
- **Every field takes a value**, one with a default too. A field added to the struct is an error at
  each of these literals instead of a shift. `Color { 255, 0, 0 }` with a default alpha is refused:
  allowing it later breaks no program, refusing it later would.
- **No mix** with named entries or spreads.
- **A value that is the bare name of another field is an error.** The pattern `is Point { y, x }`
  reads by name, so `Point { y, x }` would look the same and do the reverse.
- **A leading dot still names a field.** `Token { .Ident, 3 }` is refused rather than read as a
  variant: `{ .a, .b }` alone would otherwise mean two things.
- **The type check gives each value its field's name.** Everything after it sees named fields. The
  tree keeps the form written, which the formatter and the editor read.

## Consequences

- `Name {` opens a literal wherever one may stand, whatever follows the brace. No file of the
  repository read otherwise.
- Swapping two fields of one type still changes these literals in silence. The reference says so.
- Renaming a field leaves them alone: they do not write its name.

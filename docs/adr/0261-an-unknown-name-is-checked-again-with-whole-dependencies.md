# 0261: An unknown name is checked again with whole dependencies

## Status

Accepted (2026-12-22).

## Context

A diagnostic about a name nothing declares offers the nearest one in reach. A load
keeps of its dependencies only the declarations a name of the program leads to
(`vader/front/resolver/reached.vader`), before any symbol exists. A misspelled name
leads to none, so `s.trmi()` had no `trim` to offer: the names of the library were
the ones never offered.

## Decision

- When the front end reports an unknown value, type or member over a trimmed load,
  it loads and checks the program again with its dependencies whole, and reports
  that. The language server always loads them whole: both now offer the same names.
  The second front end of a cross build, which reads the host's bodies and shows no
  error, is not run again.
- The offer is a `Suggested` fix (ADR 0191): the command line prints it, the editor
  applies it, `vader fix` does not.
- Near is one edit per three characters, one at least, whatever the case, two
  neighbours swapped counting for one edit. Under three characters nothing is near.
- A function is offered as a method only when it takes the receiver, and the member
  of a trait only when the receiver's type implements it, or is it.

## Alternatives

- Keep the names of the dropped declarations: no second check, but without their
  types a method that does not take the receiver is offered.
- Find the misspelled name before the trim, as one no declaration, field or local of
  the program bears: one pass, but every correct program pays for the walk, and a
  form the walk forgets makes a correct program load everything in silence.

## Consequences

- A correct program pays nothing. Measured on 2026-12-22, a small program with
  unknown names takes 0.07 s instead of 0.03 s.

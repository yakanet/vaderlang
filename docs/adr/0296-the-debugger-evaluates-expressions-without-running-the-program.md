# 0296: the debugger evaluates expressions without running the program

## Status

Accepted (2026-12-30).

## Context

A condition on a breakpoint needs an expression evaluated in the frame that stands there. A hover
and a watch need the same.

## Decision

- **The expression is Vader, read by its parser, and evaluated on the values the machine holds**:
  names in scope, fields, elements, the `len()` of an array, literals, comparisons, arithmetic,
  `&&`, `||` and `!`.
- **Nothing of the program runs.** Any other call, or an operator that a type declares, is refused.
- **Integers compare and compute by value whatever their widths**, a `char` compares as its
  codepoint. A union that
  holds another variant than the one compared to is not equal to it.
- **A condition without an answer stops the program** and says why: running past it would hide a
  misspelt name.

Set aside: compiling the expression in the scope of the stop, which takes any expression, calls
included, but needs the type checker and the lowering at each stop, and lets a hover change the
program.

## Consequences

- `seen.len() > 3` is refused as a condition when `seen` is a `Set`: its `len` is a function.

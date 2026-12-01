# 0194: A line opening with a member continues the expression

## Status

Accepted (2026-12-01).

## Context

A method chain too long for one line could not put each link on a line of its
own. A line opening with `.` started a new statement (SPEC §3
*Newline-significant*, where rule 5 listed `.` among the tokens that can start
an expression), so `xs.sort_by(f)` followed by a `.take(3)` line was P1006. The
ways around it were parentheses around the whole chain, which `vader fmt` laid
back on one line, or intermediate `::` bindings.

A first proposal, rejected on 2026-11-29, had the lexer absorb the newline
before a `.name(`: a special case on one shape of tokens. The lexer cannot do
better, since it does not know whether a line sits among the arms of a `match`,
where a `.Variant` line opens an arm, or in a block.

## Decision

- **The parser decides, not the lexer.** In the loop of `parse_expr`, a
  `Newline` followed by `.` and a name continues the expression with that
  member, at the binding power of a member: `a + b` then a `.c()` line reads as
  `a + b.c()` on one line would.
- **Two places keep the newline**, by the mechanism that bans a struct literal
  in a condition (a bracket depth, `no_dot_continuation_at`):
  - among the arms of a `match`, where a `.Variant` line opens an arm. The ban
    holds at the depth of the arms only, so the `{ }` body of an arm continues
    chains again;
  - after an expression that ends with `}` (an `if`, a `match`, a block), as for
    a `(` or a `[` opening the next line, so a `.Variant` line after an `if`
    statement stays the value of its block.
- **A struct literal is not an exception.** A comma separates its fields, so a
  `.name` line after the value of a field cannot open the next one.
- **`parse_if_expr` no longer skips the newline after its block.** The lexer
  already drops the one before an `else`; skipping any other made a `.name` line
  after an `if` statement a member of the `if`, against the SPEC.
- **`vader fmt` keeps a source break before a `.` and adds none**, as it does
  for a binary operator. The member goes one level deeper than the first line
  of the chain, with the arguments of its call. Every call now measures its
  arguments from where they start, once its callee is written, rather than from
  the start of the call: a chain broken over several lines would otherwise count
  whole.

## Consequences

- One meaning changed: a block whose value is a `.Variant` written on the line
  after another expression reads it as a member of that expression, and spells
  it `return .Variant` instead. No file of the repository had that shape: the C
  the compiler emits for itself and `vader fmt` on every tracked `.vader` file
  came out identical before and after.
- In a match arm written without braces, a chain cannot break before a `.`: the
  body goes in `{ }` or in parentheses.
- In a struct literal missing a comma, a `.field` typed on the next line reads
  as a member of the value above: the errors say the value has no such member
  and point at its `=`, where they pointed at its `.`.

# 0287: A test narrows a value for as long as the rest of the test leaves it alone

## Status

Accepted (2026-12-30). Amends [0078](0078-a-predicate-is-a-guard-in-its-module.md) and
[0079](0079-a-declared-guard-is-a-checked-contract.md): a guard no longer narrows a field.

## Context

A condition narrows once it is checked whole, so a write inside it came before the
narrowing in the compiler, and after the read in the program. `if c.hour < strike(c)`
narrowed `c.hour` to a `0..=4` although `strike` had just set it to 23, and a function
taking a `0..=4` was handed 23. The same went for an assignment in the right operand of
`&&`, for a later argument of a guard, for the guard of a match arm above, and for a field or a local handed to a guard that
writes it.

A call in the right operand of `&&` and `||` was already accounted for, and nothing else.

## Decision

- **What an operand or an argument writes and calls is recorded as it is checked, and
  replayed on the narrowing pushed for the operand before it.** The replay is the one a
  `defer` body goes through at the end of its block. It serves `&&`, `||`, a comparison, a
  guard and `@ensures`. The guard of a match arm is replayed on the arms below it.
- **A guard narrows a local that no lambda assigns, and nothing else**, as `@ensures` did.
  Its call is a call: it ends the narrowing of every field, those of its arguments included.

## Alternatives

- **Keep narrowing a field handed to a guard that calls and writes nothing.** Whether it does
  is read off the body, which a contract declared by `@returns` must not depend on. No
  function of the tree relied on it.

## Consequences

- `if is_low(c.hour) { show(c.hour) }` is an error: `hour :: c.hour` first.

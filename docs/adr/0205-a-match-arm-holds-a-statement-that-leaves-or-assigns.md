# 0205: A match arm holds a statement that leaves or assigns

## Status

Accepted (2026-12-06).

## Context

An arm took an expression only, so `is X -> return y` and `is X -> n = 2` were
parse errors, and the tree wrapped about a thousand arms in braces for one
statement, 408 of them a `return`. A fallback clause already took
`else return x` without braces, through `FallbackBody`.

## Decision

- **An arm holds a `return`, a `break`, a `continue` or an assignment** (plain
  or compound) without braces. Those are the statements an arm is written for:
  leave, or record. Any other statement takes braces (P1048).
- **`MatchArm.body` is an `ArmBody`**, `FallbackBody | AssignStmt`: what a
  clause holds, and an assignment. The tree keeps what the source wrote. A bare block flag on a synthetic `BlockExpr`
  was the smaller change; the union keeps one shape for both places, and each
  pass already handles the statements of a clause.
- **Each pass treats both bodies alike.** Where a pass had a function for a
  clause body, it takes an `ArmBody` now (`check_branch_body`,
  `walk_branch_body`, `write_branch_result`, ...). A statement that leaves types
  as `never`, an assignment as `void`; the lowering builds what `{ stmt }`
  lowers to.
- **`vader fmt` keeps the form written**: braces around one statement stay.

## Consequences

- A value `match` may mix arms that give a value with arms that return, as a
  fallback does.
- A protocol message for a clause refuses an assignment: only an arm holds one.

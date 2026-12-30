# 0295: the debugger reads the source in tables beside the bytecode

## Status

Accepted (2026-12-30).

## Context

The virtual machine holds an enum as an integer, a `u64` as an `i64`, a struct as the index of a
type and the fields of a closure as `cap_0`, `cap_1`. The debugger showed them that way:
`Person { .name = "Vader", .color = .Red }` read `8{ Vader, 0 }`. A local was listed from its first use
to its last one, not over its scope, and some never were, having no slot of their own.

## Decision

- **Debug tables, filled only for a run a debugger drives** (`DebugTables`): the names of each
  function with their type and scope, what a lambda captures, the source type of each row of the
  type table and of each field, and where each function is written.
- **Every name of the source keeps a slot** in that run: the passes that replace a copy by what it
  copies, a tuple by its fields or a value by its place on the stack are skipped.
- **The machine renders a value on demand**, one level at a time, since a value may hold itself.
- **A breakpoint moves to the next line that holds code in the same function**, and is refused when
  there is none. The program is compiled before the client is asked for its breakpoints.

Set aside: the source types in the bytecode itself (`BcLocal`, `BcField`), which every build would
carry and every `.virt` snapshot show.

## Consequences

- The bytecode of any other run is unchanged.
- A `Map` shows the fields it is made of, unless its type says otherwise (ADR 0297).

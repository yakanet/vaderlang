# 0297: a type says how the debugger shows it

## Status

Accepted (2026-12-30).

## Context

The debugger showed a `Map` as the arrays it is made of. Neither the compiler nor the debugger may
know the types of the library by name, and a program has containers of its own.

## Decision

- **`@debug_view` on a struct says how it is shown**: as a text (`text`), or as a list (`count` and
  `value`, with `key` for a table).
- **Each part is a lambda, typed by the compiler and evaluated by the debugger** (ADR 0296). What
  the debugger could not read is an error where it is written, so renaming a field cannot leave a
  view behind.
- **A view without an answer at a stop, in the middle of a change to a container say, gives way to
  the fields.** They stay under `raw` beside the elements a list opens on.

Set aside: a trait whose method runs at the stop. It would compute anything, but a pause could
then change the program, trap or loop, and the method would have to be compiled for each instance
of a generic type that is only ever looked at.

## Consequences

- A linked list or a tree has no view of its elements: nothing here follows a `next`.
- A `PriorityQueue` shows its items in the order of the heap.

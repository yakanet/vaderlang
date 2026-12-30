# 0285: A stop the lowering writes is a panic

## Status

Accepted (2026-12-30).

## Context

A generator that pulled itself ran its own state machine again from the state it was in:
the VM ended on a call stack overflow, a native build on a segmentation fault. It needed a
stop with a message of its own.

The lowering had one, `Unreachable`, made for the paths no program takes. It already served
for paths programs do take: a value off its range, an array shorter than what C reads, a
resource freed twice, a constant or a singleton that reads itself. Each reported
`reached unreachable`.

## Decision

- **A stop a program can reach calls `Runtime.panic`** (`vader/lower/stop.vader`), under the
  name a `panic` the program writes calls it by. `Unreachable` keeps the paths no program
  takes, and the one an `@unreachable match` says none does.
- **`panic` moves nothing for its caller.** The defers it runs may collect, but it does not
  return, so no reference is read after it. A function whose only call is a `panic` takes
  no GC frame, and a loop that pushes keeps its array in locals, as with any other trap.
- **`next()` reads the state of its generator once**, marks it running, and moves from state
  to state in a local. The state is written back at a `yield`, once its value is computed,
  and at the end.

## Alternatives

- **An operation of its own, `Trap { message }`.** It would cross every IR and backend to do
  what the call does.
- **Marking the state in each state that runs.** A smaller change, with one more write per
  state.

## Consequences

- These stops read `panic: ...` where they read `trap: reached unreachable: ...`.
- A generator whose task was cancelled while it computed an element stays marked: the next
  `next()` stops, where it ran the interrupted step again from its start.
- Without the second point, the GC frame made a bare `yield` 43 % slower and a conversion
  into a range 14 % slower, and a loop pushing converted values took six times as long ;
  with it, none moves.

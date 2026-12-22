# 0257: Each value built on first use has a gate with a lock of its own

## Status

Accepted (2026-12-22). Amends
[0184](0184-tasks-share-one-heap-the-gates-keep-them-apart.md) and
[0217](0217-a-task-keeps-its-state-under-a-lock-of-its-own.md).

## Context

The monitor of `std/runtime/scheduler` guarded everything tasks share. The
`Shared`, the atomics, the tasks and the channels left it one after the other:
only the gates remained, those of the `@singleton` and of the constants
computed at each read. `run_gated` ran the build holding the monitor.

- Two tasks building two unrelated values waited for each other, for as long as
  the build did not park.
- The value of a constant was read from its slot after the monitor was let go:
  another worker could compute it again in between, and the first reader took the
  second value.
- A second read of a singleton takes no lock. Nothing ordered, on a processor
  that reorders stores, the instance before the state that says it is built.
- The runtime carried a reentrant lock, its depth, its spin and its return after
  a park for this use alone.

## Decision

- The monitor disappears, from the library and from the runtime.
- Each `InitGate` holds a `Mutex`, taken to read or write the gate, never while
  the value is built. A thread that finds the gate held parks with `wait`.
- One mutex over every gate (`lock_gates`) covers the making of a gate, at the
  first read of its value. The slot where a value keeps its gate publishes it, as
  the state of a singleton publishes its instance: a thread that finds a gate
  there takes no lock over the others.
- `run_gated` returns with the gate held. The compiled code reads the value, then
  calls `leave_gate`.
- The state of a singleton publishes its instance: a store-release when it is
  built, a load-acquire on the path without a lock. A program that does not load
  the scheduler keeps the plain accesses.

## Alternatives

- A `ParkingLock` as the gate: its services answer nothing in a WASI build,
  where a build may sleep, and it is not made to refuse the thread that holds it.
- A gate laid out in static memory for each value: no lock over the gates, but a
  second layout of `InitGate`, known to the compiler, for a lock taken once per
  value.

## Consequences

Two values are built at once. A build that reads another value still waits for
it, and two builds that wait for each other stop the program, as before.

A thread that holds a mutex may not read a value that has a gate, as it could not
take the monitor.

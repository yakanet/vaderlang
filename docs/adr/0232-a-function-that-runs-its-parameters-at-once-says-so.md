# 0232: A function that runs its parameters at once says so

## Status

Accepted (2026-12-14). Extends the task check of
[0127](0127-concurrency-is-tasks-on-virtual-threads-checked-on-the-data.md).

## Context

The task check compares what a task does with what the code beside it does,
from its door to its join. A function that hands a parameter to a task that may
outlive the call tells its callers so. A function that joins the task before it
returns told them nothing: from outside, the call was a call. Yet during it,
what the caller handed may run at the same time as something else:

- `twice(f)` launches `f` and calls `f` beside the task: two runs of one lambda;
- `both(a, b)` launches `b` and calls `a`: two lambdas at once, the shape of
  `in_parallel`;
- a function writes a parameter while its task runs another one.

Probed on these shapes, the check accepted every race. It also accepted a
lambda launched in a loop, or run twice at once, that reassigns a variable it
captures: the writes the crossings share were compared on paths of values, and
a reassignment has none.

## Decision

- **A function says, for each parameter it runs, what runs at the same time**
  during the call: the other parameters it runs then (`beside`), and what is
  done meanwhile to its other parameters (`touched_beside`), a fixed point over
  the call graph as the facts of a door are. It comes from the code beside a
  task in the function's body, the task's own touches, and the calls the body
  makes to such functions. A parameter that runs beside itself is `many`, as
  one launched twice already was.
- **A caller checks such a call as a door.** The lambda it hands each parameter
  is crossed with the lambdas of the parameters that run beside it, and with
  what the callee does to the other arguments meanwhile. A caller that hands
  its own parameters on says so in turn.
- **A door crossed again whose lambda reassigns a captured variable is an
  error**, as a write the crossings share is; so is a lambda that reassigns a
  variable another lambda run beside it reads.
- `in_parallel` is no special case: it is written on two primitives of
  `std/task`, a fork whose `@task_primitive` runs its entry and a finish that
  joins it, and the check reads its body as any other.
- A join inside an array literal ends its task: the literal evaluates each
  element.

## Consequences

The probes that passed are errors now, and the corpus of the task check holds
them (`p119` to `p130`). A function value the check cannot see, handed to a
parameter that runs beside something, is an error as it is for `launch`.

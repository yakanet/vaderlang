# 0233: Parallel steps are library functions the check reads by their decorators

## Status

Accepted (2026-12-14). Builds on
[0231](0231-a-split-nobody-took-runs-in-place.md) and
[0232](0232-a-function-that-runs-its-parameters-at-once-says-so.md).

**Amended (2026-12-15)**: with `at_most`, an array or a range no longer splits in
fixed parts. The parts took all of `at_most`, so a part whose element waited could
not spread, and kept the rest of its elements behind it while the other parts had
ended: 16 elements, the first 4 asleep for 100 ms, took 409 ms with `at_most = 4`.
`at_most` lanes now take the elements in order, as those of an iterator do
([0234](0234-an-iterator-in-parallel-is-taken-by-lanes-a-packet-at-a-time.md)), a
packet at a time, one element at a time once one has waited: 107 ms.

## Context

`in_parallel(a, b)` runs a few computations at once. A loop over the elements of
an array or a range, each run at the same time as the others, is the other
common shape: a sum over a large range, a fetch per URL. Three questions:

- whether the compiler fuses `xs.in_parallel().map(f).sum()` into one loop, or
  the library composes it out of functions;
- how many parts the elements split in, and what happens to a part whose
  element waits on a channel, a socket or a sleep;
- how the task check sees that `f` runs on several elements at once, when the
  call that takes `f` (`map`) is not the call that runs it (`sum`).

## Decision

- **The steps and the terminals are functions of `std/task`**
  (`std/task/parallel.vader`). A `Parallel<T>` holds the length of the source
  and a function that runs one element, by its index, through the steps into a
  sink. A step wraps that function and runs nothing: the steps are lazy, and
  only the terminal runs them. No compiler pass knows `Parallel`.
- **A terminal folds each part into a value of its own**, and combines the
  parts in the order of the elements: `collect` keeps the order of the source,
  `min` keeps the first of equal elements.
- **The elements split in a fixed number of parts**, `worker_count()` times
  four, by halves through the forks of `in_parallel` (0231): a part nobody took
  runs in place. A part runs its elements in turn, and reads the number of
  times its thread parked (`park_count()`) after each one: an element that
  parked waited on something, and the rest of the part splits again, one fork
  per element, so the others run while it waits.
- **`at_most` bounds the parts and those forks together**: the parts are no
  more than `at_most`, and the forks take what is left of it. It is a bound on
  the elements that run at once, so on the requests a loop of fetches makes.
- **Two services of the `Runtime` trait**: `worker_count`, the size of the
  pool, and `park_count`, how many times the running thread parked or slept.
  The VM answers 1 and the count of the host thread its guest runs on, WASI 1
  and its own count.
- **The check reads the chain through two fields of `@task_primitive`**:
  `at_once = "f"` says the function runs `f` on several threads at once, a
  door crossed many times; `carries = "parallel"` says the function gives back
  the tasks of that parameter, unjoined. A terminal `joins` the chain. Its join
  reaches the door of a step through the calls that carry it, or a constant
  local bound to one, so the steps run from their call to the terminal. A
  joined value with no `result` field hands back the whole value.
- The bodies of the steps and the terminals run forks the check does not see:
  their decorators say what they do.

## Consequences

The check refuses a step or an `each` that writes what the others share
(`p131`, `p132`), and a chain that reads what a task writes (`p135`), and
accepts a chain whose writes follow its terminal (`p134`).

The rest of a part splits once the element that parked has returned, so an
element that waits for a later element of its own part waits forever: the
elements of one chain must not wait on one another. Splitting at the park
itself would take a hook of the scheduler into the library.

A stage bound to a name counts as running from its step on, though its steps
run only inside the terminal: a write between the two to what a step reads is
refused (`p136`, a false positive). Starting the region of a lazy door at its
terminal would lift it, at the price of following every use of the stage
between the two.

The composed functions cost indirect calls per element: on a sum of 2^21
small terms, the chain took 1.3 to 1.4 times the time of the same split
written by hand with `in_parallel`, at 1 to 8 workers. Fusing the chain in the
compiler would remove them, and stays open if a program needs it.

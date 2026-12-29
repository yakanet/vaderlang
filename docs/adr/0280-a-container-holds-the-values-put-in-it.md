# 0280: For the task check, a container holds the values put in it

## Status

Accepted (2026-12-29).

## Context

Two tasks could write one object without an error (T3129) when each reached it another way:
`all.push(boxes[0])`, then `all[0].n = 2` in a task and `boxes[0].n = 3` in another. The same
went for `boxes.clone()`, a function that copies an array, and one object put in two arrays.

The check follows roots: a parameter or a local of the body, and the path that leads to a value.
A store made the value a part of its container, `level` a part of `registry`. The value of
`push(boxes[0])` is an expression nothing names again, so that link was lost with it.

The check also refused safe code. It read `boxes[0] = other` and `boxes.push(b)` as writes to
the objects `boxes` holds, so a task could not read an element while the array grew.

## Decision

- **A container holds what a store puts in it**, below the place of the store, as a literal holds
  its elements. The link starts from the container, which has a name, not from the value.
- **A function says what it keeps**: a parameter, one of its fields or its elements, put in another
  parameter or in the local it returns (`task_kept.vader`). `push`, `push_all`, `clone` and
  `collect` need no rule of their own.
- **Writing a slot spares the object it held.** An array that grows or shrinks, or an element
  replaced, does not clash with what reaches the objects themselves.

## Alternatives

- **Following every local of a function from store to store.** Containers that hold one another
  multiply the paths: one function of the compiler reached 734 870 roots, and `vader check` on the
  compiler did not end within six minutes.
- **Naming deeper parts of a parameter.** A walk of a tree names every path below it, and the
  check had not ended after 40 seconds.
- **Following a literal a function returns**, `wrap(b)` for `Wrap { .box = b }`. It works, and takes
  `vader check` on the compiler from 2.2 s to 4 s.

## Consequences

- `vader check` on the compiler takes the time it took, 2.2 s.
- Still accepted, and a race: an object kept through a literal a function returns, one a lambda
  returns (`boxes.map((b) -> b).collect()`), one two fields below a parameter.

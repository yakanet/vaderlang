# 0260: A debug build records its calls for the stack of a trap

## Status

Accepted (2026-12-22).

## Context

A trap said what failed, and neither where nor with which values: `vader: trap:
array index out of bounds` natively, `load_slot index 5 out of bounds (len=2) at
pc=2` on the VM. The VM holds its frames and can hold the position of each op; a
native binary holds neither.

A release binary stays minimal: whatever tells more goes in the VM and in debug
builds.

## Decision

- Both backends print the same text: the message with its values, then one line
  per call, `at function (file:line)`, the library's calls included.
- **The VM** writes the stack down as the engine leaves its loop, before the
  pending defers run over the frames. `vader run` and `vader test` compile with
  the table of positions. A leaf the VM inlined (ADR 0031) keeps its line:
  `BcFunction.inlined` says which call each op comes from.
- **A native debug build** links a `vader_trace_t` per call, in a chain of its own
  that a virtual thread carries, and stores the file and the line in one word
  before each op that may stop or call. A function with no such op has none.
- **A release build** changes in nothing.

## Alternatives

- The line in the GC frame, which is there already: a function that allocates
  nothing pushes none (ADR 0106), and those are often the ones that trap. Giving
  them one in debug alone would root other values than in release.
- The system's unwinder, then the debug info: no cost while the program runs, but
  a reader of DWARF, of dSYM and of PDB.
- Leaving out the library's calls: a call that goes through it seems to skip a
  step.

## Consequences

Measured on 2026-12-22, CPU time of debug builds (`-O0`), best of 9: ackermann
+13 %, hashmap +14 %, binary_trees +23 % (on 7 ms), quicksort, closures and
sort_by +1 to +3 %. Storing the position before every op, and looking the worker
up through a call, had cost hashmap +42 %. The VM runs `vm_fib`, `vm_field` and
`vm_str` within 3 %.

- The records of the test runner leave the stack out: it names lines of the
  library, which move with it. `tools/cli_tests/native` compares the two backends.
- A native stack overflow still ends on the signal, with no message.

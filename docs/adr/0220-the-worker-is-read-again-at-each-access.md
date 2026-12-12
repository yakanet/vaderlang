# 0220: The worker is read again at each access

## Status

Accepted (2026-12-12). Lifts the first obstacle
[0163](0163-a-started-task-stays-on-the-worker-that-started-it.md) names to
moving a started task; a started task still stays on its worker.

## Context

The state of a worker (the shadow stack of the thread it runs, its young
generation, its card table) was a thread-local, `vader_worker`. The C compiler
computes the address of a thread-local once per function and keeps it across
calls, so a task that parked and came back on another system thread would write
the state of the worker it left. 0163 measured the one remedy it tried, reading
the worker through an opaque function, at +2 to +12 % on the benchmarks and
+28 % on `task_switch`.

## Decision

- **`vader_worker` reads the worker from the thread register at each access**,
  through an `asm volatile` the compiler can neither keep nor merge:
  - macOS: a slot of the system thread's own data, at the address the thread
    register gives (`tpidrro_el0` on arm64, `%gs` on x86_64), set with a
    `pthread_key`;
  - Linux: the thread register (`tpidr_el0`, `%fs:0`) plus the distance of the
    worker's storage from it, which is the same on every system thread of an
    executable.
- **The storage stays a thread-local**, `vader_worker_storage`. A constructor
  sets the read up as the program loads, and stops it if the read does not find
  the storage. Each worker binds its own as it starts.
- **Windows and WASM keep the thread-local** (`VADER_WORKER_REREAD` is 0): a
  started task never leaves its worker there.

Rejected:

- the opaque function of 0163: a call at each access;
- a record of the thread found from the stack pointer, the stacks aligned on
  their size: the main thread's stack and the workers' own are the system's;
- a `self` the emitted code passes to every function: it changes every emitted
  function for what one load from the thread register does.

## Consequences

Measured on macOS arm64, native release, best of five runs, against 0219, on 1
worker: `ackermann`, `interp`, `quicksort`, `plb2_nqueen`, `tasks_alloc`,
`tasks_compute`, `tasks_launch_join` and `tasks_divide` do not move;
`closures`, `hashmap`, `tree_eval` and `tasks_many_waiting` take 2 to 6 %;
`task_switch` 7 % (95 -> 102 ms). On 8 workers, `tasks_launch_join` takes 7 %,
the others do not move beyond the noise.

- Nothing moves a started task yet: this record only makes it possible.
- A system thread the program did not start reads an empty storage once its
  slot is bound, which is how a callback from such a thread is told apart.

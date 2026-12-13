# 0224: A virtual thread has a stack of 1 MiB, carved side by side

## Status

Accepted (2026-12-13).

**Amended by [0225](0225-a-virtual-thread-takes-its-stack-when-it-first-runs.md)
(2026-12-14)**: a record no longer keeps its stack for good; on Darwin and Linux
a thread takes a stack when it first runs, from a free record when one has it.

## Context

Each virtual thread had a reservation of its own, 8 MiB with a guard zone of
64 KiB, the size of the main thread's stack. A thread writes only the top of its
stack, often a single page. With many threads parked at once, a switch between
them reads tops that lie 8 MiB apart: the address translation of every switch
misses, and walks page tables that miss the caches too.

Measured on `tasks_many_waiting` at one worker, the same 200 000 messages
through 100, 1 000 or 10 000 parked threads: with 100 or 1 000 the stack's size
changes nothing (47 to 60 ms, Go's level); with 10 000, 225 ms with 8 MiB apart,
171 ms with 1 MiB, 158 ms with 256 KiB. The system calls of a reservation per
thread account for about a tenth; the spacing for the rest. A guard page per
stack costs nothing measurable.

## Decision

- **A virtual thread's stack is 1 MiB**, the low 64 KiB a guard zone. The main
  thread keeps the system's stack, and a worker's scheduler its own.
- **Stacks are carved side by side** from regions reserved 8 at a time. With 64
  per region, `tasks_launch_join` lost 4 to 7 % at 4 and 8 workers, where
  workers fault the pages of recycled stacks at once; with 8 it matches the
  former layout, and `tasks_many_waiting` keeps its gain (median at one worker
  212 -> 161 ms, at eight 431 -> 357). One per region keeps less of it at eight
  workers (379).
- **A record keeps its stack for good.** Records are never freed; handing a
  stack back hands back its pages and keeps its place, so a stack is carved,
  and its guard zone made, once per record.
- Windows creates its fibers with the same size.

Weighed and dropped:

- Stacks of a few KiB, as Go starts with: `tasks_divide`, `tasks_alloc` and
  others overflow 2 KiB. A stack that small has to grow, which means moving
  it, and the emitted C keeps pointers into its stack.
- Keeping 8 MiB in one region: the system calls go, the spacing stays (188 ms
  against 209).

## Consequences

- A task recurses at most about 1 MiB deep, the default size of a thread on
  Windows. The compiler, which compiles its modules in tasks, builds with
  256 KiB; it stops at 64 KiB. An overflow ends on the guard zone, as it did.
- `tasks_many_waiting`, `tasks_divide` and `task_switch` run 20 to 40 % faster
  at one worker; long computations do not move.
- The address space a program reserves for stacks no longer shrinks: the place
  of a stack stays with its record.

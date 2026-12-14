# 0231: A split nobody took runs in place

## Status

Accepted (2026-12-14).

## Context

`in_parallel(a, b)` is the form of `std/task` for a few computations at once:
the caller waits for every one, and nothing it runs outlives the call. Written
on `launch` and `join`, it pays a task for every split: a `Task` with its
mutex and its waiters, a number from the count every core shares, and a
thread with a stack when it runs. A recursion that splits at every node makes
hundreds of thousands of them, of which a handful ever run elsewhere.

A thread launched under a lock already waits unstarted at the top of its
launcher's worker until a worker takes it (0218), and since 0230 a launch
touches nothing another worker writes.

## Decision

- **A fork is a thread launched unstarted, under the mutex of the fork.** The
  caller runs the first function meanwhile, then finishes each fork, the newest
  first.
- **A fork no worker took is taken back and called in place.** `take_back`, a
  service of the runtime, pops the thread from the top of the worker's ring
  under the worker's lock, where a thief pops the oldest end, and frees its
  record: the thread ends on that worker, and its launcher's count of children
  goes down. A fork a worker took is waited for under the fork's mutex.
- **A fork takes no number.** Its launch passes -1, and a report names it after
  the task that launched it: `a fork of task #3`. A number would come from the
  count every core shares, once per fork.
- **A fork is a child of its caller**: it is cancelled with it. A fork that ends
  with no result has been cancelled, which happens only when its caller was:
  the caller unwinds at once.
- The VM, whose mutexes take no lock of the host, launches every thread started:
  `take_back` answers false there, as on WASI, where a thread starts as it is
  launched.

Rejected: a queue of splits apart from the threads, which a parked thread would
turn into threads. A thread no worker started is already that, with the ring
and the theft that 0218 and 0229 built.

## Consequences

A recursion that splits at every node (Fibonacci of 27, 317 810 forks),
macOS arm64, medians of 11 runs: 23 ms on 1 worker against 11 to 13 ms
sequential, 15 ms on 2, 10 on 4, 11.5 on 8. Numbering each fork took 15 ms on
4 workers and 23 on 8. With `launch` and `join`, the same recursion took 104
ms on 1 worker and 45 on 4. A split over 128 elements at a time is within the
noise of numbered and unnumbered forks.

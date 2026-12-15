# 0235: A lock let go rouses a worker for its next holder

## Status

Replaced by [0237](0237-a-woken-thread-runs-where-its-waker-does.md), whose
rule covers every wake.

Accepted (2026-12-14). Amends
[0229](0229-a-started-thread-goes-where-a-worker-is-free.md).

## Context

Under 0229, a thread made ready on the worker of the thread that woke it waits
for that thread to park, and a lone ready thread rouses no one: two threads
that trade values stay side by side, and a thief would only move the contention
of a lock to another worker.

The lanes of `.in_parallel()` on an iterator
([0234](0234-an-iterator-in-parallel-is-taken-by-lanes-a-packet-at-a-time.md))
take packets under a parking lock and work outside it. The lane that lets the
lock go wakes the next waiter on its own worker, then works on its packet for
long: the waiter waits there, alone, and every lane ends up on one worker while
the others rest. A sum over a generator took the same time at 1 and 8 workers.

## Decision

A thread a parking lock lets in, made ready on the worker of the thread that
let it go, rouses a resting worker to take it, unless one roused already has
not looked yet: the thread that lets a lock go goes on with what it did
outside it. A waiter cancelled that hands its wake on rouses no one, nor does
a wake of any other kind, which keeps the rule of 0229.

## Consequences

The sum over a generator went from 92 to 42 ms at 8 workers. Rousing for a lone
ready thread on every wake did as much for it, and cost `tasks_launch_join` 11
to 19 % at 4 and 8 workers, a child that wakes its parent as it ends. Against
the rule of 0229, run alternately (medians of 9 runs, 21 for the two rows
below), the `task_switch` and `tasks_*` benchmarks moved within 3 %:
`tasks_launch_join` 1.02 and 0.99, `tasks_many_waiting` 1.02 and 0.99 at 4 and
8 workers, `tasks_locked` 1.00.

A thread woken through a channel, by a sender that goes on computing, still
waits alone behind it: the rule keys on the kind of wake, not on how long the
waker runs after it. A worker that steals a thread left ready too long on a
busy one would cover both.

# 0216: A minor reads only the threads that ran

## Status

Accepted (2026-12-12). Amended the same day: the global roots.

Amended by [0228](0228-a-value-passes-to-another-worker-as-it-is.md): a minor also reads
the threads not started yet.

## Context

A minor walked the shadow stack and the defers of every thread parked on its
worker. With several workers, launching a task and ending one each publish,
and a publication is a minor of the worker (ADR 0163): the k-th task launched
on a worker walked the k - 1 parked before it, so launching n tasks cost a
number of walks quadratic in n.

Measured on an Apple M-series laptop, `bench/tasks_many_waiting` (10 000 tasks
parked on channels, woken twenty times):

- 2 workers: 20 040 minors, all forced by publication, walked 50 million
  threads; about 96 % of the samples sat in the walk, for 7.8 s against 0.2 s on
  one worker, which publishes nothing;
- the same with 50 000 tasks and two rounds: 341 s on 2 workers.

## Decision

- **A minor reads the thread its worker runs, and the parked threads that ran
  since the last minor of that worker emptied young.** One that did not run
  holds nothing young: that minor promoted every survivor (ADR 0104), and only a
  thread writes its own frames and defers.
- **Each worker keeps the list of those threads** (`ran`). A thread joins it
  when it becomes one of the worker's live threads and when it is switched to,
  once, through a byte of its record. A minor that leaves young empty clears the
  list, keeping the thread it runs; one that keeps survivors young, the old
  generation being full, keeps the list whole.
- **The list holds records, not live threads.** A thread that ended stays in it,
  and its record may run another thread since: the minor skips a record that is
  not a live thread of its worker.
- **A minor also reads the global roots**, the cells of the singletons. They
  sit at the bottom of the main thread's shadow stack, and a thread other than
  the main one writes them when it makes a singleton: with one worker, the gate
  of a singleton takes no lock, and the instance is young.
- **`VADER_GC_VERIFY` walks every thread after each minor**, those it skipped
  included, and stops the program on a root that points into the young memory
  the minor left.

Rejected:

- testing the byte while walking every live thread: still a pass over all the
  parked threads at each minor, quadratic again in the number of tasks;
- promoting at publication only what the published value reaches: a second
  path in the collector, and it leaves the walk of each minor as it was.

## Consequences

- `bench/tasks_many_waiting` on 2 workers takes 0.44 s instead of 7.8 s, and
  2.8 s instead of 341 s with 50 000 tasks. What remains on 8 workers is the
  lock of the scheduler.
- A minor costs what young holds, the dirty cards and the threads that ran,
  whatever the number of parked threads: a server with many idle connections
  pays nothing for them.
- A switch to a thread pays one test of a byte, and a push the first time after
  a minor.

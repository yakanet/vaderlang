# 0228: A value passes to another worker as it is

## Status

Accepted (2026-12-14). Supersedes 0223. Amends 0184 (the gate of the collector
is gone), 0213 (no allocation in old under a lock) and 0216 (a minor reads the
threads not started yet).

## Context

Since 0227, a minor collects every young generation at once, each worker
tracing its own, and a referent is forwarded wherever it lies. A pointer from
one young generation into another is collectable. Publication, which kept the
young generations private, still ran:

- a send, an offer, the end of a task and a gate published their value with a
  minor of the worker (0184);
- a worker allocated in old while it held the monitor, a mutex or a parking
  lock, and marked those objects whole as it let go (0213);
- `launch` allocated its `Task` in old and copied or published its entry, and
  the compiler proved some tasks quiet, to end them without a minor (0223).

Measured on 2026-12-14 (macOS arm64, 8 workers), publication was most of the
cost of passing values between tasks: `tasks_records` ran 83 ms against 21 for
Go, its minors 68 % of the run.

## Decision

Nothing publishes. A value passes to another worker as it is.

- `std/task` and `std/runtime/scheduler` lose `publish`, `hand_over`,
  `allocate_old`, `monitor_enter_to_give` and `monitor_enter_to_publish`;
  `monitor_enter` takes no argument. The runtime services and the C functions
  behind them go, and so does the quiet form of a primitive: the effect summary
  no longer looks for tasks with nothing to publish, `@task_primitive` has no
  `quiet` field, and a declaration marked `@allow_unused` is no longer kept by
  the load that trims a dependency.
- A worker allocates in its young generation whatever lock it holds. The bits
  of the locks it holds stay, for the traps that forbid a park.
- Every minor is a minor of every worker: the one a full young generation
  starts, the one a stress mode starts at each allocation, `collect`'s, the one
  that retries after a major. The growth of a young generation stops the world
  before it hands its to-space the new block, which a minor of another worker
  would otherwise fill and swap.
- What must keep its address goes to old by a minor of every worker: a lock a
  thread waits for, which the waiters find by its address, and the objects a
  blocking C call is lent. Whether a minor left every young generation empty is
  told before the world resumes: the workers allocate again at once.
  `vader_gc_force_tenure` takes an object from the young generation of any
  worker.
- The threads no worker started hold their entry, which may be young: the
  minor of the first worker traces them.
- `VADER_GC_VERIFY` no longer checks that a worker reaches no young generation
  of another, nor that a thread not started reaches no young object. After a
  minor, it checks the roots of every worker against the memory each young
  generation left.
- A collection gives up the stop it waited for only when another worker ran a
  major meanwhile: the counter that tells it counts majors, not minors.
- The holder of a parking lock is written with a release store. A relaxed store
  right after the compare-and-swap that took the word made the holder's code
  that follows twice as slow per instruction on arm64 (Apple M-series, one
  task on two workers: 5.4 against 2.8 billion cycles for the same
  instructions); the stores of 0213 hid it, being sequentially consistent.

## Consequences

Measured against 0227 (macOS arm64, medians of 5 to 7 runs):

- `tasks_records`, 2 to 8 workers: 86 to 21 ms. `tasks_launch_join` 15 to 28 %
  faster from 2 workers, `task_switch` 11 to 13 %, `tasks_locked` 12 to 50 %,
  `tasks_many_waiting` 30 to 39 % at 2 and 4 workers.
- `tasks_many_waiting` at 8 workers is 25 to 38 % slower: it collects 16 times
  where it collected 10 200, but its idle workers are woken more often (system
  time 8.2 s against 5.0 on a run ten times longer). The scheduler's part:
  which worker a woken thread runs on.
- `task_switch` at 4 and 8 workers takes about 2 s in one run of five to eight,
  against 0.09: a task ends sooner, so its joiner launches the next one while
  workers that ran the last tasks still look for work, and one of them takes
  it. The two threads then trade every value across two workers, each send
  waking one that went to rest.
- The compiler compiling itself, `check` and `emit-c`, from 1 to 8 workers:
  within 3 %.
- A blocking C call lent an object of the heap stops every worker for a minor,
  where it collected its own worker.
- A survivor the old generation has no room for is copied into the to-space of
  the worker that reached it, which may hold more than its own from-space did.
- A started thread still never changes worker: its stack no longer pins it, and
  the step that lets it move is next.

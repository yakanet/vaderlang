# 0237: A woken thread runs where its waker does

## Status

Amended by [0248](0248-a-thread-a-worker-wakes-for-itself-runs-there-next.md): a
thread a worker wakes for itself runs there next, kept from thieves for a while.

Accepted (2026-12-15). Amends
[0229](0229-a-started-thread-goes-where-a-worker-is-free.md) and replaces the
rule of [0235](0235-a-lock-let-go-rouses-a-worker-for-its-next-holder.md).

Amended by [0251](0251-a-thread-woken-by-a-short-runner-moves-to-its-worker.md): a waker
that does not run on for long takes the woken thread too.

## Context

Under 0229, a thread woken by a thread of another worker goes back to its own
worker, which the system has to wake when it rests. A program whose many tasks
wait, as those of a server do, paid a system wake for one message in three:
`tasks_many_waiting`, ten thousand tasks woken in turn, took 138 ms on one worker
and 602 on eight, against 57 for Go.

0229 had tried to move the thread to its waker's worker, as Go does (`runnext`),
and took it back: `tasks_pool` at 8 workers took 1.9 times as long. Taken up again
piece by piece, that cost had two causes, neither of them the move itself:

- **No chain of thieves.** In Go, a thief that finds work rouses the next one.
  Here it did so only for threads no worker had started, so a pile of ready
  threads brought a single worker.
- **The main thread in the ring.** It never leaves its worker, yet waited in the
  ring thieves look at. They picked its worker, found nothing they could take,
  and rested while other rings held threads; and it waited itself behind threads
  that any worker could have run.

## Decision

On macOS and Linux:

- A thread whose worker rests is made ready on the worker of the thread that
  wakes it, at the end of the ring.
- A thief takes half of the ready threads of the worker that has the most, and
  rouses another worker if some are left anywhere.
- With several workers, a thread that stays on its worker is ready in a ring of
  its own, which no thief looks at: the main thread, and any thread launched
  outside a lock. They run before the others, though not twice in a row while one
  of those waits. `launch` and `in_parallel` launch under a lock.
- A thread picked to run stays marked ready until the switch. The worker lets its
  lock go in between, to rouse another, and a wake then made the thread ready a
  second time: two workers could run it, which 0229 allowed already, seldom.
- A ready thread that waits alone behind its waker rouses a worker only when that
  waker runs on for long, which its last time tells: a worker had to take the
  thread that waited alone behind it, or it parked first. No clock and no
  threshold. This covers the thread that lets a parking lock go, so 0235 has no
  rule of its own left.
- That guess may be wrong, and is at a thread's first wake. While another worker
  runs a thread, one resting worker looks every millisecond for a thread left
  behind. Without it, the wait of such a thread has no bound.

## Alternatives

- Go's slot for the last woken thread, which a thief leaves alone for 3 us:
  measured with waits of 0, 1, 3 and 10 us, the wait changed nothing, and without
  the slot `tasks_pool` at 8 workers went from 66 to 57 ms.
- Rousing a worker for every lone thread, as Go does: `task_switch` took 1.5
  times as long, its two tasks parking right after each wake.
- Never rousing one for a lone thread: two stages of computation over a channel
  ran one after the other, 264 ms instead of 141.
- Telling by the clock how long the waker runs on: the same times, for two reads
  of a counter per wake and its calibration.
- Taking any theft from the waker's worker as a sign that it runs on:
  `tasks_many_waiting` took 12 to 17 % longer, its bursts marking threads at
  random.
- A worker that spins before it rests: no gain from 5 to 50 us.

## Consequences

Measured against the commit before, run alternately (macOS arm64, medians of 11
runs, ms; before / after / Go 1.27):

| | 2 workers | 4 | 8 |
|---|---|---|---|
| `tasks_many_waiting` | 224 / 201 / 48 | 500 / 252 / 47 | 646 / 304 / 58 |
| `tasks_shifting_load` | 140 / 140 / 139 | 99 / 81 / 82 | 80 / 54 / 53 |
| `tasks_pool` | 170 / 170 / 171 | 101 / 96 / 95 | 64 / 56 / 55 |
| `tasks_launch_join` | 74 / 76 / 67 | 51 / 54 / 46 | 74 / 71 / 49 |
| `task_switch` | 86 / 90 / 60 | 90 / 92 / 61 | 94 / 98 / 60 |
| two stages over a channel | 138 / 137 | 137 / 138 | 136 / 138 |
| an iterator `in_parallel` | 49 / 49 | 27 / 29 | 33 / 35 |

One worker runs as before, and so do the other task benchmarks.

- One resting worker wakes every millisecond as long as another runs, a thread
  in a long call to C included. A program whose tasks all wait does not wake.
- Eight workers are still slower than one for `tasks_many_waiting`: the main
  thread, which collects the replies, cannot join the thread that wakes it, and
  most of the system wakes left are its own.
- The threads of a program the VM runs all stay on one worker, which its
  interpreter needs: it keeps their state under no lock. They did before only
  because nothing came to take them.
- Windows, whose threads are fibers that never change worker, only gains the ring
  of the threads that stay.

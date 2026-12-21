# 0247: A worker fetches the stack of the thread it runs next

## Status

Accepted (2026-12-21).

## Context

`tasks_many_waiting` (10 000 tasks, each parked on its own inbox) ran three times
slower than Go on one core; the other task benchmarks were within a third of Go.
At an equal count of messages, the gap grows with the count of parked threads
(macOS arm64, medians of 5, ms, Vader / Go):

| parked threads | 1 core | 8 cores |
|---|---|---|
| 100 | 38 / 39 | 112 / 77 |
| 1 000 | 52 / 40 | 147 / 54 |
| 10 000 | 164 / 57 | 222 / 60 |

A profile on one worker puts the time in the switch, on the first accesses to
the stack of the thread resumed: the load of its saved registers in
`vader_virtual_thread_swap`, then the first store and the first load of the C
functions it returns into. Among 10 000 parked threads, the top of a stack has
left the caches by the time its thread runs again: the frames of its park and
its 160 bytes of registers, some 1 KiB by estimate.

## Decision

As the loop of a worker takes a thread from its rings, it prefetches for
writing the first KiB above the saved stack pointer of the thread it takes next,
64 bytes at a time. The fetch overlaps with the run of the thread taken. A
prefetch faults on no address: a stale stack pointer costs nothing, and a thread
that has ended or has no stack yet is skipped.

## Alternatives

One worker, 10 000 parked threads, medians of 4 to 7, ms:

| variant | time |
|---|---|
| no prefetch | 177 |
| 512 bytes | 165 |
| 768 bytes | 154 |
| 1 KiB, 64 bytes at a time | 139 |
| 1 KiB, 128 bytes at a time | 145 |
| 2 KiB | 205 |

Past 1 KiB the fetches probably push out lines still in use.

- **Denser stacks.** 8 KiB stacks side by side, two tops per 16 KiB page, take
  the same run to 130 ms, and to 100 ms with the prefetch; 4 KiB stacks do no
  better than 8 KiB. Rejected here: they have no guard zone, so a thread running
  past its stack would write into the next one.
- **Changing the message path first.** Each lever was measured alone on
  `crowd` (sixteen tasks sending through one channel to four) and
  `tasks_many_waiting`, eight workers, ms, before / after: waking after the
  channel's mutex is let go, 71 / 82 and 225 / 220; handing the message to the
  parked receiver, 70 / 492 and 223 / 216; a mutex where one waiter spins and
  the others sleep, 72 / 224 and 225 / 245.

## Consequences

Measured on macOS arm64, native release, medians of 11 runs, ms, before / after:

| | 1 worker | 8 workers |
|---|---|---|
| `tasks_many_waiting` | 148 / 124 | 227 / 231 |
| its loop with 10 000 parked threads and 200 000 messages | 162 / 131 | 225 / 226 |
| the same with 1 000 parked threads | 47 / 42 | 144 / 146 |
| the same with 100 parked threads | 39 / 38 | 112 / 111 |

The other task benchmarks (`task_switch`, `tasks_launch_join`, `tasks_pool`,
`tasks_shifting_load`, `tasks_locked`, `tasks_divide`, `tasks_compute`,
`tasks_alloc`) stay within 2 %, on one worker and on eight.

- On eight workers the change gains nothing: the gap with Go there is not
  explained by it.
- With one ready thread, or none, there is nothing to fetch.
- A thread another worker steals is not fetched.

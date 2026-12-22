# 0243: A mutex waits by reading its word, for some 8 us

## Status

Accepted (2026-12-17).

Amended by [0249](0249-a-mutex-waiter-looks-less-often-as-it-waits.md): a waiter looks
less often as it waits.

Amended by
[0257](0257-each-value-built-on-first-use-has-a-gate-with-a-lock-of-its-own.md):
the monitor, which kept a spin of its own, disappears.

## Context

A `Mutex` of `std/runtime/scheduler` (a channel's, the one of `in_parallel`)
holds its worker while it waits: the worker spins, then sleeps in a bucket. Its
spin tried the word at every look, 1000 looks. A try is a compare-and-swap,
which takes the word's cache line from every other core, its holder's included:
with seven workers waiting, the line went from one to the next and the holder
waited for it to let go. Sixteen tasks sending 40 000 values each through one
channel of capacity 64 to four receivers took 21 ms on one worker and 375 ms on
eight, where Go took 19 and 34.

The sleep was not the cost: in that run, 201 of 1 292 064 takes slept.

## Decision

- **The spin reads the word, and tries it only when it reads free.** A held
  lock's line then stays shared among its waiters. The parking lock of `Shared`
  spun this way already; both now go through one function, each with its own
  count.
- **The mutex spins some 8 us before it sleeps**: 16 000 `yield` on arm64, 256
  `pause` on x86_64. A waiter that reads before it tries sees the word free
  later, and the thread that let it go often takes it back first, so more takes
  sleep: 1000 looks made `tasks_launch_join` slower than before.
- The monitor of the scheduler keeps its own spin.

## Alternatives

- Reading first with 1000 looks: the channel gains less (3.3 times faster on
  eight workers instead of 5) and `tasks_launch_join` takes half as long again
  on eight.
- Sleeping on the word's address, as the runtime's own locks do (0242), instead
  of in a bucket: measured equal, the sleep being this rare.

## Consequences

Measured on macOS arm64, native release, medians of 15 runs, ms; before / read
first with 1000 looks / with 16 000 / Go 1.27:

| | 2 workers | 4 | 8 |
|---|---|---|---|
| the channel above | 70 / 72 / 56 / 21 | 115 / 97 / 68 / 28 | 375 / 114 / 72 / 34 |
| `tasks_many_waiting` | 162 / 154 / 154 / 50 | 169 / 152 / 155 / 48 | 262 / 208 / 234 / 60 |
| `tasks_launch_join` | 78 / 75 / 75 / 69 | 49 / 53 / 55 / 49 | 63 / 94 / 72 / 50 |

`task_switch` and `tasks_pool` do not move, and one worker runs as before.

- `tasks_launch_join` on eight workers is 14 % slower than before.
- A worker that finds a mutex held burns up to 8 us of its core before it
  sleeps, which a body held longer, or a holder the system took off its core,
  turns into waste.
- The x86_64 count follows the ratio of the runtime's own lock spin (0242) and
  was not measured.

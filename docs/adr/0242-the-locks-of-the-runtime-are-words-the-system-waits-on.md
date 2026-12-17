# 0242: The locks of the runtime are words the system waits on

## Status

Accepted (2026-12-17).

## Context

The scheduler keeps each worker's threads under a lock of its own (0219), and a
resting worker sleeps on a condition. On macOS and Linux both were a
`pthread_mutex_t` and a `pthread_cond_t`. Those locks are held for a few
instructions but taken at every wake, and in `tasks_many_waiting` the time went
to them: a thread that finds a pthread mutex of macOS held sleeps in the kernel
at once, and a signal to a condition costs a system call even with no waiter.

## Decision

On macOS and Linux, the runtime's locks and conditions are built on a word the
system can wait on:

- A lock is a word with three states: free, held, and held with a waiter. Taking
  a free lock is one compare-and-swap, and letting go one exchange, which enters
  the system only when the word says that a thread waits.
- A thread that finds the lock held spins first, about as long as a sleep and a
  wake take (some 2 us: 4000 `yield` on arm64, 64 `pause` on x86_64), then marks
  the word and sleeps on its address.
- A condition is a sequence and a count of waiters. A waiter counts itself, reads
  the sequence, lets the lock go and sleeps while the sequence holds what it
  read; a signal moves the sequence and enters the system only when the count is
  not zero.
- Each lock and each condition fills a 128-byte line of its own.
- Under GCC, taking, trying and letting go a lock are `noipa`: a caller sees
  them as calls it cannot look into. GCC knows which statics a function touches
  and keeps one in a register across a call that touches none, whatever the
  atomics of that call order (its bugs 68616 and 80728): two workers read the
  same end of the stack region before taking its lock, and were given the same
  stack. A lock of the C library hid this, being a call into another library.
  Built by clang, on macOS or on Linux, the runtime showed no such case.
- The sleep is a futex on Linux (private, there since 2.6.22) and
  `os_sync_wait_on_address` on macOS, which exists from macOS 14.4: that is now
  the oldest macOS the runtime builds for, and an older target is an error at
  compile time. The pthread versions are gone; Windows keeps its own.

## Alternatives

- Keeping pthread as a fallback below macOS 14.4: two versions of every lock,
  one of them tested by nobody, for systems that every Apple Silicon Mac can
  leave for 14.4.
- `__ulock_wait`, the private call under `os_sync_wait_on_address`, which older
  macOS have: an interface Apple does not publish.
- `-fno-ipa-reference` on GCC's command line: every compiler that builds the
  runtime would need it, the seed's included, and it turns the analysis off for
  the whole program where three functions need it.
- Spinning without sleeping: a worker that holds the lock may itself be off the
  processor, and the spinner then burns what it waits for.

## Consequences

Measured against the commit before, run alternately (macOS arm64, medians of 11
runs, ms; before / after / Go 1.27):

| | 2 workers | 4 | 8 |
|---|---|---|---|
| `tasks_many_waiting` | 302 / 158 / 53 | 278 / 165 / 50 | 345 / 290 / 63 |
| `tasks_launch_join` | 76 / 73 / 69 | 52 / 47 / 46 | 72 / 64 / 49 |
| `task_switch` | 89 / 90 / 61 | 93 / 89 / 61 | 97 / 94 / 61 |

One worker runs as before, and so do the other task benchmarks.

- A program built for macOS needs 14.4, its runtime included: the bundles are
  built for it, and a C compiler aimed lower stops on the runtime's `#error`.
- A timed wait counts a relative time: on the monotonic clock on Linux, on Mach's
  absolute clock on macOS, the only one its wait takes, which stops while the
  machine sleeps.

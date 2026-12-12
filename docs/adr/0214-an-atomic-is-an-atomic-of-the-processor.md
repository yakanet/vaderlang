# 0214: An atomic is an atomic of the processor, and a shared value is made without a lock

## Status

Accepted (2026-12-12).

## Context

After ADR 0213, the monitor of `std/runtime/scheduler` still guarded the
operations of `AtomicInt` and `AtomicBool`, and the making of a `Shared`. Every
`fetch_add` of every worker took the one monitor of the program, and so did
`give_way_now_and_then`, which a socket read or write calls each time.

## Decision

- **An operation of an atomic is one atomic operation of the processor** on the
  first field of its struct, an `i64`, sequentially consistent: four runtime
  services (`atomic_load`, `atomic_store`, `atomic_add`,
  `atomic_compare_and_set`), inline functions of `runtime/c/vader.h`.
- **Each operation has a body per target.** The native targets call the
  services; the others run their tasks on one system thread, where the
  operation is a plain read or write, and no WASM form of the services is
  needed. The VM serves the services as plain reads and writes too.
- **`AtomicBool` holds an `i64`**, 1 when set, so that the same services serve
  it.
- **`shared(value)` takes no lock.** A `Shared` reaches another worker only
  through a gate that publishes (the captures of `launch`, a message, a
  singleton), or through the lock of another `Shared`, whose taking publishes.

The records of the tasks and the gates of the singletons stay under the
monitor, which a thread lets go at each park.

## Consequences

Eight tasks adding 200 000 times each to one `AtomicInt`, native release on
macOS arm64, minimum of five runs: 19 / 41 / 74 / 92 ms on 1 / 2 / 4 / 8
workers under the monitor, 17 / 20 / 24 / 43 ms after.

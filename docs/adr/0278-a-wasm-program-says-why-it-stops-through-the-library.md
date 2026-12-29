# 0278: A WASM program says why it stops through a module of the library

## Status

Accepted (2026-12-29).

## Context

A program that panics, or fails a check, says why on stderr: the native runtime writes it,
and so does the VM. A WASM module has no runtime. Its emitter ended the run on
`unreachable`, so a component under wasmtime and a program in a page both stopped on
`unreachable` alone, their reason lost.

The emitter could not write the reason itself: it reaches stderr through the interfaces the
library imports, and a page has a better place for it, the error that rejects `start`.

## Decision

- **`std/runtime/stop`** holds three functions: the program stops on a panic, on an operation
  that has no result, on an index out of bounds. Their one `@target` function hands the text
  to stderr under WASI, and to the runtime of the browser through an interface of its own,
  `vader:browser/program` (`runtime/vader/`).
- **The emitter calls them**, by name. A load for a WASM target takes the module though no
  source imports it, and the lowering and the prune keep the three functions though nothing
  calls them, as they keep the scheduler's `exit_threads`.
- **The report comes first**, then the pending defers, then `unreachable`: the order of a
  native program.
- **An `unreachable` follows every call that stops the run.** Without it the engine keeps the
  code after a check ready for a return that never comes.
- The texts are those of the VM. An overflow and a division by zero name the operation,
  without its operands.

## Alternatives

- **`panic` of `std/abort` writes to stderr.** The VM built for WASI, which the playground
  runs, reports a panic already: its programs would say it twice. A failed check, which calls
  no function of the library, would stay silent.
- **An import of the page, for a browser alone.** Smaller, and a component stays silent.
- **A function the host calls after the trap.** A page can call a module that trapped; wasmtime
  gives no way to.

## Consequences

- The suite compares why a program stops with the VM, under wasmtime and in Chrome.
- Every program for a WASM target carries the reports: 1.8 KB in a browser and 2.5 KB under
  WASI for one that does nothing else, about 0.7 KB for one that prints.
- A program whose loops only read and write arrays runs about 6% slower under wasmtime
  (`--release`), and one that has a `defer` 17% faster, for the `unreachable`.
- A task that stops lets the others run while its reason is written, under WASI.
- The host names the functions the program was in, not their lines.

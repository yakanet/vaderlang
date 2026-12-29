# 0283: A library is one object that shows what it publishes

## Status

Accepted (2026-12-30).

## Context

`@published` marks what the host of a program calls, and only a page could (ADR 0279). A
native build exported nothing: C could not call Vader, but through the address of a function
Vader handed it first.

The emitted C already starts the runtime in `main`, and already has a bridge from C to Vader,
for callbacks. A library trial written by hand from them worked, with three gaps. The 109
functions of the runtime were visible, so two libraries did not fit in one program. The types
were those of a callback, without structs. And once a task ran on another worker, its first
collection waited for the C thread to come back.

## Decision

- **`--emit=library` asks for it**, and writes `libapp.a` and `app.h`. What the user named keeps
  its name; what the compiler adds takes the name of the library, `app_start`, `app_bytes`.
- **The types come from the WIT types of the published functions**, as for a page. C receives
  structs by value and copies of the strings and bytes, which `app_free` frees.
- **One C unit, without link-time optimisation.** A split release build relies on LTO to inline
  across its units, and an LTO object links only with the compiler that wrote it.
- **The objects are joined into one, which shows the published names alone**: `ld -r` hides the
  others on macOS, `objcopy` elsewhere. The LLVM tools do neither for Windows: a library clang
  builds there keeps its objects apart and every name visible.
- **The first worker counts as stopped between two calls**, its stack empty: it holds no value
  of the heap while C runs.
- **One thread calls**, the one that started the library, which may be any of the process.
- **The process belongs to C**: the library catches no signal, sets no stream to binary mode and
  registers nothing to run at exit.

## Alternatives

- **A library made without asking**, when a module publishes and has no `main`. The same source
  is a page for one target and a library for another; adding a `main` would change the artefact.
- **Calls from any thread.** Each foreign thread would need a worker, with its heap and its
  place in every stop of the collector.
- **A source stage that writes the bridges in Vader**, as for a page. It needs one import per
  argument and per result, where C passes them all in one call.
- **`-fvisibility=hidden` alone.** It hides a name from a shared library, not from the link of a
  static one.

## Consequences

- A call that takes a string and returns another costs about 45 ns, one with a struct of seven
  fields each way, strings and bytes among them, about 430 (Apple silicon, release).
- On Linux the objects are compiled for an executable (`-fPIE`): the linker refuses them in a
  shared library, where the state of a thread would not be at the distance the runtime reads.
- Arrays of anything but bytes, and tuples, wait for a form in C.
- A function whose prototype C imposes, an entry point of a plugin, is not covered: it needs
  the `@c(...)` of an `@extern` on its parameters.

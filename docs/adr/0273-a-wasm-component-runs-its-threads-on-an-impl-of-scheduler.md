# 0273: A WASM component runs its threads on an impl of `Scheduler`

## Status

Accepted (2026-12-29). Refines
[0182](0182-intrinsic-holds-the-ops-runtime-the-services.md): the services that run
threads leave `Runtime` for a trait of their own.

## Context

A program built for WASI has no runtime to run its virtual threads. The scheduler was
written in Vader, in `@target(.Wasi)` bodies of `std/runtime/scheduler`, over the threads
of the component model.

`@target` asks which system the program runs on. The question here is who runs the
program: a component does, or the VM. The two answers part in one case, the VM built for
WASI, which the playground runs in a page. The program there took the `.Wasi` bodies, whose
`wasm_thread_*` only a component has, so a program that launched a task, slept or used a
`shared` stopped on a trap. That VM has a scheduler all the same, the one it runs its
guests on everywhere.

## Decision

- **`Scheduler`, a trait of `std/core`**, takes the 19 services that run threads: launching,
  parking, sleeping, cancelling, the locks and the gates. `Runtime` keeps the others, the
  watches on a descriptor among them.
- **The toolchain implements it, as it does `Runtime`**, and T3146 refuses an impl. One
  module may write one, `std/runtime/scheduler`: `ComponentScheduler`.
- **The lowering picks.** Lowering a program that becomes a component, a call to a member of
  `Scheduler` is a call to the member of that impl. The passes and the backends after it see
  a function like any other. A program lowered for the VM keeps the service.
- **The compiler knows one name**, the impl's. The type checker holds the impl to the trait:
  a member left out is T3036, a wrong signature T3095, generic members included.

## Alternatives

- **The VM built for WASI serves `wasm_thread_*`.** Two schedulers on top of each other: in
  Chrome, 1,000 tasks took 925 ms, against 72 to 75 ms here.
- **The program of the page is a `browser-wasm32` program**, which takes the general bodies.
  It worked as well in the page, but left the VM under wasmtime without tasks, and a program
  compiled for `browser-wasm32` without a scheduler.
- **Free functions named after the members**, joined to the services by a prefix. Nothing
  held them to the services, and each was a name for the compiler to keep.

## Consequences

- `launch`, `sleep` and channels run in the playground. The task snippets of the
  repository print there what they print natively, but the one that calls C.
- `browser-wasm32` can run the same impl, or have its own.
- Channels keep their `@target(.Wasi)` bodies, interpreted under the VM built for WASI:
  2,000 messages take 105 ms in Chrome, where the VM serves them in 11 ms. Their services
  take any `T`, which an impl over `Channel<T>` cannot match yet.
- A change to the traits takes a new seed: the compiler learns the trait before the library
  declares it.

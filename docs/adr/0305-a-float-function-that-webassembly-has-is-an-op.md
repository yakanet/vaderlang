# 0305: A float function that WebAssembly has is an op

## Status

Accepted (2026-12-31).

## Context

A WebAssembly module has no C math library, so `std/math` computed every function there in
Vader. Four of them, `floor`, `ceil`, `trunc` and `sqrt`, are instructions of WebAssembly. A
program that calls `floor` twice per pixel paid for it: a frame of the raycaster, 960 by 540
in a headless Chrome on an M3 Max, takes 21.3 ms with the instructions and 23.6 ms without.

## Decision

- **Four ops of the bytecode**, `f64.floor`, `f64.ceil`, `f64.trunc` and `f64.sqrt`, reached
  as members of `Intrinsic`. The bodies of `std/math` for WebAssembly call them.
- **`round` is computed from `trunc`**: WebAssembly rounds ties to even, `round` away from
  zero.
- **Every backend serves them**, though a native program reaches libm by `@extern` as before:
  the VM runs any bytecode, and a program may call the member itself. The C backend calls
  the compiler builtins, which need no header.

## Alternatives

- **The WebAssembly backend recognises `std/math.floor`.** The compiler would know a function
  of the library by its name, and renaming it would lose the speed in silence.
- **An import of the page's `Math.floor`.** A call out of the module for each value, and a
  WASI component has no page.
- **`f64.nearest` as a fifth op.** No function of `std/math` rounds ties to even.

## Consequences

- The square root in integer arithmetic and its table leave the library.
- A compiler older than these members refuses the library that declares them, so the
  bootstrap seed is renewed between the ops and the members.

# 0277: A browser program is a core module and a runtime in JavaScript

## Status

Accepted (2026-12-29), amended by
[0304](0304-a-list-of-numbers-is-a-typed-array-in-a-page.md) for the lists of numbers, and by
[0307](0307-start-takes-one-object.md) for what `start` takes. Follows
[0272](0272-the-playground-runs-the-wasi-command-line-under-a-host-in-js.md), and settles for
`browser-wasm32` the choice
[0176](0176-a-wasm-program-reaches-its-host-through-the-component-model.md) left open.

## Context

No browser runs a component. The core module inside one already ran in the playground, under a
host of our own. A program that drives a page also needs functions the page writes, with
values richer than integers.

## Decision

- **`vader build --target=browser-wasm32` writes the core module**, a small module of
  JavaScript that starts it, its types for TypeScript, and a copy of the runtime
  (`runtime/browser/`) in a folder beside.
- **The small module holds data, no code of its own**: where the `.wasm` is, the slots of its
  table, and the WIT type of each function the page gives. The runtime converts the values.
- **One module, not two.** A component keeps its memory in a module apart, to break a circle
  between the memory and the built-ins that name it. JavaScript makes the memory and the
  table itself, and calls the allocator by its slot.
- **`std` calls the same interfaces of WASI**, which the runtime serves: a `@target` body
  written for `.Wasi` is listed for `.Browser` too. Files live in memory.
- **A program calls the page through a `.wit` of its project**, as it calls any interface.
- **The runtime is JavaScript with its types in comments.** A browser reads no TypeScript, and
  building the toolchain takes a C compiler alone.

## Alternatives

- **One JavaScript file with the runtime inside.** One file fewer to publish, but the
  compiler would have to merge modules. A bundler does it for who has one.
- **Interfaces of our own for `std`**, simpler than those of WASI. Every body would be written
  twice.
- **Glue generated for each function**, as `jco` does. Faster for a call, more code to
  download, and a second generator to keep.

## Consequences

- Chrome 137, Firefox 153 or Safari 27 is needed, for JavaScript Promise Integration.
- `hello` is 3 KB of WebAssembly and 7 KB of JavaScript, compressed.
- A page gives no `stream`, `future` or `resource`: each is a handle whose life it would have
  to follow.
- What an async call returns is written when the waiting thread runs again, not when the
  promise settles: the room it takes is in the arena of the running thread.
- A page calls no function of the program yet, so the program waits for events in a loop.

# 0272: The playground runs the WASI command line under a host in JS

## Status

Accepted (2026-12-29), amended by
[0306](0306-a-page-imports-a-vader-program-through-a-vite-plugin.md): the playground runs the
command line built for the browser. Follows
[0176](0176-a-wasm-program-reaches-its-host-through-the-component-model.md), and settles
for the playground the choice it left open for a browser.

## Context

The site is static: a program written in its pages has to compile and run in the browser.
The command line already builds for `wasi-wasm32`, and its VM runs a program there. What a
browser lacks is the component model, WASI 0.3 and the threads the loader of the compiler
starts.

Probed on 2026-12-29 with Chrome 159 and Firefox 162:

- `jco` 1.44 translates a component: 149 KB of minified JS for a `hello`, 465 KB of JS
  before minifying for the command line, which was not run.
- The core modules inside the component run as they are under a host written by hand. For
  the command line, whose core module imports 50 functions: 169 lines, 6.9 KB minified.
- JavaScript Promise Integration suspends a WebAssembly call on a promise, which is what a
  wait and a thread that suspends need. Chrome 137, Firefox 153 and Safari 27 have it.
- `vader run` of a `hello` takes about 70 ms in Chrome and 120 ms in Firefox once the
  module is warm, 230 and 144 ms the first time.

## Decision

- **A host of our own, in JS** (`runtime/browser/host.js`), on the core modules the build
  of the site takes out of the component. No `jco`, no change to the compiler.
- **JavaScript Promise Integration is required.** An older browser is told so.
- **The whole command line**, on files in memory that hold the library: no entry of its own
  for the playground.
- **In a worker**, one instance per run: a program that never ends does not freeze the page,
  and ending the worker stops it.
- **One thread runs at a time**, resumed only once the previous one blocks or ends. Two
  promises settled together would otherwise both be resumed before `thread.index` or
  `context.get` answers for the first.

## Alternatives

- **`jco`.** It follows the standard for us, at the price of a dependency and of most of
  the JS of the page.
- **An entry that only checks and runs a source in memory.** Less to download, but a second
  command line to keep, and files in memory serve the programs too.
- **A server that compiles.** The site would no longer be static, and it would run the code
  of strangers.

## Consequences

- A function of WASI the command line starts to import must be added to the host: the
  tests of the site fail on it.
- What the VM built for WASI does not serve, the calls to C, does not run in the
  playground either.
- `browser-wasm32`, for a program that drives a page, is still to be designed. The same
  host can carry it.

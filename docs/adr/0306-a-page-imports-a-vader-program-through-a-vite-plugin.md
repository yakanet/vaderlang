# 0306: A page imports a Vader program through a Vite plugin

## Status

Accepted (2027-01-01). Replaces, in
[0272](0272-the-playground-runs-the-wasi-command-line-under-a-host-in-js.md), what the playground
runs: the command line built for the browser, no longer its WASI component. Follows
[0277](0277-a-browser-program-is-a-core-module-and-a-runtime-in-js.md).

## Context

The site ran two Vader programs, the raycaster and the compiler itself, each built by hand before
the site, then listed, served by a route and loaded from an address worked out apart. Nothing told
of a stale one: a compiler built three days earlier refused the library of the day, and its
playground failed most of its tests.

## Decision

- **`import { start } from './app.vader'`**, compiled by a plugin of Vite
  (`tools/vader-vite-plugin/`) with `vader build --target=browser-wasm32`.
- **Any file of the project compiles it again**, since a program may read one while it is
  compiled. A program without a project follows the `.vader` and `.wit` files of its folder.
- **Its types are written beside it**, in `app.d.vader.ts`, where TypeScript looks for them.
  A loose declaration stands in until the first compile, so that a fresh clone checks.
- **The playground imports the command line the same way.** A WASI component is no longer taken
  apart for a page.
- **The site is not built without the compiler.** It had a form without the playground and the
  game, which nobody published.
- **`start` keeps the module it compiled.** The playground starts one instance per run: compiled
  again each time, the compiler began with slow code, and a run took 330 ms in place of 100.

## Alternatives

- **The list of the files a compile read, given by the compiler.** Exact, and `vader test --watch`
  would use it too. Nothing records what `@comptime` reads yet.
- **The types in a folder apart, found through `rootDirs`.** No generated file among the sources,
  but the option replaces the one SvelteKit sets.
- **A virtual module**, its identifier behind `\0`. The convention is for a module no file holds:
  the path of `app.vader` resolves its import and tells which module a change reaches.

## Consequences

- In `dev`, the first run of the playground waits for the compiler to compile itself, about 5 s.
- The command line follows the files of its own folder in `dev`, not those of the rest of the
  compiler: after a change elsewhere, `dev` is started again.
- A program in the playground is compiled for the browser: `VADER_OS` is `.Browser`.

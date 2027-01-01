# Import a Vader program in a Vite project

```js
// vite.config.js
import vader from '../tools/vader-vite-plugin/index.ts';

export default { plugins: [vader()] };
```

```js
import { start } from './app.vader';

await start({});
```

The plugin runs `vader build --target=browser-wasm32` on the file, and the import gives what the
`app.js` of that build exports: `start`, described in `site/content/docs/web-page.md`.

In `dev`, the page follows the program: a change compiles it again, and an error of the compiler
shows over the page, at its line. In a build, the `.wasm` is optimised and published under a hashed
name; `--release` needs `wasm-opt`.

| Option | | Without it |
|---|---|---|
| `compiler` | the `vader` command | the one of the `PATH` |
| `home` | the toolchain whose library the compiler reads | `VADER_HOME` |
| `release` | whether to optimise | in a build, and not in `dev` |

## Its types, for TypeScript

Each compile writes `app.d.vader.ts` beside `app.vader`, which TypeScript reads for the import:
the functions the program calls of the page, and those it publishes. It takes two settings:

```json
{ "compilerOptions": { "allowArbitraryExtensions": true } }
```

```ts
/// <reference path="../../tools/vader-vite-plugin/client.d.ts" />
```

The second, in any `.d.ts` of the project, types the import loosely until the first compile. Leave
`*.d.vader.ts` out of git.

A program a worker imports needs the plugin in `worker.plugins` too: Vite applies `plugins` to
the workers in `dev` alone.

## What compiles the program again

- In a project, the folder of the nearest `vader.json` or `build.vader`: any file of it, since a
  program reads levels or pictures while it is compiled. `build`, `node_modules` and `.git` do not
  count, nor do the files the page imports.
- Without a project, the `.vader` and `.wit` files of its folder.

A module found elsewhere, through `includePaths`, takes a restart of `dev`. So does a program read
again by `vite build --watch`, which follows the `.vader` file the page imports and no other. The
`build.vader` of a project does not run: the file is compiled as it is.

## Work on it

It installs no package: those of the site serve. From `site/`, `npm run check` checks its types, and
`node --test tests/vite_plugin.test.ts` runs its tests, with `build/vader` and a headless Chrome.

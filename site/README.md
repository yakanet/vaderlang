# The site of the language

The SvelteKit project behind the published site: a home page, a tutorial
(`content/tutorial/`), a playground, and a documentation: the reference of the
language (`content/reference/`) and the guides (`content/docs/`). A
search covers their headings. The API references `vader doc` writes are other builds,
published beside it under `lib/` and `vader/` (the `site` job of `.github/workflows/build.yml`).

Each `##` section of `content/tutorial/` is a lesson: a text, one program, and the `text`
block right after it, what the program prints. The page shows the program in the editor of
the playground, whole, hidden lines included; built without the compiler, the site shows
the lessons as plain pages. The programs of `examples/` that run in a browser are offered
by the playground, the others are pages of the documentation.

A citation of the reference, `§*Title*`, becomes a link to the page or the section of that
title, and in the reference a link to a file of the repository leads to its source. One that
names nothing stops the build. A new page of the reference or of the guides is listed in
`src/lib/server/reference.ts` or `src/lib/server/docs.ts`.

| Variable | What it names | Without it |
|---|---|---|
| `SITE_REPO` | the repository: the content of the site, the examples and the TextMate grammar of Vader | `..` |
| `SITE_SOURCE_URL` | the prefix a file of the repository is read at online | the GitHub repository's `main` |
| `SITE_PLAYGROUND_COMPILER` | the command line of Vader built for `wasi-wasm32`, which `/play/` runs | `build/playground.wasm` of the repository, or no playground when it is not there |
| `SITE_API_DIR` | where the API references were built: the home page gives their size, and `dev` serves them | `build/api` of the repository, or neither when it is not there |
| `BASE_PATH` | the path the site is served under (`/repo`) | `/` |

To work on it from a checkout:

```sh
cd site
npm ci
npm run dev
```

`npm run check` type-checks the sources.

The playground needs the compiler built for WASI, which `--release` hands to `wasm-opt`:

```sh
build/vader build --release --target=wasi-wasm32 --out=build/playground.wasm vader/tools/cli/main.vader
```

`npm run dev` and `npm run build` take it from there; `dev` looks for it when it starts.

The page of the raycaster (`/docs/samples/raycaster/`) plays the game once it is built, and
shows its picture alone otherwise:

```sh
build/vader build --release --target=browser-wasm32 --entry=raycaster examples/raycaster
```

`dev` serves the API references too, once built from the root of the repository:

```sh
export VADER_DOC_HOME_URL=/
BASE_PATH=/lib VADER_DOC_TITLE=Library build/vader doc -o build/api/lib lib
BASE_PATH=/vader VADER_DOC_TITLE=Compiler build/vader doc -o build/api/vader vader
```

`npm test` drives a headless Chrome (`$CHROME`, or where its installer puts it) on
the built site, under the `BASE_PATH` it was built with.
It also builds with `build/vader`, and runs there, the programs of `program.test.ts` and
every snippet of the repository a WebAssembly build takes. The snippets alone, which need no
build of the site: `node --test tests/snippets.test.ts`, and one of them with
`--test-name-pattern=<name>`.

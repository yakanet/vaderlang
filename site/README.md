# The site of the language

The SvelteKit project behind the published site: a home page, a tutorial
(`content/tutorial/`), a playground, and a documentation: the reference of the
language (`content/reference/`) and the guides (`content/docs/`). A
search covers their headings and the names of the library. The API references
`vader doc` writes are other builds, published beside it under `lib/` and `vader/`
(the `site` job of `.github/workflows/build.yml`).

Each `##` section of `content/tutorial/` is a lesson: a text, one program, and the `text`
block right after it, what the program prints. The page shows the program in the editor of
the playground, whole, hidden lines included. The programs of `examples/` that run in a
browser are offered by the playground, the others are pages of the documentation.

A citation of the reference, `§*Title*`, becomes a link to the page or the section of that
title, and in the reference a link to a file of the repository leads to its source. One that
names nothing stops the build. A new page of the reference or of the guides is listed in
`src/lib/server/reference.ts` or `src/lib/server/docs.ts`.

| Variable | What it names | Without it |
|---|---|---|
| `SITE_REPO` | the repository: the content of the site, the examples it shows and the TextMate grammar of Vader; the programs a page runs are those of the checkout | `..` |
| `SITE_SOURCE_URL` | the prefix a file of the repository is read at online | the GitHub repository's `main` |
| `SITE_API_DIR` | where the API references were built: the home page gives their size, `dev` serves them and the tests open them | `build/api` of the repository, or neither when it is not there |
| `BASE_PATH` | the path the site is served under (`/repo`) | `/` |

To work on it from a checkout:

```sh
cd site
npm ci
npm run dev
```

`npm run check` type-checks the sources, and those of `tools/doc-site` the pages use: run
`npm ci` there once.

The header and the search are components of `tools/doc-site`, which the API references show too.
`header.json` says what the header lists.

The playground and the page of the raycaster (`/docs/samples/raycaster/`) import Vader programs,
which `tools/vader-vite-plugin` compiles with `build/vader` (`bash bootstrap/build.sh`).
`npm run build` stops without that compiler or without `wasm-opt`; `npm run dev` needs the
compiler alone, once a page starts one of them.

`dev` serves the API references too, once built from the root of the repository:

```sh
export VADER_DOC_HOME_URL=/ VADER_DOC_HEADER="$(cat site/header.json)"
BASE_PATH=/lib VADER_DOC_TITLE=Library build/vader doc -o build/api/lib lib
BASE_PATH=/vader VADER_DOC_TITLE=Compiler build/vader doc -o build/api/vader vader
```

`npm test` drives a headless Chrome, the one installed, through Playwright on the built site,
under the `BASE_PATH` it was built with. `PAGE_BROWSER` names another browser: `msedge`, or
`firefox` and `webkit`, which the CI does not run:

```sh
npx playwright install firefox webkit
PAGE_BROWSER=firefox npm test
PAGE_BROWSER=webkit npm test
```

It also builds with `build/vader`, and runs there, the programs of `program.test.ts` and
every snippet of the repository a WebAssembly build takes. The snippets alone, which need no
build of the site: `node --test tests/snippets.test.ts`, and one of them with
`--test-name-pattern=<name>`.

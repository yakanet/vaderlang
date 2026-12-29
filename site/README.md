# The site of the language

The SvelteKit project behind the published site: a home page, a tour of the
language (`content/learn/`), and its reference, one prerendered page per chapter
of `SPEC.md`, with a search over their headings. The API references `vader doc` writes are other builds,
published beside it under `lib/` and `vader/` (the `site` job of `.github/workflows/build.yml`).

A cross-reference of the specification, `§N` or `§N *Title*`, becomes a link
to that chapter or to the heading of that title in it, and a link to a file of
the repository leads to its source. One that names nothing stops the build.

| Variable | What it names | Without it |
|---|---|---|
| `SITE_REPO` | the repository: its `SPEC.md` and the TextMate grammar of Vader | `..` |
| `SITE_SOURCE_URL` | the prefix a file of the repository is read at online | the GitHub repository's `main` |
| `SITE_PLAYGROUND_COMPILER` | the command line of Vader built for `wasi-wasm32`, which `/play/` runs | `build/playground.wasm` of the repository, or no playground when it is not there |
| `SITE_API_DIR` | where the API references were built, for the size the home page gives | no size |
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

`npm test` drives a headless Chrome (`$CHROME`, or where its installer puts it) on
the built site, under the `BASE_PATH` it was built with.

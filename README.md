<div align="center">

# Vader

[![CI](https://github.com/yakanet/vaderlang/actions/workflows/build.yml/badge.svg)](https://github.com/yakanet/vaderlang/actions/workflows/build.yml)
[![Documentation](https://img.shields.io/badge/docs-tour%2C%20reference%20%26%20API-047857)](https://vaderlang.broutin.dev/)
[![License: MIT](https://img.shields.io/badge/license-MIT-blue.svg)](./LICENSE)
![Status](https://img.shields.io/badge/status-experimental-orange)
![Self-hosted](https://img.shields.io/badge/compiler-self--hosted-brightgreen)

**The discipline of static typing, the ergonomics of a script.**

A general-purpose, statically-typed language with type inference: compiled to
fast native binaries through a compiler that is written in Vader and compiles itself.

</div>

```vader
module "main"

import "std/console"
import "std/math"

// A sum type: `match` must cover every variant (the compiler checks).
Shape :: Circle | Rect

Circle :: struct { radius: f64 }
Rect   :: struct { w: f64, h: f64 }

area :: fn(s: Shape) -> f64 = match s {
    is Circle -> PI * s.radius * s.radius
    is Rect   -> s.w * s.h
}

main :: fn() -> i32 {
    shapes: Shape[*]: [
        Circle { .radius = 2.0 },
        Rect { .w = 3.0, .h = 4.0 },
    ]
    defer println("done.")

    total := 0.0                    // `:=` declares a mutable local; `::` is a constant
    for s in shapes {
        total += s.area()
    }
    println("total area of ${shapes.len()} shapes: ${total}")
    return 0
}
```

```sh
vader run shapes.vader
# → total area of 2 shapes: 24.566370614359172
# → done.
```

---

## Why Vader

- **One source, every target.** Native binaries for Linux (x86-64, ARM64), Windows (x86-64) and macOS (Apple Silicon), WebAssembly for WASI and for web pages (partial so far), and a VM that starts a program at once, in a terminal or in a page.
- **A compiler you extend.** A build plugin, written in Vader, reads the declarations of your program, reports its own errors on the right line and writes code. No macro language, no second build tool.
- **Two things at once.** `in_parallel` runs ordinary functions at the same time: there is no `async` to write. A native program uses every core, and two tasks changing the same value is a compile error.
- **Numbers that know their limits.** `Hour :: Int in 0..=23`: the compiler follows the bounds through the arithmetic.
- **Decorators and compile time.** `@auto(ToJson, Equals)` writes the boilerplate of a type, `@comptime` runs ordinary Vader during the build.
- **Unions for every case.** A shape, a missing value (`T | null`), a failure (`string | IOError`): a `match` that forgets one does not compile. There are no exceptions.
- **The libraries written in C.** Declare a C function with `@extern` and call it like one of yours; the C compiler checks the declaration against the real header.
- **Self-hosted, reproducibly.** The compiler is written in Vader and compiles itself to the same C, byte for byte. A committed C seed rebuilds it on any machine with a C compiler.

> **Status: hobby project.** The backends run the examples end-to-end but are not battle-tested, treat Vader as an experiment, not a tool to build on yet. The compiler internals (frontend → midir CFG → bytecode → C) are documented in [`docs/ARCHITECTURE.md`](./docs/ARCHITECTURE.md).

## Quick start

Grab a [prebuilt release](#install) (or [build from the C seed](#build-from-source)), then:

```vader
// examples/hello/hello.vader
module "main"

import "std/console"

main :: fn() -> i32 {
    println("Hello, World!")
    return 0
}
```

```sh
vader run examples/hello/hello.vader              # run via the bytecode VM
vader build --out=hello examples/hello/hello.vader && ./hello   # or compile to native
```

Starting your own instead of running an example: `vader new my-app` writes what a project needs (by default a `vader.json`, `my_app/main.vader` and a `.gitignore`) and `vader doctor` reports whether the toolchain around it is sound.

Inspect any compilation stage with [`vader dump`](#dump-stages), or emit textual IR with `vader build --emit=bytecode-text`.

---

## Install

Each release publishes prebuilt archives for macOS arm64 (Apple Silicon), Linux x64 and Windows x64, listed on the [download page](https://vaderlang.broutin.dev/download/) with how to install them. Until the first release, [build from source](#build-from-source).
<!---
Prebuilt archives ship the `vader` binary alongside the stdlib, the C runtime, and the Vader sources it loads at runtime. Extract anywhere, then run `vader` directly (or add the folder to your `PATH`).

```sh
# macOS arm64 (Apple Silicon: Intel Macs are not supported)
tar -xzf vader-darwin-arm64.tar.gz && ./vader-darwin-arm64/vader --version

# Linux x64
tar -xzf vader-linux-x64.tar.gz && ./vader-linux-x64/vader --version

# Windows x64 (Explorer-extractable .zip; Windows 10+ ships tar natively)
tar -xf vader-windows-x64.zip && vader-windows-x64\vader.exe --version
```

The prebuilt `vader` is the native self-hosted compiler, built from the committed C seed (see [Build from source](#build-from-source)) and packaged as a self-contained bundle, it loads `lib/` (the namespaces it ships: `std/`, `toolchain/` and the libraries) and `runtime/c/` from next to itself, so keep the extracted folder intact. If you would rather move the binary on its own, set `VADER_HOME` to the extracted folder: it takes precedence over the search beside the binary.

On macOS, Gatekeeper blocks the unsigned binary on first launch: strip the quarantine attribute:

```sh
xattr -d com.apple.quarantine ./vader-darwin-arm64/vader
```
-->

## Build from source

Vader is self-hosted, so building from a checkout needs only a **C compiler**. It bootstraps in three stages from a committed C **seed** (`bootstrap/seed/`): the exact chain CI replays on every push:

- **seed → stage0.** The seed is frozen C, once emitted by a Vader compiler for the build-only entrypoint `vader/bootstrap/bootstrap.vader`. `cc` turns it into `build/stage0`. This trusted starting point needs no pre-existing Vader toolchain: that's what breaks the chicken-and-egg.
- **stage0 → stage1 → stage2.** stage0 builds the full compiler (`build/stage1`), which builds itself once more into `build/vader` (stage2). A fixed-point check confirms stage1 and stage2 emit identical C.

```sh
git clone https://github.com/yakanet/vaderlang.git
cd vaderlang
bash bootstrap/build.sh --dist        # seed → stage0 → stage1 → vader (stage2), + dist/vader-<os>-<arch>/
dist/vader-*/vader --version          # the bundle is self-contained: run it from anywhere
```

The `dist/vader-<os>-<arch>/` bundle (binary + `lib/` + `runtime/` + `third_party/`) resolves `lib/` and `runtime/c/` next to its own executable, so it runs from any directory. Omit `--dist` to stop at `build/vader`. Override the compiler with `CC=clang bootstrap/build.sh`; the GC arenas auto-grow, so self-compiling needs no environment tuning. See [`docs/BOOTSTRAP.md`](./docs/BOOTSTRAP.md) for the seed lifecycle, regeneration (`bootstrap/seed.sh regenerate`), and fixed-point verification (`bootstrap/verify.sh`).

### On Windows

The runtime relies on GCC/Clang builtins (`__builtin_add_overflow` and its siblings, `__builtin_clzll`), so build with **mingw-w64** (gcc or clang), **not** MSVC. Install a toolchain with [winget](https://winstall.app/apps/BrechtSanders.WinLibs.MCF.UCRT), then run the PowerShell wrapper:

```powershell
winget install BrechtSanders.WinLibs.MCF.UCRT                       # mingw-w64 on PATH (once; reopen the terminal)
powershell -ExecutionPolicy Bypass -File bootstrap\build.ps1 -Dist  # → dist\vader-windows-<arch>\ (self-contained)
dist\vader-windows-*\vader.exe --version
```

Pass `-CC clang` to pick a different compiler, or drop `-Dist` to just build `build\vader.exe`. Alternatively, the MSYS2 *MINGW64* shell bundles `bash` and `gcc` (`pacman -S mingw-w64-x86_64-gcc`), so the Unix commands run unchanged. (WSL builds a *Linux* binary, not a Windows `.exe`.)

**On Windows ARM64** neither of those works: WinLibs and MSYS2 ship x86_64/i686 hosts only, and mingw-w64 GCC still has no usable `aarch64-w64-mingw32` host build (native support is expected in GCC 17). Use [llvm-mingw](https://github.com/mstorsjo/llvm-mingw)'s `ucrt-aarch64` release with `-CC clang`. The x64 WinLibs toolchain does run under Prism emulation, which is the way to reproduce the exact `x86_64-w64-mingw32` triple CI builds with.

---

## CLI

Invoke as `vader <action> [options] [args]`. The examples assume `vader` is on your `PATH`; otherwise call it by path (`./build/vader <action>`).

**An action's options come before its first positional argument.** Everything after that argument is no longer the compiler's: `vader run prog.vader --verbose` passes `--verbose` straight to the program, no `--` needed. Write `vader build --release --out=x foo.vader`, not `vader build foo.vader --release`; the latter is an error that says so. A leading `--` closes the option zone explicitly, which is how you name a path that starts with a dash (`vader run -- -weird.vader`).

Anything the action doesn't recognise is an error rather than a silently ignored token, in both `--long` and `-s` forms. Run `vader build --help` (or `-h`, or `vader help build`) for one action's full option list: the help is generated from the same table the parser reads, so it can't drift. Note that `--help` past a `run` path goes to the program, not to the compiler, so a script keeps its own.

| Command                                        | Status  | What it does                                                                                                                                                                                                                                                              |
|------------------------------------------------|---------|---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|
| `vader` *(no args)*                            | ✓       | Print usage, as `vader help` does. (`vader run` with no path runs the project of the working directory.)                                                                                                                                                                                                                      |
| `vader help [action]` / `version`              | ✓       | Print usage (overall, or one action in full) / version. `--help`, `-h`, `--version`, `-v` are accepted spellings.                                                                                                                                                                                                                                                    |
| `vader new [name]`                             | ✓       | Scaffold a project: a `vader.json` (which declares the program in `entries`, so `vader build` and `vader run .` work in the folder), the entry `<module>/main.vader`, whose module is the folder's name in lowercase with `_` for `-` (`my-app` gives `my_app`), and a `.gitignore` for `build/`. With a name it creates that directory. `--build` picks what describes the build: `manifest` (default) writes a `vader.json`, `driver` writes a `build.vader` the project drives itself with, `none` writes neither; the three are exclusive. On a terminal, `vader new` asks for what the command line leaves out: where to create the project (Enter fills this folder), which build shape, and whether to `git init`; through a pipe it takes the documented defaults, so scripts and CI are unaffected. A flag in either spelling skips its question, so `--git=false` declines without being asked.                                |
| `vader run [path] [args…]`                     | ✓       | Interpret a `.vader` source (within the project above it, if any), a `.virt` text bytecode dump, or the entry of a project folder (`--entry=<name>` among several) through the bytecode VM. Everything after `path` becomes the program's own argv. Stdout/stderr go to the host.                                                                                                                                                                                      |
| `vader check [path] [--target=…]` | partial | Type-check a file, or each entry of a project folder, and report, emitting nothing. Needs no toolchain, so `--target=windows-x86_64` runs from any machine, which is what makes a body only another platform compiles verifiable at all. |
| `vader build [path] [--emit=…] [--target=…] [--out=path]` | partial | A file, or a project folder (the current one with no argument): a folder is built by its `build.vader`, or from the `entries` of its `vader.json` into `build/<profile>-<target>/` (`--entry=<name>` picks one), with its `assets` copied beside the binaries. `--emit=executable` (default) writes a native binary, its C in `c/` beside it. `--emit=c` writes only the C. `--emit=bytecode-text` writes the textual `.virt` module. `--target=<os>-<arch>` names the platform, defaulting to this machine. |
| `vader fmt [path]`                             | partial | Opinionated formatter, no config. Written in Vader (`vader/tools/fmt/`), dispatched through the VM. Flags: `--check` (read-only, exits 1 on drift), `--stdout` (single-file). Default rewrites in place. Idempotent and parse-equivalent; not yet a byte-for-byte no-op on the stdlib. |
| `vader test [path]`                            | ✓       | Discover and run `@test` functions under `[path]` (default cwd). Each runs as a separate VM entry; failures report message + source span. Name override: `@test("readable name") my_test :: fn() -> void { … }`. Exits non-zero on any failure.                            |
| `vader dump --stage=<stage> <file>`            | ✓       | Run the frontend up to `<stage>` and print the result (JSON or text).                                                                                                                                                                                                     |
| `vader graph <file> [--format=…] [--scope=…]` | ✓       | Print the project's module import graph, read off the loader, so it is the graph a build actually resolves. `--format=mermaid` (default, `graph TB`) renders with no tool installed; `--format=dot` pipes to Graphviz. `--scope=project` (default) hides library modules; `--scope=all` keeps them. |
| `vader doctor [--json]`                        | ✓       | Check that this toolchain can build: the `cc` it would invoke (resolved and run), the library root and which branch found it, the C runtime header, and any runtime variable in force. Exits 1 on a failure, 0 on warnings. |

### Common options

Accepted by every action, after the action name: `--help` (`-h`), which prints the action's options.

### Short aliases

`-o` (`--out`), `-t` (`--target`), `-r` (`--release`), `-s` (`--stage`), `-h` (`--help`), `-v` (`--version`). A `Str` flag takes its value after `=` or a space, in either spelling: `-o out.c`, `-o=out.c`, `--out out.c`, `--out=out.c` are the same thing.

### Environment

- `VADER_HOME`: directory holding the toolchain (`lib/`, `runtime/`, and `src/` in a bundle). Optional, and it outranks the two implicit probes: beside the binary, then under the working directory. Set it to run a binary that lives apart from the files it loads. A value that does not hold `lib/std/io/io.vader` is ignored rather than fatal, so a stale setting degrades to the ordinary search instead of breaking every build: `vader doctor` reports it.
- `CC`: the C compiler `vader build` invokes when `--cc` is absent (default: `cc`, or `gcc` on Windows). It names one program, not a command line: `CC=clang` works, `CC="gcc -m32"` does not. The bootstrap scripts honour it too. `vader doctor` reports it when it is set.
- `VADER_GC_*` tune the collector. A size is a byte count, or a count followed by `k`, `m` or `g` (KiB, MiB, GiB): `VADER_GC_OLD_MAX=512m`. A value the runtime cannot read whole stops every program at start with a message naming it. `vader doctor` lists the settings in force.

### `dump` stages

| Stage           | Output                                                                               | Why look at it                                                            |
|-----------------|--------------------------------------------------------------------------------------|---------------------------------------------------------------------------|
| `ast`           | parser AST as JSON                                                                   | Verify parse shape; debug grammar issues.                                 |
| `resolved-ast`  | per-module symbol table + import resolutions + reference counts                      | See how names bind across modules.                                        |
| `typed-ast`     | per-decl types + per-expression type counts                                          | Inspect inference, narrowing, generic instantiation.                      |
| `evaluated-ast` | `@comptime` values and how they were evaluated, `@assert` verdicts (Markdown)                | See what the comptime engine baked.                                       |
| `lowered-ast`   | desugared program as Vader (match → if/else, interpolation → builder calls, defer → thunk stack), where each constant and global slot lives, vtable rows, what the dependencies hold | Confirm the desugarings and what was materialised.                        |
| `dced-ast`      | lowered tree after stdlib reachability prune                                         | See which stdlib decls survive the prune.                                 |
| `cfg`           | midir CFG per fn, as lowered: before the prune and every midir pass                  | Inspect basic blocks, terminators, three-address instructions.            |
| `ranges`        | per fn, a verdict on each array access and checked operation                         | See which bounds and overflow checks the range analysis proves.           |
| `bytecode`      | `.virt` text of the compiled module                                                  | Inspect the final stack-machine ops + type/string/import tables.          |

```sh
vader dump --stage=typed-ast examples/hello/hello.vader   # any stage above
vader dump -s typed-ast      examples/hello/hello.vader   # same, via the alias
```

### Build targets

| Target            | Output                                                              | Notes                                                                                                                |
|-------------------|---------------------------------------------------------------------|---------------------------------------------------------------------------------------------------------------------|
| `--emit=executable` | A native executable **plus** the intermediate C source (`<out>.c`)  | Default. Invokes `cc` (auto-detected). Runtime lives at `runtime/c/`. The `.c` is kept so it can be inspected/profiled. |
| `--emit=c`      | Just the generated C source                                         | Drive the C compiler yourself, or stash the C as a snapshot.                                                         |
| `--emit=bytecode-text` | Textual `.virt` bytecode                                          | Round-trippable: `vader run program.virt` re-executes without re-parsing.                                            |
| `--target=wasi-wasm32` | A WebAssembly component, on Wasm GC                          | `wasmtime run` or `--run` runs it; no C compiler needed. A `.wasm` module is `--emit=executable` for a wasm platform, not an artefact kind of its own. The emitter translates part of the language so far, and names what stops a build. |
| `--target=browser-wasm32` | A WebAssembly module, and the JavaScript that starts it | For a web page, which serves the folder it writes ([guide](https://vaderlang.broutin.dev/docs/web-page/)). |

```sh
vader build --emit=executable --out=/tmp/foo foo.vader            # native binary + foo.c
vader build --emit=executable --cc=clang --out=/tmp/foo foo.vader # pick the C compiler (`--cc` wins over `CC`)
```

**Cross-compile to Windows from macOS/Linux**: install [mingw-w64](https://www.mingw-w64.org/) (`brew install mingw-w64` / `apt install mingw-w64`), then name the target and point `vader build` at the cross-compiler: the target picks the `@target` bodies and `VADER_OS`, the compiler the machine code. The `.exe` extension is added automatically when the triplet ends in `mingw32-gcc`:

```sh
vader build --emit=executable --target=windows-x86_64 --cc=x86_64-w64-mingw32-gcc --out=/tmp/hello-win examples/hello/hello.vader
file /tmp/hello-win.exe          # → PE32+ executable (console) x86-64, for MS Windows
```

**On Windows, `vader build` needs mingw-w64 too.** The C it generates uses the same GCC/Clang builtins as the runtime (`__builtin_offsetof`, `__builtin_inf`), so MSVC cannot compile it; clang aimed at a MinGW sysroot works as well as the default `gcc`. A static library a program links must come from a MinGW toolchain too: one built by MSVC expects the MSVC C runtime.

`std/process.spawn` works on Windows via `CreateProcess` + `CreatePipe` (ANSI argv via `CreateProcessA`; `CreateProcessW` / Unicode paths not yet wired).

---

## Editor support

Two editor plugins share one syntax grammar ([`editors/common/`](./editors/common/), in the `.tmLanguage` format both read) and the same language server, `vader lsp`:

- **VS Code**: see [`editors/vscode/README.md`](./editors/vscode/README.md).
- **JetBrains IDEs** (IntelliJ IDEA, PyCharm, CLion, …), see [`editors/intellij/README.md`](./editors/intellij/README.md).

## Development

```sh
build/vader build --release tools/testrunner                # the test runner, once per change of the sources
tools/testrunner/build/release-<host>/testrunner            # snippets, corpora, examples, driven projects and the @test of lib/, vader/, tools/
tools/testrunner/build/release-<host>/testrunner --update   # refresh their snapshots after intentional output changes
tools/testrunner/build/release-<host>/testrunner --only-failures   # print the cases that fail, not those that pass
tools/testrunner/build/release-<host>/testrunner --phases=vm,native   # check these phases only
tools/testrunner/build/release-<host>/testrunner --failed   # run again only the stages that failed on the last runs
bun run bench                              # measure + compare to bench/baseline.json (exits non-zero on >15% regression)
```

### A Linux shell

[`tools/linux-docker/bin/vlinux`](./tools/linux-docker/) opens a shell in a Linux container on the checkout, with a `vader` bootstrapped there, for trying things by hand.

### Running the suite on Windows

[`tools/windows-vm/`](./tools/windows-vm/) holds a Vagrant definition for a headless **Windows 11 ARM64** guest, so the `_WIN32` paths can be built and tested from a macOS or Linux terminal without waiting on CI. It runs a real NT kernel, which is what makes it an oracle for the Windows-only surface: drive roots, path separators, CRLF stdio, pipes, process spawn.

```sh
cd tools/windows-vm && vagrant up   # once: boots the guest, installs clang/gcc/pwsh
bin/vwin build                      # push the tree, then the 3-stage bootstrap
bin/vwin test                       # push the tree, then the test runner with --only-failures
```

Measured: a full bootstrap in the guest runs in **~80 s** on an M-series Mac (6 vCPU), against ~4 min for the bootstrap step alone on a GitHub runner. It builds `aarch64` with clang, so it covers OS behaviour rather than the `x86_64-w64-mingw32` codegen CI uses, see the directory's README for that distinction and the rest of the setup.

Snapshot tests live under `tests/snippets/<name>/` (a `_main.vader` + one `*.snapshot` per stage); the runner's `--update` regenerates them, then `git diff` to review. Contributor conventions: the AST is never mutated (each phase produces side-tables keyed by node identity), every phase emits `Diagnostic`s rather than throwing (codes namespaced `L0`/`P1`/`R2`/`T3`/`C4`/`M5`/`H6`/`I7`/`W0`), and a single midir backbone feeds the VM, the C emitter, and the WASM emitter. The architecture is documented in [`docs/ARCHITECTURE.md`](./docs/ARCHITECTURE.md).

### Releasing

A release starts from the Actions tab: run the **Release** workflow with `patch`, `minor`, `major` or an exact version (the first one names `0.1.0`). It needs a green CI on the head of `main`, writes the version into `vader/support/version/VERSION` in a commit of its own, builds the three bundles, moves `main` onto that commit, tags it, and leaves a draft release with the archives and notes grouped from the commit subjects. Review the draft in the Releases tab and publish it: the download page's buttons reach it at once. Pull before the next push, since `main` gained the release commit ([ADR 0116](./docs/adr/0116-a-release-is-made-from-the-actions-tab.md)).

---

## Roadmap

The live, item-by-item roadmap is in [`TODO.md`](./TODO.md). High-level milestones:

| Phase | Goal | Status |
|-------|------|--------|
| **0: Bootstrap** | Project scaffold, test runner, CLI stub | ✓ done |
| **1: First compiler** | Full TypeScript pipeline: lexer → … → midir CFG → bytecode VM (`vader run`) + C emitter with a precise Cheney GC (`vader build`). Traits, tuples, typed enums, `@comptime`, `vader test`, `vader fmt`, and `std/` (io / string / math / collections / iter / sort / json / path / process / runtime / testing) all landed. | shipped |
| **2: Self-hosting** | Port the compiler to Vader and reach the fixed point (the Vader-built compiler reproduces its own generated C byte-for-byte). The full pipeline is self-hosted, a committed C seed rebuilds the toolchain from a stock C compiler, and the legacy TypeScript `src/` has been retired. | ✓ done |
| **3: Beyond self-hosting** | WASM emitter (bytecode → WASM with GC types), concurrency, networking, richer editor support, multi-platform CI. | in progress |

## Further reading

- [The site](https://vaderlang.broutin.dev/): a tour of the language, its reference one page per subject, and the API reference of every module of the library and of the compiler, written by `vader doc`
- [`site/content/reference/`](./site/content/reference.md): the language reference, a page per subject, which [the site](https://vaderlang.broutin.dev/docs/reference/) shows
- [`docs/TOOLING.md`](./docs/TOOLING.md): the `vader` command, the test runner, the debugger and the language server
- [`docs/ARCHITECTURE.md`](./docs/ARCHITECTURE.md): how the compiler is built
- [`docs/RUNTIME.md`](./docs/RUNTIME.md): how a running program holds its values and its memory
- [`TODO.md`](./TODO.md): the implementation roadmap, item by item
- [`examples/`](./examples/): working programs to play with
- [`lib/std/`](./lib/std/): the (in-progress) standard library, written in Vader. `lib/` is the module root: it hosts every namespace the toolchain ships, `std/` being the first
- [`bench/`](./bench/README.md): cross-language micro-benchmarks and methodology

## License

MIT, see [`LICENSE`](./LICENSE).

# The command line

One command, `vader`, does everything. This page shows each action by what it is for; `vader help <action>` lists all its options.

Options come before the path. What follows the path goes to the program, as it is:

```sh
vader run . --verbose input.txt    # `--verbose` is for the program, not for vader
```

Without a path, an action works on the current folder.

## Run and build

| Command | What it does |
|---|---|
| `vader run .` | runs the project on the VM: nothing to wait for, and no C compiler |
| `vader build` | compiles a native binary, with what a debugger needs |
| `vader build --release` | compiles an optimized one |
| `vader build --run .` | compiles, then runs the binary |

A path may be a file, `vader run hello.vader`, or the folder of a [project](/docs/project/).

A program that breaks a rule while it runs stops, and says where:

```text
vader: trap: array index 5 out of bounds (length 2)
  at pick (shop/main.vader:4)
  at middle (shop/main.vader:8)
  at main (shop/main.vader:14)
```

A `--release` build gives the message alone, and its integers wrap instead of stopping the program when they overflow.

## Check, fix, format

```sh
vader check    # the errors and the warnings, without building
vader fix      # applies the fixes the warnings carry
vader fmt      # formats the sources, in place
vader lint     # check, plus the tests and what nothing uses
```

A diagnostic gives the place, a code and what to do when the compiler knows it:

```text
[shop/main.vader:7:5] warning[W0015] local is declared mutable but never reassigned (declare it with `::`): `items`
    fix: declare it with `::`
```

`vader fix` applies each `fix:`. It leaves you those marked `help:`, which are guesses, such as a name close to a misspelled one. `vader fix --dry-run` shows what it would do.

`vader fmt` has one style and no setting.

## Test

```sh
vader test                       # every test of the project
vader test --filter='*cart*'     # those whose module, file or name matches
vader test --watch               # stays, and runs again what a change touches
```

[Tests](/docs/tests/) shows how to write them.

## In a CI

These exit with a status other than 0 when something is wrong, and change nothing:

```sh
vader fmt --check
vader lint
vader test
```

`vader test --reporter=json` reports to a tool rather than to a person.

## Build for another platform

`--target` names the platform, `<os>-<arch>`:

```sh
vader check --target=windows-x86_64
vader build --cc=x86_64-w64-mingw32-gcc --target=windows-x86_64
vader build --target=wasi-wasm32
vader build --target=browser-wasm32
```

Checking needs nothing. Building needs a C compiler for that platform, which `--cc` names, except for [WebAssembly](/docs/webassembly/) and [web pages](/docs/web-page/), which need none.

## Read the documentation

```sh
vader doc --search=println
```

```text
module std/console

export println :: fn<T: Display>(msg: T) -> void
    Write `msg` to stdout followed by a `\n`. See `print` for the
    Display routing rule.
```

`vader doc --open` opens the reference of your own project in the browser, written from its `///` comments. It needs Node.js.

## Look inside

- `vader info`: what the project declares, and where each path leads.
- `vader graph`: which module imports which, as a Mermaid diagram.
- `vader expand`: the code the compiler writes for you, such as what `@auto` adds.
- `vader dump --stage=bytecode main.vader`: what the compiler makes of a program. The [playground](/play/) shows it too, for your module alone.
- `vader doctor`: whether the toolchain, the C compiler and the environment are in order. Start there when a build fails for no clear reason.

# Get started

## Install

Download the archive for your system from the [download page](/download/), extract it, and check that it runs:

```sh
./vader-linux-x64/vader --version
```

The folder holds everything `vader` needs: keep it whole, and [add it to your `PATH`](/download/). `vader run` needs nothing else, unless the program [calls a C library](/docs/calling-c/) of its own; `vader build` also needs a C compiler (clang or gcc). You can also [build Vader from source](/download/#build-from-source) with a C compiler alone.

Then let `vader` check its own setup:

```sh
vader doctor
```

It says whether the library, the C compiler and the tools of a WebAssembly build are found, and where. Run it again whenever a build fails for no clear reason.

## Your first program

Save this as `hello.vader`, in a folder of its own:

```vader
module "main"

import "std/console"

main :: fn() -> i32 {
    println("Hello, World!")
    return 0
}
```

```text
Hello, World!
```

Run it on the VM, or compile it to a native binary and run that:

```sh
vader run hello.vader
vader build --run hello.vader
```

Every file starts with its `module` line, and a program starts at `main`, whose result is the exit status.

## Start a project

`vader new` writes a project: a `vader.json` that declares the program, `my_app/main.vader`, and a `.gitignore`.

```sh
vader new my-app
cd my-app
vader run .
vader build
```

`vader build` writes the binary under `build/`. [A project](/docs/project/) grows this one into two modules and a test, and [The command line](/docs/command-line/) shows the other actions.

## Set up your editor

The extensions for [VS Code](https://github.com/yakanet/vaderlang/tree/main/editors/vscode) and for [IntelliJ](https://github.com/yakanet/vaderlang/tree/main/editors/intellij) and the other JetBrains IDEs color the code and run `vader lsp`, the language server: completion, navigation, rename, formatting. They are installed from the repository for now.

## Read on

- [Tutorial](/tutorial/)
  The language one construct at a time, each with a program to change and run in the page.
- [A command-line program](/docs/command-line-program/)
  A small tool, from its arguments to its tests.
- [Playground](/play/)
  Whole programs to start from, or an empty file.
- [Language reference](/docs/reference/)
  Its rules, a page per subject.
- [Library](/lib/)
  Every module the toolchain ships.

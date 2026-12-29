# Get started

## Install

Download the archive for your system from the [download page](/download/), extract it, and check that it runs:

```sh
./vader-linux-x64/vader --version
```

The folder holds everything `vader` needs: keep it whole, and add it to your `PATH`. `vader run` needs nothing else, unless the program [calls a C library](/docs/calling-c/) of its own; `vader build` also needs a C compiler (clang or gcc). You can also [build Vader from source](/download/#build-from-source) with a C compiler alone.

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

Run it on the VM, or compile it to a native binary:

```sh
vader run hello.vader
vader build --out=hello hello.vader && ./hello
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

- [The tutorial](/tutorial/): the language one construct at a time, each with a program to change and run in the page.
- [The playground](/play/): whole programs to start from, or an empty file.
- [The language reference](/docs/reference/): its rules, chapter by chapter.
- [The library reference](/lib/): every module the toolchain ships.

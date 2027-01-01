# Editor and debugger

`vader` holds a language server and a debugger. An extension connects them to VS Code, and a plugin to the JetBrains IDEs.

## Install the extension or the plugin

Both are built from the repository for now. They start the `vader` of your `PATH`, or the one their settings name.

For VS Code, with Node.js:

```sh
git clone https://github.com/yakanet/vaderlang.git
cd vaderlang/editors/vscode
npm install
npx @vscode/vsce package
code --install-extension vader-0.1.0.vsix
```

If VS Code does not find `vader`, give the setting `vader.lsp.path` its absolute path: an editor started from the Dock or the Start menu may have another `PATH` than your terminal.

For IntelliJ and the other JetBrains IDEs, version 2025.3 or later, first install the plugin [LSP4IJ](https://plugins.jetbrains.com/plugin/23257-lsp4ij). Then build the plugin of Vader, with a JDK 17 or later:

```sh
git clone https://github.com/yakanet/vaderlang.git
cd vaderlang/editors/intellij
./gradlew buildPlugin
```

*Settings > Plugins > Install Plugin from Disk...* takes the `.zip` of `build/distributions/`. The path of `vader` is under *Settings > Tools > Vader*.

## While you write

The editor shows the errors and the warnings of the compiler as you type. Some of them, such as an unused import or a misspelled name, come with a quick fix.

- Completion, the parameters of a call, and the documentation under the pointer.
- The type of a name declared without one, shown in grey.
- Go to a definition, in the library too, find the uses of a name, rename it everywhere.
- Format the file, as `vader fmt` does, and sort the imports.
- *Run test* above each `@test`, and *Run module tests* at the top of the file. VS Code lists in its Test view the tests of the modules you open, and a JetBrains IDE shows a run in its test console.

## Stop a program on a line

Take this program:

```vader
module "main"

import "std/console"

Song :: struct {
    title: string
    seconds: i64
}

SONGS :: [
    Song { .title = "Blue", .seconds = 214 },
    Song { .title = "Rain", .seconds = 187 },
    Song { .title = "Dust", .seconds = 241 },
]

total :: fn(songs: Song[]) -> i64 {
    sum: i64 = 0
    for song in songs {
        sum += song.seconds
    }
    return sum
}

main :: fn() -> i32 {
    println("${total(SONGS)} s")
    return 0
}
```

```text
642 s
```

Click in the margin of `sum += song.seconds` to put a breakpoint there. Then press F5 in VS Code, or choose *Debug* beside `main` in a JetBrains IDE. The program stops each time it reaches the line, before running it. At the second stop, the variables read:

```text
songs = [Song { .title = "Blue", .seconds = 214 }, Song { .title = "Rain", .seconds = 187 }, Song { .title = "Dust", .seconds = 241 }]
sum   = 214
song  = Song { .title = "Rain", .seconds = 187 }
```

From there, go on, run one line, enter a call or leave it. The program has no standard input here: a read finds its end at once.

To give the program arguments in VS Code, write them in `.vscode/launch.json`, which F5 then follows:

```json
{
  "version": "0.2.0",
  "configurations": [
    {
      "type": "vader",
      "request": "launch",
      "name": "Debug this file",
      "program": "${file}",
      "args": ["--count", "shopping.txt"]
    }
  ]
}
```

A JetBrains IDE has them in the run configuration.

## Stop only when it matters

A breakpoint takes a condition, such as `song.seconds > 200`, and then stops for the songs that fit. The same expressions work in the watches and under the pointer: names, fields, elements, `len()`, literals, comparisons, arithmetic, `&&`, `||` and `!`. They call no function of the program.

A program that launches tasks shows one thread per task, and the name of a waiting one says what it waits for. All stop together.

## Show your own types

The debugger shows a struct as its fields. `@debug_view` shows it another way, here as a text:

```vader
# module "main"
#
# import "std/console"
#
@debug_view(text = s -> "${s.title} (${s.seconds} s)")
Song :: struct {
    title: string
    seconds: i64
}
#
# main :: fn() -> i32 {
#     song :: Song { .title = "Rain", .seconds = 187 }
#     println(song.title)
#     return 0
# }
```

`song` then reads `Song "Rain (187 s)"`, and opens on its fields as before. A struct that holds a list can show its elements instead ([Decorators](/docs/reference/decorators/)).

## Another editor

An editor that speaks the Language Server Protocol runs `vader lsp`, and one that speaks the Debug Adapter Protocol runs `vader dap`. Both talk over the standard input and output.

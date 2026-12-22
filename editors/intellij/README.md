# Vader for JetBrains IDEs

IntelliJ Platform plugin providing syntax highlighting **plus full LSP integration** for the [Vader](../../README.md) programming language. Works on every JetBrains IDE from 2025.3 on that supports [LSP4IJ](https://plugins.jetbrains.com/plugin/23257-lsp4ij): IntelliJ IDEA, PyCharm, WebStorm, RustRover, GoLand, CLion, ...

## Features

- Syntax highlighting for `.vader` files via the bundled `org.jetbrains.plugins.textmate` plugin
- Syntax highlighting and folding for `.virt` files (the text bytecode `vader dump --stage=bytecode` writes) plus, from the language server, hover documentation on ops, inlay hints naming each table index, and go-to-definition from an operand to what it names
- Grammar shared with the [VS Code extension](../vscode/) through [`editors/common/`](../common/): single source of truth, no duplication
- Above an interceptor written on a function, a code lens to the declaration of its decorator and one to its `around` function.
- A *Run test* code lens above each `@test`, and a *Run module tests* lens on the `module` line: they run `vader test` as a *Vader Test* run configuration, in the test console (tree of tests, durations, each test's output, navigation to the test, *Rerun Failed Tests*)
- *New* -> *Vader File*, in a folder that belongs to a Vader project: an empty file or a program with its `main`, the `module` line already filled in (the module of the files beside it, or else the one its path gives)
- *Run* and *Debug* on a `main`, with the arguments of the program, its working directory and its environment variables
- Validation and completion of `vader.json`, against the schema shared with the VS Code extension ([`editors/common/vader.schema.json`](../common/vader.schema.json))
- **LSP-driven semantic features** : goto-definition (with the Ctrl/Cmd-hover preview link), hover with VaderDoc, semantic tokens, diagnostics, delivered by the Vader Language Server (`vader lsp`) and wired through LSP4IJ

## Prerequisites

This plugin depends on **[LSP4IJ](https://plugins.jetbrains.com/plugin/23257-lsp4ij)** (Red Hat, EPL-2.0). LSP4IJ is the generic LSP and DAP client we layer on top of: it handles the JSON-RPC plumbing, server lifecycle, PSI integration, and the Ctrl/Cmd-hover link preview that the IntelliJ Platform's native LSP API doesn't render.

Install LSP4IJ from the JetBrains Marketplace first :

*Settings* → *Plugins* → *Marketplace* → search **LSP4IJ** → *Install* → restart the IDE.

The Vader plugin will refuse to install (or stay disabled) without it.

## Build

You need a JDK 17+ on `PATH`. The Gradle wrapper is already committed, so no global Gradle install is required :

```bash
./gradlew buildPlugin
```

The packaged plugin lands in `build/distributions/vader-intellij-<version>.zip`.

`./gradlew test` runs the unit tests.

To run the JetBrains Plugin Verifier against several IDE versions (same checks as the Marketplace) :

```bash
./gradlew verifyPlugin
```

## Install

1. Make sure LSP4IJ is installed first (see *Prerequisites* above).
2. Open your JetBrains IDE.
3. Open *Settings* (<kbd>⌘</kbd><kbd>,</kbd> on macOS / <kbd>Ctrl</kbd><kbd>Alt</kbd><kbd>S</kbd> elsewhere) → *Plugins*.
4. Click the gear icon ⚙️ at the top → *Install Plugin from Disk…*
5. Pick the `.zip` from `build/distributions/`.
6. Restart the IDE when prompted.
7. Open any `.vader` file: highlighting + LSP features kick in.

## Configure

The plugin spawns the language server via `vader lsp`. If the `vader` binary isn't on your `$PATH`, point the plugin at it explicitly :

*Settings* → *Tools* → *Vader* → *Path to vader*.

Leave empty to run the `vader` of the `$PATH`.

Below the path, the page shows what it designates, as you type it: the version and the date of the binary, its file, the library it reads, and whether the language server of the project runs it, with a button to restart the server. *Apply* restarts the server of every open project.

When the binary changes on disk, a notification offers to restart the server, which goes on with the previous one until you accept. When there is no binary to run, a notification leads to this page.

A run configuration has four fields: the program, its arguments (quotes keep the spaces of one), its working directory and its environment variables. Without a working directory, the program runs in the folder open in the IDE. *Run* and *Debug* read the same four.

A binary configured by its absolute path reads its own library: the plugin sets `VADER_HOME` to the first folder above it whose `lib/` holds the standard library (the bundle beside a `dist/` binary, the checkout above `build/vader`), so a `VADER_HOME` the IDE inherited from your shell does not hand it another one. The language server, the run and test configurations and the debugger all get it.

## Develop

`runIde` launches a sandboxed IDE instance with the plugin already installed :

```bash
./gradlew runIde
```

Use it to iterate without rebuilding and reinstalling each time.

## Uninstall

*Settings* → *Plugins* → *Installed* tab → search **Vader** → *Uninstall*.

## Shared grammar

The TextMate grammars (`vader.tmLanguage.json`, `virt.tmLanguage.json`) and their language configurations are **not** stored in this folder. They live in [`editors/common/`](../common/) and are copied into the plugin resources at build time by Gradle's `processResources` task. To evolve the grammar, edit the files in `editors/common/` and rebuild.

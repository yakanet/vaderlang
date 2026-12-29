# Compilation targets

## Target selection: `@target`

A build is made for a **target**, an operating system and an architecture written `<os>-<arch>` (`--target=darwin-arm64`), by default the machine the compiler runs on.

- The OS selects code: `@target` chooses the body of a function by OS.
- The architecture selects no code (no `@target` on it), and sets values such as the pointer width.

`Os` has the variants `Windows`, `Linux`, `Darwin`, `Wasi` and `Browser`; `Arch` has `X86_64`, `Arm64` and `Wasm32`. WebAssembly is an architecture, on which two OSes run: `Wasi` has a POSIX-shaped filesystem, `Browser` has none.

### One declaration, several bodies

```vader
// path.vader: the declaration. Carries the signature, the export, the doc.
import "std/string"

/// True iff the path is absolute.
@target
export is_absolute :: fn(p: string) -> bool = p.starts_with("/")

// path-windows.vader: a body. Same module; the file name means nothing.
@target(.Windows)
is_absolute :: fn(p: string) -> bool { /* drive letter, UNC */ }
```

A bare `@target` marks the **declaration** of a function, carrying its signature, visibility, doc and decorators, and optionally a general body. `@target(.Os, ...)` marks a **body** for the OSes it lists, in any file of the module. A body may come from the linker (`@target(.Windows) @extern(KERNEL32, "CreateFileW")`): the bare form makes a declaration, not the presence of `{ ... }`. Such a body writes the `@c` of its parameters and result itself, in place of any the declaration writes (§*`@c`: what C does with a value*), since each OS may spell a C type its own way.

A build keeps one body per declaration, the one listing the target's OS or else the general body, and gives it the parameters, return type and type parameters of the declaration. Bodies not selected are neither resolved nor type-checked; `vader check --target=<os>-<arch>` checks another platform's from any machine.

### Rules

```vader
// beside the `is_absolute` above, each line is an error
@target(.Drawin) is_absolute :: fn(p: string) -> bool = false         // error: not an OS
@target(Os.Linux) is_absolute :: fn(p: string) -> bool = false        // error: write `.Linux`
@target(.Linux) is_relative :: fn(p: string) -> bool = false          // error: no such declaration
@target(.Linux) export is_absolute :: fn(p: string) -> bool = false   // error: exported body
@target(.Windows) is_absolute :: fn(p: string) -> bool = false        // error: two Windows bodies
@target(.Linux, .Linux) is_absolute :: fn(p: string) -> bool = false  // error: Linux twice
@target is_absolute :: fn(p: i32) -> bool = false                     // error: declared twice
@target(.Linux) is_absolute :: fn(path: string) -> bool = false       // error: `path`, not `p`
@target LIMIT :: 3                                                    // error: not a function
```

Whatever the target being built, each line above is an error, and so are: a body carrying a decorator other than `@extern`; a body with another number of parameters (a body binds them by position, and their types are not compared); `@target` on anything but a top-level free function (a constant that depends on the target uses `VADER_OS`).

A declaration with no general body and no body for the OS being built is an error where the program uses it, and the error names the way from where the program starts: `main`, each test a run of the tests runs, or, in a project with no `main`, what its entry module declares: each exported function that has a body, each method of a trait or an impl, each constant and each struct. Naming the function is a use, as a function value too, and a test of `VADER_OS` around the use does not avoid the error. A library may thus declare what a target lacks: a program that never uses it builds for that target.

### `VADER_OS`: the target as a value

`VADER_OS` and `VADER_ARCH` are prelude constants, known at compile time, holding the target's OS and architecture, and `VADER_TARGET` the pair of the two (`.DarwinArm64`, `.LinuxX86_64`). Their types `Os`, `Arch` and `Platform` live in `std/target`: comparing with a bare variant needs no import (`VADER_OS == .Windows`), naming the type does (`Os.Windows`, a parameter typed `Os`).

```vader
SEP :: if VADER_OS == .Windows { '\\' } else { '/' }
```

A module constant may choose a type the same way: its right-hand side is an `if` or a `match` over these constants whose branches are types, and its name stands for the branch the target takes. The rules of a type alias apply to that type (§*Type aliases*): `@alias` keeps it transparent, a primitive alone gives a distinct type.

```vader
@alias mode_t :: if VADER_OS == .Darwin { u16 } else { u32 }
@alias struct_stat :: match VADER_TARGET {
    .DarwinArm64 -> struct_stat_darwin_arm64
    .LinuxX86_64 -> struct_stat_linux_x86_64
    _            -> struct_stat_linux_arm64
}
```

- A condition compares one of the three constants with a variant (`==`, `!=`), joined by `!`, `&&` and `||`; an arm names variants or `_`, without a guard. Each branch is one type.
- Every branch is checked on every machine: a binding for linux-arm64 is checked from a Mac.
- A `@comptime` value of a cross build takes the branch of the build machine, whose bodies it runs (§*`@comptime`*).
- A local constant does not choose a type.

`VADER_OS` says what the build is for, and `current_os()` (`std/target`) what the program runs on: they differ in a cross build, and wherever code runs on another machine than it was built for. Code that resolves a path, spawns a process or otherwise acts on its host uses `current_os()`.

### Tests are never targeted

A test is never selected away: `@test` goes on the bare `@target` declaration, never on a body (§*Compilation targets > Rules*). A test whose expectation depends on the platform computes it from `VADER_OS`:

```vader
@test
test_separator_matches_the_platform :: fn() -> void {
    want :: if VADER_OS == .Windows { '\\' } else { '/' }
    assert_eq(SEP, want)
}
```

## Debug and release builds: `VADER_BUILD`

`VADER_BUILD` is a prelude constant, known at compile time, holding how the program is built: `.Debug` or `.Release`, of type `Build` (`std/target`). `vader build --release` makes a release build; `vader build`, `vader run` and `vader test` make a debug one. A `@comptime` value sees the build it is computed for.

A release binary is kept small, and a debug build keeps what a diagnostic needs. Code meant for debugging only tests the constant:

```vader
if VADER_BUILD == .Debug {
    println("cache: ${hits} hits, ${misses} misses")
}
```

A test whose answer is known at compile time is settled there: the branch the build does not take is not in its binary, its strings included, though it is checked as any other code is. This holds for a test of `VADER_BUILD`, `VADER_OS` or `VADER_ARCH` (`&&` and `||` included), and for a test of a constant that holds `null` (`==`, `!=`, `is`, `match`, `else`).

The branch is for diagnostics, not for what the program does: code whose effects the rest of the program depends on behaves differently in the two builds.

## The place of a call: `@call_site()`

A parameter whose default is `@call_site()` receives the place of each call that leaves it out, a `SourceLocation` (`std/core`): the function the call is written in (`function`, the one around a lambda), its module (`module`), and the file, line and column of the call (`file`, `line`, `column`). The file is named from the root of the project, or from the working directory for a file compiled on its own, and by its whole path outside them. Its `Display` form is the one an editor's terminal opens on a click.

```vader
log :: fn(message: string, site = @call_site()) -> void {
    if site != null {
        println("${site}: ${message}")   // src/server.vader:42:9, in `serve`: listening
    } else {
        println(message)
    }
}

// Hands on the place of its own call.
warn :: fn(message: string, site = @call_site()) -> void =
    log("warning: ${message}", site)
```

- `@call_site()` is the whole default of a parameter of type `SourceLocation | null`, the type a parameter written without one takes, as `site` does above; written anywhere else, it is an error.
- A function that wraps another hands on its own parameter, as `warn` does: called without it, the inner function would name the line inside the wrapper.
- A release build keeps no place: every call passes `null`, and the parameter is `null` in its function whatever a call passes, so the code its test guards is left out of the binary.

## Native (Linux, macOS, Windows)

A native build writes portable C, compiles it with the system C compiler (`docs/TOOLING.md` *`vader build`*) and links the Vader C runtime, which provides the garbage collector (§*Memory model*). Direct assembly backends, one per target, may come later.

## Library for C

`vader build --emit=library` writes a static library and a C header, in place of an executable. A C program calls the functions under `@published` (§*`@published`*), after the function that starts the library, which runs `main` if there is one.

- C has a form for a number, a `bool`, a `char`, a `string`, an enum, an array of `u8`, a struct of these, and `T | null` over any of them. A published function of another type is refused by the build.
- A call copies its arguments and its result, and every call is made from the thread that started the library. A call from another thread stops the program, and so does a value that is not one of its type.
- A `panic` ends the process.

## WebAssembly

A build for `wasi-wasm32` writes a WebAssembly component that runs on a WASI 0.3 host, such as `wasmtime run`. It imports the functions of the interfaces of WIT the program imports (§*WASM imports*) and exports `wasi:cli/run`. Its `run` calls `main`, and the run succeeds when `main` returns nothing or 0, and fails otherwise: the exit code of a failed run is the host's, 1 under `wasmtime`.

The backend translates part of the language so far, and a build stops, naming what it does not translate yet. Its tasks run one at a time on the threads of the component model, which a host enables along with the exceptions of WebAssembly (`wasmtime run -W component-model-threading -W exceptions`). A cancelled task that sleeps leaves once its sleep ends. There is no descriptor to wait on: a program that waits on one, as a network connection does, does not build for it. It reaches only the directories the host preopens: a path, joined to the working directory of the program, is resolved under the preopened directory that holds it. WASI has no permission bits: no file is read-only, and setting one so fails with an `IOError`. Nor does it resolve links: `real_path` joins a path to the working directory the host names, if it names one, and normalizes it lexically. It launches no process: `std/process` launches nothing.

A build for `browser-wasm32` writes the core module alone, which a browser runs, and a module of JavaScript that starts it. The page gives the functions of the interfaces of WIT the program imports, and everything above holds, with these differences:

- The standard library finds the files the page lends, kept in memory, under `/`.
- An interface whose functions take or return a `stream`, a `future` or a `resource` is refused by the build, those of WASI aside.
- A promise a function of the page returns is waited for when the function is `async` in its interface, and an error otherwise.
- An exception a function of the page throws stops the program.
- The page calls the functions under `@published` (§*`@published`*) once `main` returned 0, or at once in a program without `main`. Each call runs on a task of its own, never at the same instant as another, and the state of the program outlives it. A `panic` ends the program, and every call with it.

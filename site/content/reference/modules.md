# Modules

## Module declaration

Every `.vader` file declares its module first: the keyword `module`, then the module's name as a string literal. A build driver is the only exception (§*Programmable build API*).

```vader
#!/usr/bin/env -S vader run     // optional shebang
// optional leading comments

module "std/string"             // mandatory
```

Only a shebang line and comments may precede it. The following are errors:

- a file other than a build driver without a `module` declaration, or with an `import` or a declaration before it;
- a second `module` declaration in the same file.

## Module name grammar

```
module-name ::= segment ('/' segment)*
segment     ::= [a-z] [a-z0-9_]*
```

Valid names: `main`, `std/string`, `std/string/utf8`, `vader/front/lexer`, `my_app/util_2`.

Invalid names: `Std/String` (uppercase), `std/1string` (a segment starts with a digit), `std//string` (an empty segment), `std/string/` (a trailing slash), `./relative` (other characters).

A `/` is an ordinary character of the name.

The module of an interface of WIT takes the interface's name instead (§*Interfaces of WIT*).

## Granularity and location

A module is the set of `.vader` files directly inside one folder, and its name decides where that folder is: `import "a/b/c"` looks for the folder `a/b/c` under each search root in turn (§*Include paths*).

- A folder holds at most one module: files of one folder that declare different names are an error. Its sub-folders hold other modules.
- A folder at a module's location that declares another name does not provide that module.
- Modules are independent of each other: `std/string` and `std/string/utf8` are unrelated. A shared prefix gives no parent-child relation, no implicit re-export and no visibility.

## Imports

```vader
import "std/string"                                 // wildcard: every export, unqualified
str :: import "std/string"                          // namespace, reached as `str.trim(...)`
import "std/string" { trim as strip, split as _ }   // wildcard + modifiers: rename / exclude
```

An import takes one of three forms:

- **Wildcard**, `import "path"`: every export of the module (functions, types, structs, enums, traits and constants) is visible unqualified in the importing file, as if declared there. It is the usual form.
- **Namespace**, `name :: import "path"`: binds the alias and nothing else. Every member is reached through it: `str.trim`, `str.Builder`, and `is str.Type` in a test or a `match` arm.
- **Wildcard with modifiers**, `import "path" { x as y, z as _ }`: the wildcard of `path`, with a few names changed. `x as y` renames `x` to `y`, and `z as _` leaves `z` out.

An alias names a module, not a value: `x :: str` and `f(str)` are errors. A member the module does not export is an error, as the same name would be unqualified; the module's own imports are not members.

There is no implicit binding of the path's last segment, and no `as` after the path.

### Interfaces of WIT

An import may name an interface of WIT, the interface language of the WebAssembly component model, by its canonical name: `namespace:package/interface@version`. No folder holds that module; the compiler writes it from the `.wit` files of the package.

```vader
Clocks :: import "wasi:clocks/system-clock@0.3.0"

start :: Clocks.Instant { .seconds = 3, .nanoseconds = 0 }
```

- The package is looked for in `wit/<namespace>/<package>@<version>/` next to each search root. The toolchain ships the packages of WASI, which come first; a package found in two places is an error.
- The version may be left out when one version of the package is found.
- Items marked `@unstable` are left out.

The module holds the named types of the interface:

| WIT | Vader |
|---|---|
| `record` | a struct |
| `enum` | an enum, as wide as the canonical ABI stores its case |
| `flags` | a struct of `bool` fields, each `false` by default |
| `variant`, no case carrying a value | an enum |
| `variant` | a union of an enum of the cases without value and of one struct per case holding its value as `value` |
| `resource` | a struct holding the handle the host gives |
| `type`, `use` | an alias |

A type takes the Pascal case of its WIT name, a case too, and a field its snake case: `descriptor-type` is `DescriptorType`, `link-count` is `link_count`. A field named like a keyword takes a trailing `_`. A type an interface brings in with `use` is the type of the interface that declares it.

The module also holds the functions of the interface, functions without body that a WebAssembly build imports from its host:

- A function takes the snake case of its name. A method of a resource takes the resource first, as `self_`. A static function is named after its resource, `[static]tcp-socket.create` is `tcp_socket_create`, and a constructor is `new_` and its resource.
- `option<T>` is `T | null`, `result<T, E>` is `T | E`, `result<_, E>` is `void | E`, `list<T>` is `T[]` and `tuple<A, B>` is `[A, B]`.
- A stream the function takes is a `T[]`, written whole by the call. A stream it returns is a `WasmReadable<T>`, and `read(max, nanos)` of `system/wasi` takes up to `max` items of it, waiting `nanos` at most: an empty array when none came in time, `null` once the stream has ended. A future it returns is a `WasmFuture<T>`, and `wait()` of `system/wasi` returns its value; a future is waited for once. These functions of `system/wasi` exist for WASI alone: a program that calls one does not build for another target.
- A call to an `async` function returns once the function has.
- When a union could not tell the two sides of a returned `result` or `option` apart, the first is wrapped in a struct named after the function and `Ok`, which holds it as `value`: the method `get-type` of `descriptor` returns `DescriptorGetTypeOk | ErrorCode`.
- A type a `result` of the package holds as its error implements `Error`, its message the WIT name of its case.
- A function whose types have no Vader form yet is left out, and a comment in the module says why.

### Unused imports

The compiler warns about an import its file does not use. An import is used when:

- the file writes a name it brings: an export of the module for a wildcard, the new name of a rename, the alias of a namespace import;
- or the file runs an impl the module declares, without naming it: a `for` over a value, `x in c`, an operator, a conversion, an interpolated value, a member called on a value.

An import that is the only one to load a module whose impls the program may run is not reported either.

`@allow_unused` above an import keeps it without a warning (§*`@allow_unused`*).

### Resolution rules

```vader
// file: app/report.vader, with app/geo and app/paint of §*Import requirement*
module "app"

import "app/geo"
import "app/paint" { area as border }

both_areas :: fn(s: Square) -> f64 = area(s) + border(s)   // 21.0 for a side of 3.0
```

```vader
import "./geo"                          // error: an import names a module, never a file
import "app"                            // error: a file of `app` imports its own module
import "app/geo"
import "app/geo" { area as _ }          // error: `app/geo` is imported twice in this file
import "app/paint" { area }             // error: the wildcard already brings `area`
```

- The string of an `import` is a module name, resolved against the search roots (§*Include paths*).
- Imports are file-scoped: each file of a module declares its own, and sees none of its siblings'.
- A type or a constant that two wildcard imports export is an error only where it is used unqualified, and the error names every module that provides it. A declaration of the module or a rename binding of that name shadows the wildcards, and a name the prelude or a builtin provides always refers to that one. A namespace import, a rename or an exclusion settles an ambiguity.
- Functions of one name overload instead, across wildcard imports and with the module's own (§*Function overloading*). Named without being called, a function that two wildcard imports export is still an error.
- A rename or a namespace alias cannot take the name of a type or constant the module declares, in any of its files. It can take a function's: the module's function keeps the unqualified name, and the imported one stays reachable by UFCS (§*Function overloading*); with the same signature, the two are a redefinition, an error. Either error is reported on the import. Two files of a module may import the same name.
- There are no re-exports: a module publishes only what it declares. A module that fronts another wraps each binding it republishes.

**Details.**

- An import cycle, direct or through other modules, is an error.
- A path is imported once per file, in any form: one import holds all its modifiers.
- Two rename modifiers that bind one name in one file (`import "a" { x as p }` and `import "b" { y as p }`) are an error.
- `import "p" {}` is the bare wildcard: the compiler warns, toward `import "p"`.

### Prelude

`std/core` is an implicit prelude: every export of `std/core` is in scope in every other module without an import, so `Range`, `Field`, `Display`, `Iterator` and the rest are usable directly. A declaration of the module, or a rename in an import (`import "std/string" { trim as Range }`), hides a prelude name of the same spelling. A trait is the exception: one declared, imported or aliased under the name of a trait of the prelude is an error, since `${x}`, `a + b` or `for` would go on calling the prelude's. The prelude does not apply inside `std/core` itself. An explicit `import "std/core"` in another module is an error.

## Visibility

A top-level declaration has one of two levels:

- **private**, the default (no keyword): visible to every file of the module without an import, and invisible to any other module. There is no file-private level.
- **`export`**: visible to the modules that import this one. `main` is always public, with or without `export`.

```vader
helper :: fn(x: i32) -> i32 = x + 1           // visible to every file of this module, invisible outside

export api :: fn(x: i32) -> i32 = helper(x)   // visible to every module that imports this one
```

### Intra-module collisions

The files of a module share its namespace:

- Two structs, type aliases, constants, enums or traits with the same name are an error, in one file or across files.
- Functions with the same name join one overload set, across files as within one file (§*Function overloading*). An ambiguity shows at a call where their parameters overlap.

### Exported declarations cannot expose a non-exported type

An exported declaration cannot name a non-exported type in the parameter or return types of a function, or the fields of an exported struct. The right-hand side of a type alias and the type of an exported constant are not checked.

```vader
Secret :: struct { value: i32 }          // private to this module

export reveal :: fn() -> Secret { ... }   // error: Secret is not exported
```

## Configuration: `vader.json`

A project is a folder described by its `vader.json` or by its `build.vader` (§*Programmable build API*); a file can also be compiled without one. Which project a command takes is described in `docs/TOOLING.md` *Projects*.

```json
{
  "name": "myapp",
  "version": "0.1.0",
  "includePaths": ["lib"],
  "entries": { "myapp": "myapp/main.vader" },
  "assets": ["sprite.png"]
}
```

| Key | Meaning |
|-----|---------|
| `includePaths` | Extra module roots, each a folder relative to the project root or under `$VADER_HOME` (§*Include paths*). |
| `entries` | The programs of the project, each binary's name mapped to its entry file. |
| `assets` | The files and folders copied beside the binaries. |
| `name`, `version` | A description of the project, which no build uses. |

The paths of `entries` and `assets` are relative to the project root. An asset path that is absolute, or that leaves the project through `..`, is an error, and so is any other key, or a key of the wrong shape.

An entry's name is its binary's file name, so it must be one on every platform: ASCII letters, digits, `_` and `-`, not starting with `-`, and none of the names Windows reserves for a device (`con`, `prn`, `aux`, `nul`, `com0` to `com9`, `lpt0` to `lpt9`), whatever its case. Any other name is an error, and so are two names that differ only in case: a file system that ignores case gives them one binary.

### Include paths

```vader
// file: shop/cli/main.vader     the entry: its namespace `shop` is rooted at shop/
module "shop/cli"

import "shop/cart"               // shop/cart/
import "shop/cli/args"           // shop/cli/args/
import "std/string"              // the library root
import "tools/log"               // error without a project: tools/ lies beside shop/
```

```vader
// file: tool/main.vader         a single segment: `app` is rooted at tool/
module "app"

import "app/util"                // tool/util/
```

An import is resolved against an ordered list of module roots. The first root whose folder at the module's location declares that module provides it; a later folder that declares the same name is ignored.

- The entry's namespace comes first: the first segment of its declared name, rooted at the folder that segment names, and no folder beside it.
- When the entry's folder does not end with its name, or the name has a single segment, the name is rooted at the entry's own folder.
- The command's roots, the library root (§*Library root*) and the project's roots follow, in the order `docs/TOOLING.md` *Search roots* gives. Generated modules come last, and extend a module instead of shadowing it (§*Generated modules*).

### Library root

`std/` lives under the toolchain's **library root**, a module root that holds every namespace the toolchain ships. How a command finds it is described in `docs/TOOLING.md` *Toolchain*.

External packages are planned.

## Resolution

A program is resolved from its entry outward: its modules are the entry's module and the modules it imports, directly or not. A module that nothing imports is never read.

## What appears at the top level of a `.vader` file

```vader
module "shapes"                                  // first

import "std/console"

Circle :: struct { radius: f64 }                 // a struct
Square :: struct { side: f64 }
Figure :: Circle | Square                        // a type
Shape :: trait { area :: fn(self) -> f64 }       // a trait
PI :: 3.14159                                    // a constant

@auto(Display)                                   // a decorator
Unit :: enum { Metre, Inch }                     // an enum

Circle implements Shape {                        // a trait implementation
    area :: fn(self) -> f64 = PI * self.radius * self.radius
}

@assert(PI > 3.0)                                // a compile-time check (§*`@assert`*)

square_area :: fn(s: Square) -> f64 = s.side * s.side    // a function

println("loaded")                                // error: a statement belongs in a function body
```

Nothing else appears at the top level: code with an effect lives in a function body, usually `main`. Importing a module runs no code.

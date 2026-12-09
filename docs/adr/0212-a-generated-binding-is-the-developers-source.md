# 0212: A generated binding is the developer's source

## Status

Accepted (2026-12-09).

## Context

`tools/cimport` reads a C header through the compiler's JSON AST and writes a
Vader module of `@extern` declarations. A header says the shapes; it does not
say what ADR 0211 needs: which function takes a resource back (`.Frees`), which
one only lends it (`.Lent`), which address beside NULL means none
(`invalid = -1`). Someone has to write those facts, and a header changes, so
the module is generated more than once. The question was where the facts live,
and what a second generation does with them.

Three places were tried or weighed before the one kept:

- **Guessing them from names** (`open`/`close`, `create`/`destroy`). Each
  library has its own verbs, so a rule that reads sqlite right is tuned to
  sqlite. Rejected as hard-coded.
- **Options on the command line** (`--frees=sqlite3_close`). A fact typed in a
  shell is a fact lost; editing Vader is as fast. Rejected.
- **A light binding file beside the header** (`sqlite.cbind`: `resource
  sqlite3 { frees sqlite3_close }`), from which cimport generates a module
  nobody edits. A prototype bound sqlite (macOS) and part of `kernel32`
  (Windows) through it, on both engines, and its check of each fact against
  the header caught a function the SDK's sqlite lacks. It was dropped all the
  same: a third syntax, beside C and Vader, that nobody would type by hand.

Other languages that give C functions an ownership meaning keep it either in
annotations the library writes in its header, or in declarations written in
the host language (Vala's `.vapi` files, the output of bindgen or jextract kept
in the repository). The second is what a library without annotations, such as
sqlite or raylib, leaves.

## Decision

- **cimport generates a module once, and that module is the developer's
  source.** It is committed with the project and edited as any Vader file: the
  marks go where ADR 0211 puts them, on the functions, with documentation,
  renamed functions and helpers beside them. The marks are optional: without
  them a binding calls C as C does.
- **The module records how it was generated**, on a `// cimport:` line of
  options. The folders it names are relative to the module's folder, as a
  `CLibrary`'s `include` is, so `cimport --update=FILE` regenerates it from any
  directory.
- **An update keeps every declaration of the module exactly as written.** An
  `@extern` is the same one when it binds the same C symbol, whatever the
  developer renamed it to; anything else, when it has the same name. What the
  headers declare and the module lacks is added at its end, under a banner.
- **An update writes nothing when a kept declaration no longer matches**: an
  `@extern` of the module's library binding a symbol no header declares any
  more, or taking another count of parameters than C does. The types of the
  parameters are left to the native build, which compiles every call against
  the header's prototype.
- **What is added is translated as for a module cimport wrote alone, and the
  update warns where the module's own types may not serve it**, without fixing
  it: a type the module keeps private that an addition exposes; a type with
  fields lacking a default that an addition defaults a field to; a C struct the
  module mirrors under another name than the addition does, followed through
  the header's typedefs. Fixing would mean translating against types the
  developer may change at any time, a second translator for one tool.
- **Additions cover the whole header** by default; `--only` on the
  `// cimport:` line narrows a binding that covers part of a library on
  purpose.

## Consequences

- `third_party/raylib/raylib.vader` was the trial: 451 lines written by hand,
  47 `@extern` under snake_case names, private externs behind helpers. The
  update recognised all 47 and kept the text as written; the 560 functions
  and 42 types it added compiled once the warnings were acted on (field
  defaults, two types exported, `Texture2D` made an alias of the `Texture`
  mirror). The binding now covers the header; a program's build is unchanged
  (`check` of `examples/raycaster` 0.44 s to 0.46 s, its build 3.82 s to
  3.85 s), the C it emits naming only the functions it calls.
- A declaration deleted by hand comes back on the next update: listing what
  the binding keeps in `--only` on the line is the way to keep it out.
- A type renamed by hand is added again under its generated name when an
  addition uses it; the warning names the two when both mirror one C struct,
  which is the case that compiles yet does not mix.
- A kept declaration whose parameter types changed in the header passes the
  update and fails the native build; under `vader run` alone, nothing says so.
- With no copy of the previous output, an update cannot tell a declaration the
  developer deleted from one the header added, nor merge a change of the header
  into a declaration the developer edited. Neither has been needed yet.
- An enum's variants drop the words all its C constants start with
  (`KEY_SPACE` of `KeyboardKey` is `Space`), which is how the bindings written
  by hand named them.

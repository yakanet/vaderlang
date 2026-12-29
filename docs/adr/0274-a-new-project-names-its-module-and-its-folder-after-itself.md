# 0274: A new project names its module, and its folder, after itself

## Status

Accepted (2026-12-29).

## Context

`vader new shop` wrote `src/main.vader` declaring `module "src"`, and a second module was
`src/cart`. The name said where the file was, not what the program was, and two projects
had the same one.

A module may bear a name its folder does not end with: the entry's name is then rooted at
the entry's own folder. `src/main.vader` could thus declare `module "shop"`, but only a
command that starts from that entry finds `shop/...`. A test of `src/cart` that imports
`shop/money`, the file checked alone, and a second program of the project do not.

## Decision

- **`vader new shop` writes `shop/main.vader`, in the project, declaring `module "shop"`.**
  The folder bears the module's name, so every command finds it from the project's root.
- **The module is the project's name in lowercase, `_` for `-`**: `my-app` gives `my_app`.
- **A name that would not work is refused**: one no module can have (`2048`), `build` and
  `dist`, where no module is looked for, and a namespace of the library, which the project
  would hide from its own imports.

## Alternatives

- **`src/` kept, declaring `shop`.** It fails as soon as a command starts elsewhere than
  from the entry.
- **`src/` kept, and a key of `vader.json` that roots `shop` there.** One more rule of
  resolution, for the loader, the language server and the two extensions to agree on.
- **`src/` as an include path, and modules without a prefix (`cart`).** A module named as
  one of the library's then clashes with it.

## Consequences

- The name shows twice in a path, `shop/shop/main.vader`, as in the compiler's own tree.
- `src/` stays a folder like any other: a project laid out that way still builds.

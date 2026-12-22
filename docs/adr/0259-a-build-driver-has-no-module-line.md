# 0259: A build driver has no `module` line

## Status

Accepted (2026-12-22).

## Context

A project drives its build with a `build.vader`, which had to declare
`module "build"`. The name was reserved by the specification only: nothing refused
it elsewhere, and a project may well have a module `build` of its own. A file of
that module named `build.vader` turned its folder into a project apart: the file no
longer saw the search roots of the real project, and a file beside it was refused
because the "driver" declared no `build` function. Renaming a file changed what the
code meant.

A module line names what other files import. Nothing imports a driver: `vader`
compiles it as a program of its own and calls its `build`.

## Decision

- A `build.vader` that holds code and no `module` line is a build driver. With a
  `module` line, whatever the module, it is an ordinary source file.
- A file of comments alone, or whose `module` line is being typed, is not a driver.
- The compiler names the module of a driver `_build` (`DRIVER_MODULE`). A module
  name opens with a letter, so no source can declare it. The entry generated for a
  driver has no `module` line either, and the two are recognised by their file name.
  What a user reads names the driver by its file (`shown_module`).
- The folder of a driver still holds no other source. A `build.vader` found beside
  the files of a module is most often one of them with its line forgotten, so the
  error gives both ways out.

## Alternatives

- `module "_build"` written in the driver: no collision either, but a name to know,
  an exception in the grammar of module names, and a line that tells nothing the
  absence of a line does not.
- Keeping `module "build"` and asking for a `build` function too: a module `build`
  can have one.

## Consequences

A file without a `module` line was an error, so no valid program changes meaning. A
`build.vader` written for the former rule is no longer a driver, and the command
says why.

The rule "every file opens on its module" has one exception. The loader and
`vader test` name the module of a file through `module_of_source`. The language
server reads `module` lines to rename or complete modules, and a driver takes no
part in either. The code the source stages write into a driver has no `module` line,
as the driver.

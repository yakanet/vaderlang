# 0240: The language server compiles the driver of a project already built

## Status

Accepted (2026-12-16).

## Context

Only running a `build.vader` tells the search roots of its project. The language
server ran the driver a command had compiled, and compiled none itself: two compiles
would have met over the files of `build/driver/`. A driver is recognised by its
`build.vader` and by the `lib/toolchain` it was compiled against, so an editor on
another toolchain than the terminal's never had one to run: its imports read as
unresolved, and a build in the terminal changed nothing.

A driver is the project's own code. An editor that compiles and runs it as soon as a
folder is opened runs the code of whoever wrote that folder.

## Decision

- **The server compiles a driver that changed, or that another toolchain compiled, in
  `build/driver-editor/`.** The driver of the commands is run when it is current, and
  never written.
- **Only in a project a command already built**, which the stamp of `build/driver/`
  shows, whatever it was compiled from. Before that, the server says to run
  `vader build`.
- **The entry of a driver is a source in memory**, not a file beside `build.vader`
  that two compiles would take from each other.

## Consequences

- An editor and a terminal may use two toolchains on one project.
- The sign of a first build sits in the project: a folder handed over with its
  `build/` counts as built. A record kept outside the project would close that, at
  the cost of a state to keep per user.

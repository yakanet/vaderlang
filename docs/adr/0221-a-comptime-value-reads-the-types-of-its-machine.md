# 0221: A comptime value reads the types of the machine it runs on

## Status

Accepted (2026-12-13). Amends [0208](0208-a-type-is-a-value-the-target-chooses.md).

## Context

A `@comptime` value runs on the machine the compiler runs on. A build for
another operating system therefore bakes its values in a second load of the
sources, which keeps the host's `@target` bodies and the target's constants
(`HostBodies`). 0208 let a type chosen by the target follow the constants,
hence the target, and left open what an `@extern` called at comptime with a
mirror makes of it.

The first such mirror, `struct stat` (`lib/system/posix/stat.vader`), settled
it. In a build for windows-x86_64 from a Mac, the second load kept the Darwin
body of `std/fs`, which reads `st_mtimespec`, while `Stat` chose the Linux
mirror, which has no such field. That load failed to type, the bake fell back to
the target's bodies, and every value reading a file called `kernel32` on the VM.
Had the load typed, the VM would have handed Darwin's `fstat` a buffer laid out
for Linux and read `st_mode` at the wrong offset.

The same gap opened between architectures of one system: a build for
linux-arm64 from linux-x86_64 baked with its own load, so with the arm64 mirror,
and ran the VM on the x86_64 host.

Three ways were weighed: the chosen type follows the bodies the load keeps;
`std/fs` gives up the chosen type for one `@extern` per system under `@target`;
the runtime accessors stay. The second leaves the architecture out (`@target`
chooses no code by it) and contradicts 0208, whose example is `struct stat`; the
third keeps the C accessors 0208 meant to retire.

## Decision

- **A chosen type takes the branch of the target whose `@target` bodies the
  load keeps.** In a build's own load, that is the target; in the load that
  bakes a cross build's `@comptime` values, the host. The constants
  (`VADER_OS`, `VADER_ARCH`, `VADER_TARGET`) keep the target's values in both:
  the code and the types it reads agree, and a baked value still says what the
  build is for.
- **A cross build bakes in the second load whenever the target differs from the
  host**, another architecture of the same system included, not only another
  system.

## Consequences

- A baked value keeps its concrete type (`DarwinStat`, not `Stat`). Every branch
  is declared in both loads, so the value is rebound by its span like any other.
- A build for another architecture of the host's system now runs a second front
  end when it has values for the VM: the cost 0208's cross builds already paid
  between systems.
- `std/fs` reads `struct stat` through the chosen mirrors, and `vader_stat`,
  `vader_fstat` leave the runtime.
- A value the host's tree-walk folds but the target's leaves to the VM is still
  refused (C4001): the two loads must defer the same values.

# 0312: The object of the C runtime is kept between builds

## Status

Accepted (2027-01-02).

## Context

Every native build compiled the C runtime again. Its object is the same for every program:
only the type table and the atoms, which the link resolves, belong to the program. For a small
program this was most of the build: about 0.15 s of 0.28 s in debug, and 0.5 s of 1.19 s in
release (M-series Mac).

A kept object can go stale, which is why an earlier note kept this out of `vader build`.

## Decision

- **The object is named after what it is made from**: the text of every source of the
  runtime, where they are, the flags, the C compiler and its version. A change of one asks for
  another name, so nothing has to be invalidated. The text is hashed and not its dates, for
  about 5 ms.
- **It sits in the `obj/` of the build**, beside the other objects: in a project, under
  `build/<profile>-<target>/`. The entries of a project share it. A folder for the whole
  machine, or an object shipped with the toolchain, would save the first build too. The first
  writes outside the project, and the second depends on the version of clang, whose LTO
  objects another version may refuse.
- **The runtime is compiled without the includes of the program**, which it never reads.
- **Every path that links a program uses it**: the split build, `--no-split`, a library, and
  the native tests, which share one folder.
- A process compiles to a file of its own and renames it once whole: two builds at once each
  end with a whole object.

## Consequences

- A release binary does not change by a byte. A debug one has the same code and data under
  another identifier, which covers the names of its objects.
- The native tests take about half the time.
- The compiler itself gains nothing: the runtime is one of its 99 units.
- `--ldflags` no longer reaches the compile of the runtime under `--no-split`, as it never did
  in a split build.
- A change of the runtime leaves the old object behind until `build/` is removed.
- The headers of the system are not in the fingerprint: after a change of theirs under the same
  compiler, `build/` is to be removed.
- A compiler found on `PATH` is known by its name and its version alone: a script of the same
  name that starts adding flags keeps the old object.

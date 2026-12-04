# 0196: A constant is data: the code never grows with its value

## Status

Accepted (2026-12-04). Amends 0180, whose plain constants holding a struct were
still built by the lowering from their source.

## Context

A program of three Advent of Code days took 27 s to build, 20 s of it linking the
third: `input :: @comptime read_input(...).parse_grid(...)`, a `Grid<bool>` of
20 000 cells, came out as 3.6 MB of C, about 40 000 stores rebuilding the grid at
each read. The data pool held arrays of scalars, strings, and structs of those,
but refused a generic struct, a tuple, a field holding `null`, a literal naming
another constant and a constant declared at a union. Everything it refused took
one of three other routes:

- rebuilt where it is read, the literal emitted at every read;
- an accessor `__const_<name>` built it at each call, for an array of four
  elements or more;
- a use that needed its own copy (returned, stored, bound to a name that is
  written) called an accessor that rebuilt the whole literal, even for a table
  the pool already held.

Each route made the code grow with the value. The raycaster's textures had hit
the third one before (a 6 MB C file, a 90 s build), and the CLI's tables of
flags were rebuilt by it at each command.

## Decision

The size of the emitted code never depends on the size of a constant value; only
the size of the data does.

- **The pool takes every value the comptime computes.** A node of the image names
  its type by its own row of the type table (`BcValStruct.type_id`), where a
  symbol id named every instance of a generic struct at once; a `null` leaf is
  `BcValNull`. Generic structs, tuples, unions and maps follow without a rule of
  their own: a map is a generic struct of arrays, pooled with its buckets, which
  is sound because every `Hash` of `std` hashes a value's content, the same on
  every backend.
- **Plain constants go through their value.** The comptime folds a plain constant
  whose value holds a struct, as it folded the scalar ones, and reads a constant
  through a namespace alias (`Alias.NAME`). Its value reaches the lowering as a
  literal naming no other constant, pooled at its own type, so a constant
  declared at a union or under a distinct type pools too.
- **What the pool still refuses is read through an accessor**, whatever its size:
  a literal holding a function value, or a constant the comptime could not
  compute. Only a value of fixed size (a scalar, a function value, a call) is
  rebuilt where it is read. A value that runs code keeps its guarded accessor
  (ADR 0119).
- **A copy is made by the runtime.** A use that needs its own copy reads the pool
  and hands the value to the runtime's `deep_copy`, through one bodyless
  declaration per type that every backend already serves. A flat value, a struct
  with no reference or an array of scalars, is copied with one allocation and a
  block copy, without the walk a graph needs: a copy of a small struct costs what
  its rebuild did.

Set aside:

- **A copy of the part a use reaches** (`TABLE[i]` copying the element alone): it
  needs the effect analysis to say what a use keeps, not only whether it keeps
  it, and the corpus held five such reads against a hundred whole ones.
- **A dedicated op for the copy**, where a synthetic declaration names the
  runtime's service: the declaration reuses what the three backends serve today.

## Consequences

- The day of the 20 s link links in 0.3 s, its C going from 3.6 MB to 6.5 KB;
  the three days build in 2.7 s instead of 24 s.
- No constant of the compiler, the examples or the snippets is rebuilt at its
  reads any more, and no accessor rebuilds a pooled value for a fresh read: the
  raycaster and the CLI held 3 153 and 741 such leaves.
- A test of the command line compiles a constant of 40 elements and one of 400,
  for each shape, and fails if their code differs.
- `vader run` builds the pool when it loads the module, so a constant no longer
  meets the limit of `array.new` on the size of an array literal.

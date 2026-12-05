# 0201: An argument held as a pointer erases to a pointer

## Status

Accepted (2026-12-05). Amends 0100: an argument the instance does not keep no longer
always becomes a box.

## Context

A generic instance keeps a scalar type argument and erases every other one to
`Any` (`kept_type_argument`), so the instances over references share one body.
`Any` was a 16-byte box. For a struct, an array, a tuple, a function value or a
union of references, the box held nothing but the object's pointer, its tag
repeating what the object's header says.

`Map<K, V>` keeps its values in `evals: V[]`. In a `vader check` of the compiler,
the evals of five maps whose key is a scalar and whose value is a struct
(`Map<i64, Symbol>` and the like) held 2.5 million slots at the peak, 40 MB, every
filled slot an object.

## Decision

An argument the instance does not keep erases by how it is held
(`erased_as`, `vader/lower/subst.vader`):

- held as a pointer to an object (`representation_of` says `.Pointer`): to
  `AnyObject`, a pointer whose header names its type, `ref obj` in the bytecode
  (`ValType.Ref`, an array of kind `.Ref`);
- otherwise (a union holding a scalar, a trait value): to `Any`, a box, as
  before.

Every site that erases asks `erased_as`: the substitutions of a body and of a
struct's layout, an impl's receiver, the box tag of a generic struct and the
instance suffix (`__AnyObject`), so a body, its layouts and its callers agree.

An instance with one argument erasing to `AnyObject` is `Mixed`, mangle-indexed.
`Erased` keeps only the instances whose every argument erases to a box: its one
body per function has one erased type for every argument.

Three consequences hold the representation together:

- a trait call on an `AnyObject` receiver boxes it from its header, as it did a
  union of references (ADR 0197);
- `x is <scalar>` on an `AnyObject` is false before the program runs, so the
  branch it guards, which reads the pointer as a scalar, is not compiled;
- among the layouts a field read may meet, an `AnyObject` field stands only for a
  pointer field, where a boxed one stands for any.

Set aside: keeping every reference argument as its own type, which gives up the
shared body.

## Consequences

- A generic now has at most two shared bodies where it had one: in the compiler,
  82 bodies of generic free functions instead of 80, and the same 253 impl members.
- In a `vader check` of the compiler, the maps' values take 8 bytes a slot: the
  live arrays at the peak drop from 61 to 41 MB, the run is about 4 % faster, with
  as many allocations. The resident peak follows the pacing of the majors more than
  the live set and barely moves.
- A union holding a scalar and a trait value still erase to a box.

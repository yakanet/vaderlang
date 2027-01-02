# 0311: A C local takes the name of its variable

## Status

Accepted (2027-01-02).

## Context

The emitted C numbered the slots of a function, `l0`, `l1`. A reader had to go back to the
Vader source to learn which was the cart and which the item.

A slot is not a variable: the bytecode gives one slot to several values of a same type that
are never live together. Giving each its own again would change the frame, and with it the
machine code (ADR 0310).

## Decision

- **A slot that holds one variable takes its name**, a parameter like a local.
- **A slot that holds several values in turn keeps its number**, and its declaration lists the
  variables: `void* l3 /* found, item */`. So does one that a variable shares with a value of
  the compiler: naming it after the variable would make the other assignments lie.
- **`name$3`, the slot after a `$`, where the plain name is taken**: by another slot, by C or
  its headers (`int`, `stdin`, `st_mtime`), or by the emitted C itself (`gc_roots`, `t0`). No
  name of the source holds a `$`.
- `BcLocal.others` keeps the names `coalesce_slots` would drop. The textual bytecode does not
  write them: a slot may hold dozens of values, nearly all of the compiler.

## Consequences

- The object files do not change. The debug information does: a debugger of C shows the
  variables by name.
- A name is free for a local when it is lowercase and in neither list of
  `vader/emit/c/local_names.vader`. What the C of a body starts to use, a macro of the runtime
  included, has to join them.
- The C built from a `.virt` file names a shared slot after its first value.
- The lists know the system headers the standard library includes. A program that declares
  functions of the process from another header, and names a variable like a lowercase macro of
  it, gets an error of the C compiler. A named `CLibrary` is safe: its headers are compiled
  apart from the functions of the program.

## Alternatives

- **A mark on every name** (`found_3`, `v_found`). It needs no list, and every line pays for
  the few names that collide.
- **The name of the first variable on a shared slot.** The C then reads `found = new_item`.

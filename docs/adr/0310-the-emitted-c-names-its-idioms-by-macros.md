# 0310: The emitted C names its idioms by macros

## Status

Accepted (2027-01-02).

## Context

The C of a function was mostly the same few idioms written out: the GC frame pushed on entry
and popped at each `return`, the cast before each field, the two statements that make an
object, the offset of an array slot. What the function does was hard to find among them.

Reading better must cost nothing: neither in speed, nor in the size of the binary.

## Decision

- **Each idiom is a macro of `runtime/c/vader.h`**: `VADER_GC_ENTER`, `VADER_GC_RETURN`,
  `VADER_GC_LEAVE`, `VADER_FIELD`, `VADER_NEW`, `VADER_ARRAY_BIND`, `VADER_ARRAY_AT`,
  `VADER_ARRAY_SLOT`. It expands to the statements the emitter wrote out before.
- **The gate is the object file.** A change that only makes the C read better gives the same
  object, byte for byte, with `-O3` and with `-O0`.

## Consequences

- The compiler's own C loses 17 % of its bytes and 6 % of its lines, in a release build. Its 99
  objects are the same, and so are those of the 333 snippets that compile on macOS.
- An error of the C compiler in such a line shows the macro before the statement.

## Alternatives

- **Inline functions of the runtime.** One that loaded an array element changed the machine
  code, in an optimised build too.
- **Typed locals** (`Item* found` rather than `void* found`). The collector writes the roots
  through a `void**`: the C compiler may assume that a `T*` is not written that way, and keep
  the old address of an object that moved.

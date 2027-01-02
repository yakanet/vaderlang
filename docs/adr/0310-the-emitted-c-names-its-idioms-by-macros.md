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
- **The printer places the parentheses**, by precedence. It adds the ones C does not need
  where a reader would have to know how C ranks two operators: shifts, bitwise operators, and
  `&&` inside `||`.
- **A constant is written bare where C converts it**: assigned, cast, indexed with, next to a
  64-bit operand, or passed to a function of Vader or of its runtime. It keeps `INT64_C`
  elsewhere, and in a call to a foreign function, which may be variadic.
- **The gate is the object file.** A change that only makes the C read better gives the same
  object, byte for byte, with `-O3` and with `-O0`.
- **Two exceptions.** The benchmarks compile to the same code under both, and the compiler
  runs as fast.
  - **`a != b` for `!(a == b)`.** The C compiler swaps the two branches of the
    `if`, so the code of a few functions moves. `!(a < b)` stays: `a >= b` is not its opposite
    on a NaN.
  - **`VADER_NEW` makes an object in one statement.** Its braces end the life of the pointer
    it writes the fields through, which the C compiler takes into account at `-O3`.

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

# 0309: A struct literal made of defaults alone is a call

## Status

Accepted (2027-01-01).

## Context

The defaults of a struct are lowered at every literal that omits them. A `Map<K, V> {}` wrote
out three arrays and seven fields at each site, 1608 times in the C of the compiler, and a
struct of maps wrote out each of its own: `empty_fallback`, five lines of Vader, was 4457
lines of C.

The length of the C costs little by itself. Of the 17 seconds `cc` and the linker take on the
compiler, parsing is one. What counts is the code they optimise.

## Decision

- **A literal that names no field calls a function**, one per struct instance
  (`Map__string__i32$$empty`), built at the arguments the layout keeps: instances over
  references share it.
- **When its defaults build two arrays or more.** A struct of scalars may live on the stack of
  the function that writes it, which a call would take away: `LinuxX86Stat {}` is one. An
  array always goes to the heap.
- **When its defaults are plain values**: constants, empty arrays, literals of the same kind. A
  default that calls a function, a conversion included, stays in the body that writes the
  literal, where a call stack and `@call_site()` name it.
- **Not in the value of a constant**, which is data as long as it calls nothing.

## Consequences

Measured on the compiler, in a release build, on an M3 Max:

| | Before | After |
|---|---|---|
| C, in lines | 589 511 | 565 674 |
| Machine code | 8.73 MB | 8.61 MB |

- Compiling the compiler to C takes the same time, for 1.5 % fewer instructions.
- Making an empty `Map` takes 12 ns instead of 10: the call, and its GC frame. Making one and
  putting an entry in it takes 5 % more.
- A struct holding two arrays or more that never leaves the function writing it could have been
  on its stack, and is now on the heap. No map or set of the compiler was in that case: a call
  they are passed to makes them escape.

## Alternatives

- **One function per defaulted field**, as a default that reaches itself already has. A struct
  of forty maps would get forty functions where ten types of map are ten.
- **Counting the objects rather than the arrays.** It moved structs of scalars to the heap.

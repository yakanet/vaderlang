# 0308: An array of one repeated value is filled

## Status

Accepted (2027-01-01).

## Context

`[0] * n` built two arrays: one for the literal, which `array.repeat` then read and nothing
else did, and the result. The repetition of one value is the common form: 98 of the 115
repetitions in the compiler.

On an M3 Max, in a release build, making an array of 8 `i32` took 23.9 ns, and takes 16.2 ns
without the first one. At 10 000 elements the copy is what costs, and the two are within 4 %.

## Decision

- **An op of the bytecode, `array.fill <type>`**, which takes the value and the count. The
  lowering picks it for a literal of one element.
- **`array.repeat` keeps every other source**: `[a, b] * n`, and `xs * n`.
- **The value goes to the C runtime in a box.** One function serves every kind of element,
  and the box is what the collector can root across the allocation.

## Alternatives

- **The C backend recognises the literal under `array.repeat`.** The VM and WebAssembly would
  still build both arrays.
- **`array.repeat` with a flag, or taking a value or an array.** An op whose operand is an
  array or an element depending on its type, where two ops each mean one thing.

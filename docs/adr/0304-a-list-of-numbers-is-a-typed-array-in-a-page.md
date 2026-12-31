# 0304: A list of numbers is a typed array in a page

## Status

Accepted (2026-12-31). Amends
[0277](0277-a-browser-program-is-a-core-module-and-a-runtime-in-js.md).

## Context

A page received `list<u8>` as a `Uint8Array`, copied whole, and any other list as an array
of JavaScript, read item by item. A program that draws gives the page its pixels, a
`list<u32>`, at each frame. For one of 960 by 540 pixels, in a headless Chrome on an M3 Max:

| What crosses | Time, the drawing on a canvas included |
|---|---|
| `list<u32>`, item by item, then made a `Uint32Array` to draw it | 28 ms |
| `list<u8>` of the same bytes | 4 ms |
| `list<u32>` as a typed array, after this decision | 1.2 ms |

The second line copies the bytes once more in the page than the third.

## Decision

- **A list of integers or floats is the typed array of its type**, both in what a program
  gives a page and in what a published function returns: `Int8Array` to `Uint32Array`,
  `BigInt64Array`, `BigUint64Array`, `Float32Array` and `Float64Array`. It is a copy, in a
  buffer of its own.
- **The page may give either** the typed array of the type or an array of numbers, `u8`
  included. The numbers of an array are checked one by one; a typed array of another type is
  refused.
- `list<bool>` and `list<char>` stay arrays: their bytes are not the values a page expects.

The typed array is the right form before it is the fast one: a `u32[]` holds integers of one
width, which a `Uint32Array` says and an array does not.

## Alternatives

- **A faster loop that still makes an array.** Nothing changes for a page, but a frame makes
  half a million numbers.
- **A view of the memory of the program**, with no copy. The next allocation may move or
  detach it, and the page would read what the program writes next.
- **The typed array alone in both directions.** A page would write
  `new Float64Array([1, 2])` for two numbers.

## Consequences

- A page that treated these lists as arrays may break: `Array.isArray` says no,
  `JSON.stringify` writes an object, and `map` gives a typed array.
- `app.d.ts` types a list by the side that gives it: `Uint32Array` from the program,
  `Uint32Array | (number)[]` from the page.
- The bytes are copied as they are, the low byte first, which is the order of every machine a
  browser runs on.

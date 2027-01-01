# 0307: `start` takes one object

## Status

Accepted (2027-01-01). Amends
[0277](0277-a-browser-program-is-a-core-module-and-a-runtime-in-js.md).

## Context

`start(page, options)` took the functions the program calls of the page, then what any program
gets of a system: arguments, files, streams. A program that calls no page still had to be given
one, `start({}, { stdout })`, an empty object that says nothing to who reads it.

## Decision

- **One object, where each thing has a name**: `start({ page, args, stdout })`.
- **`page` is there when the program calls the page, and only then.** The types `vader build`
  writes ask for it in the first case, and do not know it in the second. So `start()` runs a
  program that needs nothing.

## Alternatives

- **The options first**, `start(options, page)`. Shorter for a program without a page, but a
  program that only calls the page would be given empty options.
- **Two shapes of `start`, by the program.** The same call would not read the same from one
  program to the next.

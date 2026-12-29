# 0279: A program serves the calls of its page

## Status

Accepted (2026-12-29).

## Context

A program built for a browser called the page, and the page could only start it: a function
that greets a visitor took a `main` that waits for clicks in a loop.

A core module can export functions, and a page calls an export directly. But a call that
waits (a `sleep`, a `fetch` of the page) suspends the whole stack of the export, two calls may
be under way at once, and the scheduler of a component has a thread for each piece of code it
runs: an export entered from outside belongs to none. An export also takes its arguments flat,
from memory the page has to ask the program for.

## Decision

- **`@published` marks what the host calls**, under the name of the function or the one given.
  The Vader signature is the contract: no `.wit` to write. A type without a form for a host is
  an error on every target, so that a library does not find out at its first build for a page.
- **The program asks for its calls.** Once `main` returned 0, it awaits `next-call`, an
  import, and runs each call on a thread of its own. An argument and a result cross through one
  import each, by the number of the call, over the adapters every other import has.
- **A source stage writes that code**, as `vader test` has its entry written (ADR 0159). The
  passes after the loader compile it like any other.
- **The threads of the calls take turns** (`spawn_thread`, not stealable), so a function writes
  the state it shares with the others without a lock.
- **The page checks the arguments before the program hears of the call**, and copies them: a
  wrong one rejects its call alone, and changing an array after the call changes nothing.
- **`start` gives the functions** and is rejected when `main` fails. A panic rejects every call
  under way, and the next ones, with its reason.

## Alternatives

- **An export per function.** One crossing fewer per call. It takes a way for a foreign stack
  to enter the scheduler, and the lifting of parameters and the lowering of results in the
  other direction than every adapter goes.
- **`launch` of `std/task`.** The task check then refuses every published function that writes a
  `@singleton` (T3129), since tasks may run on several workers.
- **A `.wit` for the exports**, as the component model has it. The types would be written
  twice; a component built from the Vader ones can have its `.wit` written for it.

## Consequences

- A program without `main` builds for a browser when it publishes a function. Nothing is
  exported for the other targets yet.
- A call costs about 5 microseconds, for its promise and its thread: `@published` suits a click or a
  message, not a loop over pixels.
- A `main` that never returns publishes nothing.
- A result crosses as the argument of an import, so the adapters write every type a page can
  give: a list, an option, a result and a variant went only the other way before.

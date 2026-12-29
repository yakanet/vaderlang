# 0281: An implicit call ends a narrowing as a call does

## Status

Accepted (2026-12-29).

## Context

A call ends the narrowing of a field, since it can write any object. An operator, an index, an
interpolation or a conversion did not, on the premise that such an impl only reads its receiver.
Nothing holds it to that (ADR 0067): under `if cell.v != null`, a `"${x}"` whose `to_string`
sets `cell.v` to `null` left `cell.v + 1` accepted, and the program read the null as 0.

## Decision

Where the compiler calls an impl written in Vader for an operator, an index, an interpolation, a
conversion or a `for`, it ends the same narrowings as a written call. The error names it.

`to_string` on an integer counts, since its body is Vader code like any other.

## Alternatives

- **Sparing the impls that write nothing.** What a function writes is known once every body is
  typed, and the narrowings are read while typing them.

## Consequences

One line of the repository had to bind a field to a local first.

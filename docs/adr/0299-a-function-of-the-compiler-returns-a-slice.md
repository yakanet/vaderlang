# 0299: a function of the compiler returns a slice

## Status

Accepted (2026-12-30). Completes
[0222](0222-an-array-grows-has-a-fixed-length-or-views-another.md), which says nothing of results.

## Context

When arrays took three kinds (0222), every `T[]` of the tree was renamed `T[*]`, and the parameters
and locals nothing grows were narrowed afterwards, which W0026 holds them to. The results were left:
a function that returned an array it had just built returned a `T[*]`, "new, and yours", and a `T[]`
said "a view on something that exists".

Of the 819 functions of the compiler that returned a `T[*]`, 500 had no caller that grew the result.
The star told their readers to expect a push that never comes.

## Decision

- **A function of `vader/` returns a `T[]`**, whether it built the array or views one.
- **It returns a `T[*]` when a caller grows the result**, or puts it where a `T[*]` is wanted.
- **The library keeps `T[*]` for what it builds**: `clone`, `collect`, `split`. Its callers are not
  known, and a conversion to `T[]` costs nothing while the other way takes a copy.

## Consequences

- The signature no longer says whether the result is new. A caller that wants to write its elements
  has to look at the function, or take a `clone()`.
- A caller that starts to grow a result gets a type error, and changes the signature.
- Nothing warns of a `T[*]` result no caller grows: W0026 reads one function at a time.
- The code emitted for the compiler is the same.

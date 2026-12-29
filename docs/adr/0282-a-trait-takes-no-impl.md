# 0282: A trait takes no impl

## Status

Accepted (2026-12-29).

## Context

`Named implements Size`, `Named` a trait, passed the check, and the first `size()` on a `Named`
stopped the program: the call runs the impl of the type the value holds, which has none.

## Decision

An impl written on a trait is an error (T3159). A function that takes the trait does the work,
and UFCS calls it the same way: `size :: fn(named: Named) -> i64`, then `n.size()`.

## Alternatives

- **Calling the impl by the static type.** The call would work, but a `Named` could still not be
  handed where a `Size` is expected, which is what an impl promises.

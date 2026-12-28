# 0266: a loop over fields reads their decorators

## Status

Accepted (2026-12-28).

## Context

A trait can go down the fields of a struct in a default body
([0265](0265-a-loop-over-fields-names-what-they-implement.md)), and `@auto` gives that
body to a type ([0264](0264-auto-writes-the-impls-a-declaration-names.md)). It is enough
for a JSON serialiser but for two things a struct says of a field: the key it takes, and
that it is left out. `@decorator` read the decorator of a function alone, and the bound
of `@fields` held every field, one the body skips included.

## Decision

- **`@decorator(f, D)`**, for the `f` of a loop over `@fields`, is a `D | null`: the
  body is checked once for every field, and a field may not carry it. `D` must be a
  decorator of fields, and not a `repeatable` one, since the call gives one value.
- **A field the loop starts by skipping is held to no bound.** The body starts with
  `if @decorator(f, D) != null { continue }`, once per decorator. Which decorators a
  field carries is written in the struct, so it is known before the bound is checked, as
  a test against `null` narrows what follows it.
- **The form is exact**: this condition, this body, at the head of the loop. Any other
  way to skip a field leaves it held to the bound, and the error gives the form.
- **The decorators of a field are resolved with the struct**, in the module that writes
  it, and kept in the field table: the struct, the trait and the decorator may be of
  three modules.

## Alternatives

- **A named argument, `@fields(T, Bound, without = D)`.** Written first, then dropped:
  a second way to say what an `if` says, for one decorator only, with a word to learn
  and the only named argument of an intrinsic.
- **Holding a field to the bound only where its copy uses it**, whatever the condition.
  The error would come from the copy, after the typecheck, and the bound would no longer
  say what the trait asks of a struct.
- **A stage in the build driver**, as `json/derive` was. It reads the syntax alone, so it
  maps no field whose type it does not know by name, and it needs a `build.vader`.

## Consequences

- Moving the `if` below another statement can make a program refused.
- A trait cannot build a value field by field: this covers writing one, not reading one
  back.

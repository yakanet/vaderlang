# 0267: JSON is written by a default body

## Status

Accepted (2026-12-28).

## Context

`json/derive` was a source stage and a body stage: a driver plugged it with
`ctx.use(JsonDerive {})`, and each struct marked `@json` got an impl of `ToJson` as text.
It read the types of the fields as written, so it mapped a number, a `string`, a `bool`,
a marked struct of the same module, and an array of one of these. A nullable field, a
`Map`, a union, a generic struct or a struct of another module was reported and left out.

## Decision

- **`ToJson.to_json_value` has a default body** that goes through the fields of the
  struct ([0265](0265-a-loop-over-fields-names-what-they-implement.md),
  [0266](0266-a-loop-over-fields-reads-their-decorators.md)). A struct asks for it with
  `@auto(ToJson)` ([0264](0264-auto-writes-the-impls-a-declaration-names.md)).
- **`json` implements the trait for what a field is made of**: the numbers, `string`,
  `bool`, `null`, arrays, a `Map` whose keys implement `Display`, and `JsonValue` itself. A union has the trait
  when its variants do, which covers `T | null`.
- `@json_name` and `@json_skip` stay, read by the default body.
- `@json` and `json/derive` are removed, with no `build.vader` to write.

## Alternatives

- **`@auto(ToJson)` handed to the stage of a driver.** The stage would have to declare
  the traits it writes, a wider contract for a result that still reads types as text.
- **Keeping `@json`.** A second word for what `@auto` says.

## Consequences

- A field without a JSON form is reported by the typecheck, so in the editor too, at the
  `ToJson` of `@auto(...)`; the stage reported it during the build, at the field.
- An enum has no default form: its variants may carry data, or be named otherwise in the
  JSON a program talks to. It writes its impl.
- `X implements ToJson -> expr` is no longer possible, the trait requiring no member, and
  `X implements ToJson {}` takes the default.
- The stages of a driver have no user left in `lib/`; they stay for what a trait cannot
  do, such as adding a declaration.
- `from_json` is not covered: a trait cannot build a struct field by field.

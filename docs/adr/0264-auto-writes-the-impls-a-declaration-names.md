# 0264: `@auto` writes the impls a declaration names

## Status

Accepted (2026-12-28). Replaces the `@displayable` of
[0156](0156-a-plugin-is-a-stage-typed-by-its-point.md) and keeps its stage.

## Context

`assert_eq(p, q)` on two structs asked for an `Equals` and a `Display` written by
hand. Two lines each, but a field added later is left out of both and nothing says
so. An enum had `@displayable`, a decorator for one trait and one kind of type.

## Decision

- **`@auto(Equals, Display)`** above a struct or an enum writes `T implements X` for
  each trait `X` it names, and replaces `@displayable`.
- **Any other trait gets an empty impl**, `T implements Tree {}`. The stage knows neither
  the trait nor its members: the typecheck reports one without a default body. The name
  of the trait keeps its place in `@auto(...)`, so it is looked up with the imports of
  that file, and what is wrong with the impl shows there.
- **A source stage of the compiler writes them**, as text, before anything is typed:
  the impls go through the checks a written one does, and a project needs no
  `build.vader`.
- **The traits are read as written** (`TraitName`), as the `around` of `@interceptor`
  is: a type is no value a decorator can hold.
- **A field that lacks the trait is an error, at that field.** A stage says which line
  of what it writes was asked for by which span (`Generated.lines`), a stage of a
  project included.
- **The stage reads one file.** A field typed by an alias of an array is compared with
  `==`, which is refused, and a `...Base` of another file is refused.

## Alternatives

- **Comparing by structure in `assert_eq` alone**, with nothing to write: two values
  equal for a test would stay refused by `==`.
- **A stage a project plugs**, as `json/derive`: a first test has no `build.vader`.
- **A function of the program that writes the impl**, run by the compiler: 0152 refuses
  user code in every check and every keystroke.
- **The names `@derive` and `@implements`**: the first is jargon outside Rust and
  Haskell, the second reads as the impl written by hand.
- **`Hash` with `Equals`**: a key that changes once inserted is no longer found (0099).

## Consequences

- 200 structs of five fields with both impls add 30 ms to a check, nothing to a program
  that does not use them, about 1 kB per struct to one that does.
- Two values that hold each other make `==` and the rendering loop, as impls written by
  hand do.
- A trait goes down the fields of the types under `@auto` with a default body that walks
  `@fields(Self, Trait)`
  ([0265](0265-a-loop-over-fields-names-what-they-implement.md)): a project derives in
  its own code, without a `build.vader`.
- A generic struct asks the trait of each type argument, `Box<T> implements<T: Tree> Tree`,
  even when no default body needs it. A trait with type arguments is implemented by hand.

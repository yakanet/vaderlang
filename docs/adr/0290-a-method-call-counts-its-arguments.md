# 0290: A method call counts its arguments to pick an overload

## Status

Accepted (2026-12-30).

## Context

`a.f(b)` is `f(a, b)`. Yet a direct call preferred the overload with as many parameters as
it has arguments, and a method call did not: with `twice(s, n)` declared before `twice(s)`,
`twice("x")` ran the second and `"x".twice()` was refused for want of `n`. The function was
picked while the member access was typed, before the arguments were looked at.

## Decision

- **The typecheck keeps the call whose callee it is typing**, where it kept the callee's id.
  The pick reads the number of arguments there, and ranks as a direct call does.
- **A method taken as a value** counts the parameters of the function type it fills
  (`g: fn(i32) -> string: x.f`). With no such type, nothing is counted, and overloads of
  different arity stay in the order they are declared.
- **What cannot take the call ranks last**, whatever its first parameter: too few
  parameters, one without a default left out, or a name it does not have. This holds for a
  direct call, a method call and an impl member. With `g(x: string, n: i32)` beside a generic
  `g(x)`, `g("a")` was refused for want of `n`.
- **Among the others, as many parameters as arguments wins over defaults**, at the place
  arity had in the ranking.
- **Two overloads that still tie are an error, whatever their arity**, as on a direct call.

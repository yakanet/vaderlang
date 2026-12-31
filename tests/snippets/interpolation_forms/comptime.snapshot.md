# Comptime

## tests/snippets/interpolation_forms

- `@comptime GREETING = "Hello, Vader!"`, tree-walk
- `const expr = "result: 42"`, folded
- `const name = "world"`, folded
- `const nested = "outer inner deep"`, folded
- `const simple = "hello world"`, folded
- `const x = 41_i32`, folded
- `const y = "deep"`, folded

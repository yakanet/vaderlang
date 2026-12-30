# Comptime

## tests/snippets/type_equality

- `const Meters = u64`, folded
- `@comptime WIDE = u64`, tree-walk
- `const Word = u64`, folded
- `@assert 20:1`, holds
- `@assert 21:1`, not evaluated

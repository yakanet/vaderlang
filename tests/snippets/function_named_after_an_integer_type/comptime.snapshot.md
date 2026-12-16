# Comptime

## tests/snippets/function_named_after_an_integer_type

- `@comptime BUILT = 12_i64`, tree-walk
- `const CONVERTED = 700_u16`, folded
- `const NEXT = 66_i64`, folded
- `const PLAIN = 1000_i64`, folded

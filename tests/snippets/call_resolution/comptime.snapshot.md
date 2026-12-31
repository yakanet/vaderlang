# Comptime

## tests/snippets/call_resolution

- `@comptime BUILT = 12_i64`, tree-walk
- `const CONVERTED = 700_u16`, folded
- `const NEXT = 66_i64`, folded
- `const PLAIN = 1000_i64`, folded

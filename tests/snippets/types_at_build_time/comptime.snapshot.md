# Comptime

## tests/snippets/types_at_build_time

- `const BIG = true`, folded
- `const BOX = Box { .n = 1_i32 }`, folded
- `@comptime BYTE = u8`, tree-walk
- `@comptime CHOSEN = i16`, tree-walk
- `@comptime PICKED = u64`, tree-walk
- `@comptime WORD = u16`, tree-walk
- `const alias_int = i32`, folded
- `const byte_int = i32`, folded
- `const byte_long = i64`, folded
- `const byte_string = string`, folded

# Comptime

## tests/snippets/string_forms

- `@comptime BAKED = true`, tree-walk
- `@comptime KNOWN = 14353300979366558788_u64`, vm
- `const LENGTHS = [0_i64, 1_i64, 3_i64, 4_i64, 8_i64, 15_i64, 16_i64, 17_i64, 32_i64, 33_i64, 48_i64, 49_i64, 64_i64]`, folded
- `const SEED = "abcdefghijklmnopqrstuvwxyz0123456789-_ABCDEFGHIJKLMNOPQRSTUVWXYZ"`, folded
- `const escaped = "a\nb	c"`, folded
- `const multi = "line one\nline two\n"`, folded
- `const plain = "hello"`, folded
- `const raw = "C:\Users\path"`, folded

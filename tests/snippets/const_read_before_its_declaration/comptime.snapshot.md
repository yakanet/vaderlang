# Comptime

## tests/snippets/const_read_before_its_declaration

- `const BUILT = [Inner { .n = 9_i32 }]`, folded
- `const INNERS = [Inner { .n = 7_i32 }]`, folded
- `const MADE = Inner { .n = 4_i32 }`, folded
- `const MADE_LIST = [Inner { .n = 4_i32 }]`, folded
- `const ONE = Inner { .n = 7_i32 }`, folded
- `const TOTAL = 8_i32`, folded

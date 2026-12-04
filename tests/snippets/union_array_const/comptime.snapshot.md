# Comptime

## tests/snippets/union_array_const

- `const CELLS = [4_i32, "four", 5_i32]`, folded
- `const HOLDERS = [Holder { .cell = 9_u8, .label = "h" }, Holder { .cell = "nine", .label = "k" }]`, folded
- `const MIXED = [1.5_f64, true, '\u0078', "s"]`, folded
- `const NUMBERS = [6_i32, 7_i32]`, folded
- `const ONE = 8_i32`, folded
- `const SHAPES = [Circle { .r = 1_i32 }, Square { .side = 2_i32 }]`, folded
- `const SMALL = [200_u8, "a"]`, folded
- `const WIDE = [5000000000_i64, "w"]`, folded

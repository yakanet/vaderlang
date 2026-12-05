# Comptime

## tests/snippets/const_struct_field_reads_fold

- `const EITHER = Either { .value = "text" }`, folded
- `const ORIGIN = Point { .x = 3_i32, .y = 4_i32 }`, folded
- `const PAIR = [i32, string] { ._0 = 5_i32, ._1 = "five" }`, folded
- `const STYLE = Style { .bold = true, .maybe = 7_i32, .name = "plain", .origin = Point { .x = 1_i32, .y = 2_i32 }, .tags = ["a", "b"], .width = 1.5_f64 }`, folded
- `const SWATCH = Swatch { .alpha = 200_u8, .color = Color.Green }`, folded

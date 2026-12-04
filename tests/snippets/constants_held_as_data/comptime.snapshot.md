# Comptime

## tests/snippets/constants_held_as_data

- `const BOX = Box<f64> { .label = "box", .value = 2.5_f64 }`, folded
- `const CIRCLE = Box<f64> { .label = "circle", .value = 3.141592653589793_f64 }`, folded
- `const ITEMS = [Item { .code = 1_i32, .parent = null }, Item { .code = 2_i32, .parent = "one" }]`, folded
- `const METRE = Unit { .name = "metre", .scale = 1_i32 }`, folded
- `const PAIR = [i32, string] { ._0 = 7_i32, ._1 = "seven" }`, folded
- `const ROWS = [Row { .code = 1_i32, .unit = Unit { .name = "metre", .scale = 1_i32 } }, Row { .code = 2_i32, .unit = Unit { .name = "metre", .scale = 1_i32 } }]`, folded

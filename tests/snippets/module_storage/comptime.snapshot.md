# Comptime

## tests/snippets/module_storage

- `const DIGITS = ["0", "1", "2"]`, folded
- `const GREETING = "hello"`, folded
- `const LIMITS = [10_i32, 20_i32, 30_i32]`, folded
- `const MAX = 42_i32`, folded
- `const MODE = Mode.Fast`, folded
- `const NARROW = [0.25_f64, 0.5_f64]`, folded
- `const ORIGIN = Spec { .code = 0_i32, .name = "origin" }`, folded
- `const PAIR = [i32, string] { ._0 = 7_i32, ._1 = "seven" }`, folded
- `const RULES = [Rule { .modes = [Mode.Small], .name = "size_of", .result = "i64" }, Rule { .modes = [Mode.Fast, Mode.Small], .name = "cast", .result = "T" }]`, folded
- `const SPECS = [Spec { .code = 1_i32, .name = "alpha" }, Spec { .code = 2_i32, .name = "beta" }]`, folded
- `const TRICKY = ["a\b", "x"]`, folded
- `const WIDE = [1.5_f64, 2.5_f64, 3.5_f64]`, folded

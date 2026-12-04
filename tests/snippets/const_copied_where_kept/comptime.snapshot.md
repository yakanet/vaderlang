# Comptime

## tests/snippets/const_copied_where_kept

- `const ALIAS = Counter { .n = 1_i32 }`, folded
- `const PRIMES = [2_i32, 3_i32, 5_i32]`, folded
- `const START = Counter { .n = 1_i32 }`, folded
- `const STARTS = [Counter { .n = 1_i32 }, Counter { .n = 1_i32 }]`, folded

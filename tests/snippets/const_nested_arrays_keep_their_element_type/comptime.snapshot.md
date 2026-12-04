# Comptime

## tests/snippets/const_nested_arrays_keep_their_element_type

- `const GRID = [[], [1_i32, 2_i32]]`, folded
- `const SHELF = Shelf { .empty = [], .floats = [], .mixed = [1_i32, "a", 2_i32], .points = [Point { .x = 3_i32, .y = 4_i32 }, null] }`, folded

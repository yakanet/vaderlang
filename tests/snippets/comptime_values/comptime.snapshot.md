# Comptime

## tests/snippets/comptime_values

- `@comptime ANSWER = 42_i32`, tree-walk
- `@comptime BEYOND = null`, vm
- `const CORNERS = [Corner { .x = 1_i32, .y = 1_i32 }, Corner { .x = 2_i32, .y = 2_i32 }]`, folded
- `const DIAGONAL = Segment { .from = Corner { .x = 0_i32, .y = 0_i32 }, .to = Corner { .x = 4_i32, .y = 4_i32 } }`, folded
- `const DIGITS = [10_i32, 20_i32, 30_i32]`, folded
- `@comptime GREETING = "hello, world"`, tree-walk
- `const GRID = [[Corner { .x = 3_i32, .y = 3_i32 }]]`, folded
- `@comptime NINE = 9_i32`, tree-walk
- `const ORIGIN = Corner { .x = 0_i32, .y = 0_i32 }`, folded
- `@comptime TABLE = [0_i32, 1_i32, 4_i32, 9_i32, 16_i32, 25_i32, 36_i32, 49_i32, ... 300 elements]`, vm
- `@assert 221:1`, holds
- `@assert 222:1`, holds
- `@assert 226:1`, holds

# Diagnostics

- ``[181:1] warning[W0007] declaration is never used in its module: `Corner` is never used``
- ``[186:1] warning[W0007] declaration is never used in its module: `Segment` is never used``
- ``[191:1] warning[W0007] declaration is never used in its module: `ORIGIN` is never used``
- ``[193:1] warning[W0007] declaration is never used in its module: `CORNERS` is never used``
- ``[195:1] warning[W0007] declaration is never used in its module: `GRID` is never used``
- ``[197:1] warning[W0007] declaration is never used in its module: `DIAGONAL` is never used``

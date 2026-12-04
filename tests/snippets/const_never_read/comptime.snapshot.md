# Comptime

## tests/snippets/const_never_read

- `const CORNERS = [Point { .x = 1_i32, .y = 1_i32 }, Point { .x = 2_i32, .y = 2_i32 }]`, folded
- `const DIAGONAL = Segment { .from = Point { .x = 0_i32, .y = 0_i32 }, .to = Point { .x = 4_i32, .y = 4_i32 } }`, folded
- `const GRID = [[Point { .x = 3_i32, .y = 3_i32 }]]`, folded
- `const ORIGIN = Point { .x = 0_i32, .y = 0_i32 }`, folded

# Diagnostics

- ``[9:1] warning[W0007] declaration is never used in its module: `Point` is never used``
- ``[14:1] warning[W0007] declaration is never used in its module: `Segment` is never used``
- ``[19:1] warning[W0007] declaration is never used in its module: `ORIGIN` is never used``
- ``[21:1] warning[W0007] declaration is never used in its module: `CORNERS` is never used``
- ``[23:1] warning[W0007] declaration is never used in its module: `GRID` is never used``
- ``[25:1] warning[W0007] declaration is never used in its module: `DIAGONAL` is never used``

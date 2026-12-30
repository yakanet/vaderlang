# Comptime

## tests/snippets/struct_literal_by_position

- `const CORNER = Point { .x = 3_i32, .y = 4_i32 }`, folded
- `const Tint = Color`, folded
- `@comptime WHITE = Color { .alpha = 255_u8, .blue = 255_u8, .green = 255_u8, .red = 255_u8 }`, tree-walk

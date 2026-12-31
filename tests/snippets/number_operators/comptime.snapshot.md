# Comptime

## tests/snippets/number_operators

- `const BIG = 16777216.0_f32`, folded
- `const FOLDED = 16777216.0_f32`, folded
- `@comptime FOLDED_REMAINDER = 1.5_f64`, tree-walk
- `const I32_TOP = -2147483648_i32`, folded
- `const I8_SUM = -126_i8`, folded
- `const Meters = f64`, folded
- `const U16_PRODUCT = 24464_u16`, folded
- `const U32_BELOW = 4294967295_u32`, folded
- `const U8_SUM = 4_u8`, folded

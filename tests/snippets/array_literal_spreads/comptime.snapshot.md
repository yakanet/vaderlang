# Comptime

## tests/snippets/array_literal_spreads

- `const BASE = [1_i32, 2_i32]`, folded
- `const ENGINES = [Engine.Debug, Engine.Release, Engine.Vm]`, folded
- `@comptime FOLDED = [1_i32, 2_i32, 1_i32, 2_i32]`, tree-walk
- `const GROWN = [0_i32, 1_i32, 2_i32, 3_i32]`, folded

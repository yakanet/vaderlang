# Comptime

## tests/snippets/constant_reads

- `const ALIAS = Counter { .n = 1_i32 }`, folded
- `const BUILT = [Inner { .n = 9_i32 }]`, folded
- `const INNERS = [Inner { .n = 7_i32 }]`, folded
- `const LIMIT = 42_i32`, folded
- `const MADE = Inner { .n = 4_i32 }`, folded
- `const MADE_LIST = [Inner { .n = 4_i32 }]`, folded
- `const NAMES = ["alice", "bob"]`, folded
- `const NUMERIC = ["i32", "f64"]`, folded
- `const ONE = Inner { .n = 7_i32 }`, folded
- `const PRIMES = [2_i32, 3_i32, 5_i32]`, folded
- `const START = Counter { .n = 1_i32 }`, folded
- `const STARTS = [Counter { .n = 1_i32 }, Counter { .n = 1_i32 }]`, folded
- `const TOTAL = 8_i32`, folded
- `@comptime __decorator_argument___main_0 = "/v2/orders"`, vm
- `@comptime __decorator_argument___main_1 = "/api/users"`, tree-walk
- `@comptime __decorator_argument___main_2 = 14_i32`, vm
- `@comptime __decorator_argument___main_3 = "/a/b"`, vm
- `@Route = Route { .method = "GET", .path = "/users", .tags = [] }`, 155:1
- `@Route = Route { .method = "POST", .path = "/v2/orders", .tags = ["shop", "write"] }`, 158:1
- `@Weighted = Weighted { .path = "/api/users", .weight = 14_i32 }`, 190:1
- `@Weighted = Weighted { .path = "/a/b", .weight = 1_i32 }`, 193:1

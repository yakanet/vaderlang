# Comptime

## tests/snippets/extern_values

- `const CRT = CLibrary { .archives = [], .headers = ["<ctype.h>", "<inttypes.h>"], .include = "", .link = [], .name = "", .system = [] }`, folded
- `const DIGITS = [1_u8, 2_u8, 3_u8, 4_u8]`, folded
- `const HELPER = CLibrary { .archives = [], .headers = ["helper.h"], .include = "", .link = [], .name = "", .system = [] }`, folded
- `const LIBC = CLibrary { .archives = [], .headers = ["<stdlib.h>", "<string.h>"], .include = "", .link = [], .name = "", .system = [] }`, folded

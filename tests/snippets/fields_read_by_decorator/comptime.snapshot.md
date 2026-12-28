# Comptime

## tests/snippets/fields_read_by_decorator

- `@label = label { .rank = 2_i32, .tags = [], .text = "n" }`, 19:5
- `@label = label { .rank = 7_i32, .tags = [], .text = "it" }`, 24:5
- `@skip = skip {  }`, 26:5
- `@skip = skip {  }`, 34:5
- `@draft = draft {  }`, 36:5

## tests/snippets/fields_read_by_decorator/marks

## tests/snippets/fields_read_by_decorator/records

## tests/snippets/fields_read_by_decorator/shapes

- `@comptime __decorator_argument_shapes_0 = "id_header"`, tree-walk
- `@label = label { .rank = 7_i32, .tags = ["key", "index"], .text = "id_header" }`, 17:5
- `@skip = skip {  }`, 19:5

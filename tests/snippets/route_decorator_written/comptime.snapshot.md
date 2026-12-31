# Comptime

## tests/snippets/route_decorator_written

- `const VERSION = "1.0"`, folded
- `@Route = Route { .method = Method.Get, .path = "/users/{id}", .tags = [] }`, 17:1
- `@Route = Route { .method = Method.Get, .path = "/people/{id}", .tags = ["legacy"] }`, 18:1
- `@Hidden = Hidden {  }`, 21:1
- `@Owner = Owner { .team = "accounts" }`, 24:1
- `@Route = Route { .method = Method.Post, .path = "/users", .tags = [] }`, 7:1
- `@Hidden = Hidden {  }`, 8:1

## tests/snippets/route_decorator_written/http

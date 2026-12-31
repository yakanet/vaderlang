# Comptime

## tests/snippets/decorated_declarations

- `@Help = Help { .text = "the host to reach" }`, 23:5
- `@Help = Help { .text = "the access token" }`, 24:5
- `@Secret = Secret {  }`, 24:31
- `@JsonName = JsonName { .name = "user_id" }`, 47:5
- `@JsonSkip = JsonSkip {  }`, 51:5
- `@Reason = Reason { .text = "OK" }`, 75:5
- `@Reason = Reason { .text = "Not Found" }`, 77:5
- `@Retryable = Retryable {  }`, 79:5
- `@Reason = Reason { .text = "Service Unavailable" }`, 80:5
- `@Routes = Routes { .methods = [Verb.Get, Verb.Post], .path = "/users" }`, 137:1
- `@Routes = Routes { .methods = [], .path = "/ping" }`, 140:1
- `@Routes = Routes { .methods = [Verb.Put], .path = "/items" }`, 143:1

# Comptime

## tests/snippets/tuple_destructure_after_narrow

# Diagnostics

- `` [25:5] warning[W0022] a guard on the failure of the value just bound is the `else` of its binding: write `pair :: ... else ...` ``
    - `` fix: fold the guard into the `else` of `pair` ``

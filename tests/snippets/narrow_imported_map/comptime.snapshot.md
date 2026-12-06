# Comptime

## tests/snippets/narrow_imported_map

## tests/snippets/narrow_imported_map/lib

# Diagnostics

- `` [15:5] warning[W0022] a guard on the failure of the value just bound is the `else` of its binding: write `v :: ... else ...` ``
    - `` fix: fold the guard into the `else` of `v` ``
- `` [20:5] warning[W0022] a guard on the failure of the value just bound is the `else` of its binding: write `r :: ... else ...` ``
    - `` fix: fold the guard into the `else` of `r` ``

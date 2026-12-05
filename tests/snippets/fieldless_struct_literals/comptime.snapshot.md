# Comptime

## tests/snippets/fieldless_struct_literals

# Diagnostics

- ``[27:52] warning[W0020] identity comparison of a struct with no field: test `Pin<i32>` with `is` ; compared by identity, a struct with no field gets an allocation at every literal``
- ``[36:44] warning[W0020] identity comparison of a struct with no field: test `Marker`, `Other` with `is` ; compared by identity, a struct with no field gets an allocation at every literal``

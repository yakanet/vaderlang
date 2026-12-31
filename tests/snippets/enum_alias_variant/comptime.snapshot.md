# Comptime

## tests/snippets/enum_alias_variant

- `const LocalAlias = Local`, folded

## tests/snippets/enum_alias_variant/shapes

- `const Form = Kind`, folded

# Diagnostics

- `` [8:27] warning[W0016] the enum name adds nothing here, since the slot already pins it and the bare variant reads the same: write `.Round` ``
    - `fix: drop the enum name`

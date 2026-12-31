# Comptime

## tests/snippets/type_aliases_across_files

- `const LocalAlias = Local`, folded
- `const Note = string`, folded

## tests/snippets/type_aliases_across_files/forms

- `const Form = Kind`, folded

## tests/snippets/type_aliases_across_files/kinds

## tests/snippets/type_aliases_across_files/measures

## tests/snippets/type_aliases_across_files/shapes

## tests/snippets/type_aliases_across_files/types

## tests/snippets/type_aliases_across_files/units

- `const Celsius = f64`, folded
- `const Tag = string`, folded

## tests/snippets/type_aliases_across_files/user

# Diagnostics

- `` [8:27] warning[W0016] the enum name adds nothing here, since the slot already pins it and the bare variant reads the same: write `.Round` ``
    - `fix: drop the enum name`

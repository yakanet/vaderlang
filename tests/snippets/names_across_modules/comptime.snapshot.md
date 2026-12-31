# Comptime

## tests/snippets/names_across_modules

- `const Celsius = f64`, folded
- `const Label = string`, folded
- `const TYPE_INDEX = 1_i64`, folded

## tests/snippets/names_across_modules/animals

## tests/snippets/names_across_modules/base

## tests/snippets/names_across_modules/circle

## tests/snippets/names_across_modules/db

## tests/snippets/names_across_modules/forms

## tests/snippets/names_across_modules/lib

## tests/snippets/names_across_modules/nodes

- `const DEFAULT_ID = 99_i64`, folded

## tests/snippets/names_across_modules/ops

## tests/snippets/names_across_modules/report

## tests/snippets/names_across_modules/shapes

## tests/snippets/names_across_modules/square

## tests/snippets/names_across_modules/toolkit

## tests/snippets/names_across_modules/util

## tests/snippets/names_across_modules/zoo

# Diagnostics

- `` [14:5] warning[W0022] a guard on the failure of the value just bound is the `else` of its binding: write `v :: ... else ...` ``
    - `` fix: fold the guard into the `else` of `v` ``
- `` [110:5] warning[W0022] a guard on the failure of the value just bound is the `else` of its binding: write `r :: ... else ...` ``
    - `` fix: fold the guard into the `else` of `r` ``

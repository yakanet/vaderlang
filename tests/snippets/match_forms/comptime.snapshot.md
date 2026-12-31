# Comptime

## tests/snippets/match_forms

# Diagnostics

- `` [43:26] warning[W0016] the enum name adds nothing here, since the slot already pins it and the bare variant reads the same: write `.Trucks` ``
    - `fix: drop the enum name`
- `` [43:58] warning[W0016] the enum name adds nothing here, since the slot already pins it and the bare variant reads the same: write `.Trucks` ``
    - `fix: drop the enum name`
- `` [43:91] warning[W0016] the enum name adds nothing here, since the slot already pins it and the bare variant reads the same: write `.Cars` ``
    - `fix: drop the enum name`
- `` [202:12] warning[W0005] wildcard arm on a closed union silences exhaustiveness checking ; enumerate the variants or mark the match `@partial`: `Cat | Dog | null` ``
- `` [209:12] warning[W0005] wildcard arm on a closed union silences exhaustiveness checking ; enumerate the variants or mark the match `@partial`: `Cat | Dog | null` ``

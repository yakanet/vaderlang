# Comptime

## tests/snippets/border_checkpoint

# Diagnostics

- `` [40:26] warning[W0016] the enum name adds nothing here, since the slot already pins it and the bare variant reads the same: write `.Trucks` ``
    - `fix: drop the enum name`
- `` [40:58] warning[W0016] the enum name adds nothing here, since the slot already pins it and the bare variant reads the same: write `.Trucks` ``
    - `fix: drop the enum name`
- `` [40:91] warning[W0016] the enum name adds nothing here, since the slot already pins it and the bare variant reads the same: write `.Cars` ``
    - `fix: drop the enum name`

# 0302: The modules of a stage share one record of tables

## Status

Accepted (2026-12-31). Completes
[0192](0192-an-editor-keeps-the-modules-of-a-project-typed.md) on what a stage of the
typecheck hands to the next one.

## Context

The typecheck gave every module its own copy of what it reads of the others: the types
of the imported declarations, the exports of each module it could name, the functions of
each of those, and ten symbols of `std/core`. Passes run after the declarations copied
them from module to module. Other tables were already common, but each module held them
in a field of its own, which a pass had to point at the shared one.

- On the compiler (112 modules), the types of 3,905 symbols were held 268,139 times, and
  the exports of 41 modules 4,592 times.
- A copy could go stale. The return type a function deduces from its body reaches the
  module that declares it, and two functions kept `fn(...) -> ?` in the copies.
- A new common table meant a field in the module, a field in the record of the stage, and
  a line in each of the passes that shared it.

## Decision

**A stage has one `ProjectTables`** (`vader/front/typecheck/project_tables.vader`), and
each module it types holds it as `typed.project`. A declaration writes there directly,
under an id or a span no other module has. A stage starts from a copy of the tables of
the stage below, as 0192 has it.

- **The type of a declaration is read in the module that owns it**, through
  `ProjectTables.modules`. One copy stays: the functions a module exports are listed
  once with the signature they declare (`exported_fns`), and the overloads a file can
  call are drawn from that list, so that a call ranks them without going back to each
  owner.
- **`modules` is filled once every module of the stage is declared.** Filled as they are
  declared, what a module reads of another would follow the order they come in.
- **What stays in `TypedProgram` belongs to the module**: the types of its nodes, the
  imported functions each of its files sees, its choices of overload.
  `gate_runtime` stays there too, since the module of the scheduler has none.

Rejected: sharing only the three copied tables and leaving the others as fields. The
passes that point each field at the common table would have stayed.

## Consequences

- `TypedProgram` goes from 63 fields to 38, and `cross_module.vader` is gone.
- The typecheck of the compiler goes from 1,254 ms to 1,156 ms (median of ten runs) and
  allocates 987 MB rather than 1,067 MB. The C it emits is the same.
- With three documents of the compiler open, the language server answers an edit in the
  same time.
- A typed module keeps the record of its stage alive, and through `modules` the modules
  that stage reads.

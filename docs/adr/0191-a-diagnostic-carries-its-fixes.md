# 0191: A diagnostic carries its fixes

## Status

Accepted (2026-11-28).

## Context

The compiler often knows the exact edit that makes a diagnostic go away, but a
`Diagnostic` could not say it. The one `vader fix` there was recognised two codes
by their id and redid their edit itself, far from the rule that reported them, and
went with the `!` those codes were about. Sweeps of the tree went through textual
scripts, several of which failed in silence or edited files they should not have.
The editor offered refactorings at the cursor, none tied to a diagnostic.

## Decision

- **`Diagnostic.fixes: Fix[] = []`** (`lib/toolchain/diagnostics/fix.vader`). A
  `Fix` has a title, an applicability (`Safe`, applied by `vader fix`, or
  `Suggested`, only offered) and edits applied together or not at all. An `Edit`
  replaces the bytes its span covers. The default keeps every emission site as it
  was; a rule adds a fix with `with_fix`.
- **The types and the engine live in `toolchain/diagnostics`**, beside `Diagnostic`,
  which a driver or a third-party lint can depend on without the compiler.
- **An edit is settled against the text when it is applied, not when it is
  emitted** (`settle_edit`). A rule sees spans, not the text: the resolver does not
  hold the source, and the span of a `:=` is not in the AST. An edit says what its
  span must hold, whitespace aside (`expected`), and whether it takes its lines
  whole (`whole_lines`). A text holding more than the rule expected, such as a
  comment beside the operator, keeps its bytes. This replaces the `old_text` the
  first design had each site, or a pass at the end of the check, fill in.
- **One engine for every consumer.** `vader fix` and the language server settle an
  edit the same way. `apply_fixes` applies the fixes of one file in their order,
  leaving out a fix with an edit in another file, one that does not settle, and one
  that overlaps an earlier fix, which the next round offers again.
- **`vader fix` writes in place**, with `--dry-run` and `--only=<codes>`, and loops:
  check, apply the safe fixes of the project's files, check again, up to eight
  rounds. A round after which an error code counts more errors than before puts its
  files back and names the code: a fix that breaks the program is a compiler bug.
- **The language server offers the fixes of the diagnostics it last published** for
  the document, as `quickfix` code actions, a safe one preferred. It does not
  carry them in the diagnostic's `data`, which a client must send back: the server
  keeps what it published, and offers nothing while an edit of the document waits
  for its publication, since the fixes name the published text.
- **The command line prints a fix under its diagnostic**, as `fix: <title>` when
  it is safe, which says `vader fix` applies it, and `help: <title>` when a person
  chooses.

## Consequences

- The first fixes: an unused import (W0006, its lines whole), an empty modifier
  list (W0011), a `:=` or a typed `x: T = v` nothing reassigns (W0015, the operator
  between the binding and the value) and a needless enum prefix (W0016).
- A fix across several files is expressible but not applied: no client needs one.
- The fix in the `report` of a build driver waits for the typed view of drivers.

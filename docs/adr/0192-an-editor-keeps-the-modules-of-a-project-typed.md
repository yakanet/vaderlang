# 0192: An editor keeps the modules of a project typed

## Status

Accepted (2026-11-29).

## Context

The language server analysed each open document in a project rooted at it, and
kept, for at most two documents, the dependencies of the document typed once (a
layer). Two documents of one project typed the same modules twice and drove each
other out of the cache: editing while moving between three documents of the
compiler took 1.1 to 1.6 s per edit, saving a module four open documents read
4 s, each reader making its layer again. Every layer held a whole typed project,
about 430 MB on the compiler.

## Decision

- **One load per project, shared by its open documents**
  (`vader/front/resolver/shared_load.vader`). A document joins it with its
  imports; any module is read again in place, its nodes and symbols numbered past
  every id the load gave, so the others keep theirs. The load holds every module
  without its tests, as the load of a document that reads it does, and a
  document's module a second time with them, for the document's view alone. A document
  joins only when every module it reads is, under its own roots, the module the
  load holds. A module that declares other decorators or interceptors than it
  did, or a function that waits for the comptime to get its body, makes the load
  again.
- **The modules are typed one group at a time and kept** (`TypedModules`,
  `check_view`). A group of strongly connected modules (one module, but around
  the prelude) is typed over the contributions of the groups it reads, as the
  entry of its stage, once per read of its modules: the cache keeps it by those
  reads, so the two reads of a document's module have groups of their own. Typing writes into what was
  read: the members an impl inherits from its trait are added once and never
  again, and the resolver writes into the tree. So a module that changes is read
  again, and every module that reads it loses its typing and is read again before
  an analysis reads it, rather than typed again over the same read.
- **A document's view gets copies of the typed modules**, each holding the tables
  of the whole view. The cache keeps the tables of each group's own stage: writing
  a view's tables into the cached modules would change what another document's
  analysis, still served, reads, and tables of the whole load would show a
  document impls of modules it does not read.
- **The effects of the rest of a document's view are summarised once**
  (`summarise_layer`) and kept while the groups they come from stay typed as they
  are (`layer_key`); the document's module is summarised over them at each edit.
  A document of the prelude's group is summarised whole.
- The checks, the comptime, the values the VM bakes and the lints run over the
  view.
- `VADER_LSP_VERIFY` checks every analysis against the analysis of the
  document's own load, diagnostics and effects.

## Consequences

- On the compiler, with three documents open: an edit of one document 300 ms as
  before; an edit while moving between them 310 to 800 ms (was 1.1 to 1.6 s);
  saving a module the four read 2.1 s (was 4 s); 1.2 GB held (was 1.5 GB).
- An edit of a module many others read types them all again when their documents
  are analysed. Stopping at a module whose interface did not change (a fingerprint
  of what it exports) is the next step.
- The unused-export lint walks the whole view at each publication.

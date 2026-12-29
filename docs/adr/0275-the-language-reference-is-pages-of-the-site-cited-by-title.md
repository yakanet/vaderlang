# 0275: The language reference is pages of the site, cited by title

## Status

Accepted (2026-12-29). In an older record, `SPEC §N` is a chapter of `SPEC.md`, the file
these pages replace.

## Context

The language was specified in `SPEC.md`, one file of 17 numbered chapters at the root. The
site cut it at build time into one page per chapter. The chapter on types was longer than
most of the others together, and strings were told half in chapter 4, half in chapter 9.

Code and documentation cited it as `SPEC §4 *Title*`, or `SPEC §4` alone. Moving a chapter
made every number after it wrong.

## Decision

- **The reference is `site/content/reference/`, one file per page and one page per
  subject.** `SPEC.md` is removed.
- **A page has a title and no number.** `site/src/lib/server/reference.js` holds the order
  and the groups of the menu, and the build stops on a file it does not list.
- **A citation names a title: `§*Strings*`**, of a page or of a section, up to its colon if
  it has one. A page comes before a section of the same title. A title several pages hold is
  written `§*Page > Title*`. Outside the site, the word `reference` comes before it.
- **A citation that names nothing, or several things, is an error.** The site's build
  reports those of the pages it renders, `tools/repo_checks` those of the whole repository.

## Alternatives

- **Keep `SPEC.md` and have the site cut it better.** The list of pages would then be kept
  apart from a document laid out in another order.
- **Cite with links to files (`[Strings](strings.md#slices)`).** A comment in the compiler
  cannot be clicked that way, and the anchor breaks as a title does.
- **Keep numbers beside the titles.** Adding a page would still shift them.

## Consequences

- No single file holds the whole language: searching it means searching a folder.
- Renaming a title means updating its citations, which the checks list.
- Nothing compiles the code blocks of the reference, which are fragments, as in `SPEC.md`.

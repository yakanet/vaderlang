# 0276: The site is prerendered, and its components run in the browser

## Status

Accepted (2026-12-29).

## Context

The site is files on GitHub Pages: every page is rendered at build time. It also set
`csr = false`, which sends no component to the browser. That was right for a site of text,
whose behaviour (theme, tabs, search) fitted in a script of 3 KB compressed.

Then came the playground and the tutorial, an application with a state: a worker, a job
under way, a program waiting for a line, the stage each tab shows. It was written in the
same way, in scripts that found their markup with `querySelector` and changed it by hand.
Markup and behaviour stood in two files that nothing linked, neither the compiler nor the
types. Each change of page was a full load.

## Decision

- **Every page stays prerendered** (`prerender = true`), whole and readable without
  JavaScript.
- **`csr = false` goes, for the whole site.** A component holds its own state, and a link to
  another page of the site replaces the page without loading it whole.
- **The state of a playground is a class, `Playground`** (`lib/play/playground.svelte.ts`),
  which knows no element of the page. `Workspace.svelte` shows it, and closes it when its
  page goes: a program would otherwise run on, since nothing is loaded again.
- **Each lesson has a playground of its own**, made anew when the lesson changes.

## Alternatives

- **Components for the playground and the tutorial only.** The other pages would keep their
  small script, and the header, common to all, would need both ways of working.
- **The scripts kept, in TypeScript.** The types would be easier to read; markup and
  behaviour would still be apart.

## Consequences

- Pages weigh more. SvelteKit writes the data of a page beside its HTML, so its text is
  there twice. Measured on the 118 pages, compressed: 700 KB to 984 KB in all, and 16 KB to
  30 KB for the largest, "External functions". A first visit also takes about 42 KB of
  script, which the other pages share.
- The build holds a data file per page, which a link followed in the site reads.
- A link to `/lib/` or `/vader/`, which are other sites, needs `rel="external"`: without it
  the router looks for the page in this one.
- A test drives the page with events that bubble, as a reader's do: Svelte listens at the
  root for most of them.

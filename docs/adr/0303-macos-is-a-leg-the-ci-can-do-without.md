# 0303: macOS is a leg the CI can do without

## Status

Accepted (2026-12-31). Supersedes
[0263](0263-macos-is-built-in-ci-on-demand.md), and amends ADR 0115.

## Context

macOS had left the matrix of `build.yml` because GitHub gave no machine to its leg, and
the site waited for every leg. A build broken on macOS alone was then seen by nobody
until a release, or a run someone thought of asking for.

The runs that found no machine show what the wait costs: GitHub cancels the leg after 15
minutes, on each of the eight attempts looked at, while Linux and Windows take about 24.
On 2026-12-29 four runs asked for a machine, two of the CI and two of a release: three
got one, the slowest after ten minutes.

## Decision

- macOS is a leg of the matrix again, on each push and pull request. It builds the bundle
  and runs hello world with it; the suite still runs on a Mac before a push.
- The leg has `continue-on-error`.
- Each leg writes how it ended in an output of its own. The site needs a success from
  Linux and Windows, and does not read the result of the matrix.
- A job fails the run when the macOS leg ran and a step of it failed. A leg that found no
  machine writes nothing, and that job is skipped.
- The bundle has a limit of its own, 30 minutes: a build that hangs fails its step, and
  is told from a missing machine too.

## Alternatives

- **`continue-on-error` alone**: a compiler that no longer builds on macOS would read as
  green.
- **A job of its own on each push**: the site would not depend on it, but a job GitHub
  cancels weighs on the run wherever it stands.
- **A workflow of its own**: the run of a commit would never see macOS, in either sense,
  and a release checks that run.

## Consequences

- A build broken on macOS alone turns the run red.
- GitHub does not document whether `continue-on-error` covers a leg it cancels for want of
  a machine. If it does not, the run ends red though the site is published, and a release
  of that commit needs the run started again.
- A run waits up to 15 minutes for the macOS leg, less than it takes on Windows.

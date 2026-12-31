# 0263: macOS is built in the CI on demand

## Status

Superseded by [0303](0303-macos-is-a-leg-the-ci-can-do-without.md) (2026-12-31). Accepted
(2026-12-28), amending ADR 0115: macOS leaves the matrix of `build.yml`.

## Context

GitHub gave no macOS machine to the run of `56f42d8ed8`, three times over six days: the
job ended without a runner. The site needs every leg of the matrix, so it was not
published, though Linux and Windows were green. The macOS leg runs no suite: it builds
the bundle and runs hello world with it, and the suite runs on a Mac before each push.

## Decision

- A push and a pull request build and test Linux and Windows. The site needs those two.
- macOS is a job of its own, run from the Actions tab (`workflow_dispatch`).
- `release.yml` still builds the macOS bundle: a release needs a macOS machine.

## Alternatives

- **The maintainer's Mac as a runner**: the repository is public, and a pull request
  that changes a workflow would run its code on that machine.
- **`continue-on-error` on the macOS leg**: the site would still wait for the leg to
  give up, and a red macOS would read as green.

## Consequences

- A build that breaks on macOS alone is seen by the suite run locally, by a run asked
  for, or by the release.
- A release checks that the last run of its commit is green: a run asked for that finds
  no macOS machine has to be run again.

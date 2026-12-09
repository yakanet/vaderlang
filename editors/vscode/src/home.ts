// The `VADER_HOME` the extension runs the `vader` binary with. The binary reads
// the variable before looking beside itself, so a value VS Code inherited from a
// shell would hand a configured binary another library than its own.

import * as fs from "node:fs";
import * as path from "node:path";

// What proves a folder is a library root: the compiler's `LIBRARY_ROOT_MARKER`
// (`vader/front/resolver/module.vader`), under `lib/`.
const LIBRARY_MARKER = path.join("lib", "std", "io", "io.vader");

const homes = new Map<string, string | undefined>();

// The toolchain the binary `command` belongs to: the first folder, from the
// binary's own up, that holds a library. A `dist/` bundle holds it beside the
// binary, a checkout one folder above `build/vader`. Undefined for a bare name
// the PATH resolves, or when no folder holds one.
function vaderHome(command: string): string | undefined {
  if (!path.isAbsolute(command)) return undefined;
  if (homes.has(command)) return homes.get(command);
  const home = libraryFolderAbove(path.dirname(command));
  homes.set(command, home);
  return home;
}

// `dir` or the first folder above it that holds a library, undefined when none
// does.
function libraryFolderAbove(dir: string): string | undefined {
  for (let current = dir; ; current = path.dirname(current)) {
    if (fs.existsSync(path.join(current, LIBRARY_MARKER))) return current;
    if (path.dirname(current) === current) return undefined;
  }
}

// What to add to the environment `command` runs in: `VADER_HOME` set to the
// binary's own toolchain when it has one. The language client and the debug
// adapter merge it over the extension host's environment; a `spawn` does not.
export function homeEnvironment(command: string): Record<string, string> {
  const home = vaderHome(command);
  if (home === undefined) return {};
  return { VADER_HOME: home };
}

// What the playground downloads beside the command line of Vader, which its worker imports:
// the library its programs import, and what its editor colours with.

import fs from 'node:fs';
import path from 'node:path';
import { resolve } from '$app/paths';
import { GRAMMARS } from './highlight.js';
import { REPO } from './repo.js';

// What a program imports, with the interfaces of the library: those of WASI, which the
// compiler knows by their license, and those of the runtime of a browser.
const LIBRARY = ['lib', 'runtime/vader', 'runtime/wasi'];
// `lib/http` needs a network, and `lib/toolchain` is for build drivers.
const LEFT_OUT = /^lib\/(http|toolchain)\//;
const LIBRARY_FILE = /(\.vader|\.wit|^LICENSE\.md)$/;
// What the page has and cannot run: the network, the processes, the calls to the
// system.
const UNSERVED = /^(?:std\/(?:net|process)$|system\/)/;

/** Whether a program of the page can import the module `name`. */
export function serves(name: string) {
	const library = `lib/${name.split('/')[0]}/`;
	return !UNSERVED.test(name) && !LEFT_OUT.test(library) && fs.existsSync(path.join(REPO, library));
}

/** The text of each file of the library, by its path in the repository. */
function library_texts() {
	const texts: Record<string, string> = {};
	for (const root of LIBRARY) {
		for (const entry of fs.readdirSync(path.join(REPO, root), { recursive: true, withFileTypes: true })) {
			if (!entry.isFile() || !LIBRARY_FILE.test(entry.name)) continue;
			const file = path.join(entry.parentPath, entry.name);
			const name = path.relative(REPO, file).split(path.sep).join('/');
			if (!LEFT_OUT.test(name)) texts[name] = fs.readFileSync(file, 'utf8');
		}
	}
	return texts;
}

const LIBRARY_TEXTS = 'library.json';
// What the editor colours with.
const GRAMMARS_FILE = 'grammars.json';

/** What a page that runs programs downloads beside the compiler. */
export const TOOLCHAIN = { library: resolve(`play/${LIBRARY_TEXTS}`), grammars: resolve(`play/${GRAMMARS_FILE}`) };

/** Every file served beside the page. */
export const SERVED_FILES = [LIBRARY_TEXTS, GRAMMARS_FILE];

/** @param name  one of `SERVED_FILES`. */
export function playground_file(name: string) {
	if (name === GRAMMARS_FILE) return Response.json(GRAMMARS);
	return Response.json(library_texts());
}

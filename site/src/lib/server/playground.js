// What the playground downloads: the command line of Vader, built for WASI, and the
// library its programs import.

import fs from 'node:fs';
import path from 'node:path';
import { core_modules } from './component.js';
import { REPO } from './repo.js';

// What a program may import, and the file the compiler knows the WASI packages by.
const LIBRARY = ['lib/std', 'lib/system', 'runtime/wasi'];
const LIBRARY_FILE = /(\.vader|\.wit|^LICENSE\.md)$/;

// The compiler, a component; "" when it was not built.
const COMPILER = process.env.SITE_PLAYGROUND_COMPILER ?? '';

/** The text of each file of the library, by its path in the repository. */
function library_texts() {
	/** @type {Record<string, string>} */
	const texts = {};
	for (const root of LIBRARY) {
		for (const entry of fs.readdirSync(path.join(REPO, root), { recursive: true, withFileTypes: true })) {
			if (!entry.isFile() || !LIBRARY_FILE.test(entry.name)) continue;
			const file = path.join(entry.parentPath, entry.name);
			texts[path.relative(REPO, file).split(path.sep).join('/')] = fs.readFileSync(file, 'utf8');
		}
	}
	return texts;
}

/** Whether the site has a playground: it was given the compiler. */
export const HAS_PLAYGROUND = COMPILER !== '';

// The module that holds the memory of the compiler, then the compiler's own.
const CORE_MODULES = ['memory.wasm', 'vader.wasm'];
const LIBRARY_TEXTS = 'library.json';

/** The files served beside the page, by name: the compiler, then the library. */
export const PLAYGROUND_FILES = served_files();

function served_files() {
	if (HAS_PLAYGROUND) return [...CORE_MODULES, LIBRARY_TEXTS];
	return [LIBRARY_TEXTS];
}

/** @param {string} name  one of `PLAYGROUND_FILES`. */
export function playground_file(name) {
	if (name === LIBRARY_TEXTS) return Response.json(library_texts());
	const module = core_modules(fs.readFileSync(COMPILER))[CORE_MODULES.indexOf(name)];
	return new Response(module, { headers: { 'content-type': 'application/wasm' } });
}

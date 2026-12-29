// What the playground downloads: the command line of Vader, built for WASI, and the
// library its programs import.

import fs from 'node:fs';
import path from 'node:path';
import { resolve } from '$app/paths';
import { core_modules } from './component.js';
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

// Where a checkout builds the compiler of the playground (`site/README.md`).
const BUILT_HERE = path.join(REPO, 'build', 'playground.wasm');

// The compiler, a component; "" when it was not built.
const COMPILER = compiler_path();

function compiler_path() {
	const given = process.env.SITE_PLAYGROUND_COMPILER ?? '';
	if (given === '' && fs.existsSync(BUILT_HERE)) return BUILT_HERE;
	return given;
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

/** Whether the site has a playground: it was given the compiler. */
export const HAS_PLAYGROUND = COMPILER !== '';

// The module that holds the memory of the compiler, then the compiler's own.
const CORE_MODULES = ['memory.wasm', 'vader.wasm'];
const LIBRARY_TEXTS = 'library.json';
// What the editor colours with.
const GRAMMARS_FILE = 'grammars.json';

/** What the worker downloads, by name: the compiler, then the library. */
const PLAYGROUND_FILES = served_files();

function served_files() {
	if (HAS_PLAYGROUND) return [...CORE_MODULES, LIBRARY_TEXTS];
	return [LIBRARY_TEXTS];
}

/** What a page that runs programs needs; null when the site has no playground. */
export const TOOLCHAIN = toolchain();

function toolchain() {
	if (!HAS_PLAYGROUND) return null;
	return {
		files: PLAYGROUND_FILES.map((name) => resolve(`play/${name}`)),
		grammars: resolve(`play/${GRAMMARS_FILE}`)
	};
}

/** Every file served beside the page. */
export const SERVED_FILES = [...PLAYGROUND_FILES, GRAMMARS_FILE];

/** @param name  one of `SERVED_FILES`. */
export function playground_file(name: string) {
	if (name === GRAMMARS_FILE) return Response.json(GRAMMARS);
	if (name === LIBRARY_TEXTS) return Response.json(library_texts());
	const module = core_modules(fs.readFileSync(COMPILER))[CORE_MODULES.indexOf(name)];
	return new Response(module, { headers: { 'content-type': 'application/wasm' } });
}

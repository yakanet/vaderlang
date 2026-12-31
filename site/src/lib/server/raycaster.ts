// The raycaster of `examples/`, which its page plays: the files `vader build` wrote for a
// browser, published as they are, and the licence of its pictures and sounds.

import fs from 'node:fs';
import path from 'node:path';
import { resolve } from '$app/paths';
import { content_type } from '../../../static_files.js';
import { REPO } from './repo.js';

const EXAMPLE = path.join(REPO, 'examples', 'raycaster');
// Where `vader build --release --target=browser-wasm32` leaves the game (`site/README.md`).
const BUILT = path.join(EXAMPLE, 'build', 'release-browser-wasm32');
// What the page imports; `start` finds the others from it.
const PROGRAM = 'raycaster.js';
const LICENCE = 'COPYING.txt';

/** Each file served under `games/raycaster/`, and where it is on the disk. */
const FILES = new Map([[LICENCE, path.join(EXAMPLE, 'assets', 'sprites', 'COPYING.adoc')], ...built_files()]);

/** The program and the runtime beside it; none when the game was not built. */
function built_files(): [string, string][] {
	if (!fs.existsSync(path.join(BUILT, PROGRAM))) return [];
	const runtime = fs.readdirSync(path.join(BUILT, 'runtime')).filter((name) => name.endsWith('.js'));
	const names = [PROGRAM, 'raycaster.wasm', ...runtime.map((name) => `runtime/${name}`)];
	return names.map((name) => [name, path.join(BUILT, name)]);
}

export const SERVED_FILES = [...FILES.keys()];

/** The file `name` of the game; null when it is none of `SERVED_FILES`. */
export function game_file(name: string) {
	const file = FILES.get(name);
	if (file === undefined) return null;
	return new Response(fs.readFileSync(file), { headers: { 'content-type': content_type(name) } });
}

/** What the page of the example needs to play it; `program` is null when it was not built. */
export const RAYCASTER = { program: program_href(), licence: resolve(`games/raycaster/${LICENCE}`) };

function program_href() {
	if (!FILES.has(PROGRAM)) return null;
	return resolve(`games/raycaster/${PROGRAM}`);
}

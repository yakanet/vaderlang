// The link that opens a program of the site in the playground. It carries the whole
// program, hidden lines included, after the `#` of the address, which no server is
// sent.

import type { Token, Tokens } from 'marked';
import { resolve } from '$app/paths';
import { fragment_of } from '../play/address.js';
import { compiled_code, IMPORT, whole_program } from './hidden_lines.js';
import { HAS_PLAYGROUND, serves } from './playground.js';

type Code = Tokens.Code;

/** The modules the program `source` imports. */
export const imports_of = (source: string) =>
	source.split('\n').flatMap((line) => IMPORT.exec(line)?.[1] ?? []);

/**
 * Whether the playground runs the program `source`: it calls no C, and imports only what
 * the page serves.
 */
export function runs_in_page(source: string) {
	if (!HAS_PLAYGROUND || /^@extern\(/m.test(source)) return false;
	return imports_of(source).every(serves);
}

// Whether `code` is a build driver, which has no `module` line, shown or hidden, as
// `is_driver` of `tools/cli_tests/site` tells.
const is_driver = (code: Code) => !/^module "/m.test(compiled_code(code.text));

const playable: WeakSet<Token> = new WeakSet();

/**
 * Note the code blocks of `tokens` the playground runs, for `try_link`: the programs
 * that stand alone, neither a build driver nor what the driver after them builds, and
 * that need nothing it lacks. The tests of the site run each of them there.
 */
export function find_playable(tokens: Token[]) {
	const blocks = tokens.filter((t) => t.type === 'code' && t.lang === 'vader') as Code[];
	blocks.forEach((code, i) => {
		const next = blocks.at(i + 1);
		if (is_driver(code) || (next && is_driver(next))) return;
		if (runs_in_page(compiled_code(code.text))) playable.add(code);
	});
}

/** The link that opens `code` in the playground, "" when it does not run there. */
export function try_link(code: Code) {
	if (!playable.has(code)) return '';
	const program = fragment_of(whole_program(code.text));
	// The prerenderer would look for the fragment among the ids of the page.
	return `<a class="try" rel="external" href="${resolve('play/')}${program}">Try it</a>`;
}

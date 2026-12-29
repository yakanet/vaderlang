// The link that opens a program of the site in the playground. It carries the whole
// program, hidden lines included, after the `#` of the address, which no server is
// sent.

import { page_href } from '../links.js';
import { fragment_of } from '../play/address.js';
import { compiled_code } from './hidden_lines.js';
import { HAS_PLAYGROUND, serves } from './playground.js';

/** @typedef {import('marked').Token} Token */
/** @typedef {import('marked').Tokens.Code} Code */

const IMPORT = /^(?:\w+ :: )?import "([^"]+)"/gm;

/**
 * The modules the program `source` imports.
 * @param {string} source
 */
export const imports_of = (source) => [...source.matchAll(IMPORT)].map((found) => found[1]);

/**
 * Whether the playground runs the program `source`: it calls no C, and imports only what
 * the page serves.
 * @param {string} source
 */
export function runs_in_page(source) {
	if (!HAS_PLAYGROUND || /^@extern\(/m.test(source)) return false;
	return imports_of(source).every(serves);
}

// Whether `code` is a build driver, which has no `module` line, shown or hidden, as
// `is_driver` of `tools/cli_tests/site` tells.
/** @param {Code} code */
const is_driver = (code) => !/^module "/m.test(compiled_code(code.text));

/** @type {WeakSet<Token>} */
const playable = new WeakSet();

/**
 * Note the code blocks of `tokens` the playground runs, for `try_link`: the programs
 * that stand alone, neither a build driver nor what the driver after them builds, and
 * that need nothing it lacks. The tests of the site run each of them there.
 * @param {Token[]} tokens
 */
export function find_playable(tokens) {
	const blocks = /** @type {Code[]} */ (tokens.filter((t) => t.type === 'code' && t.lang === 'vader'));
	blocks.forEach((code, i) => {
		const next = blocks.at(i + 1);
		if (is_driver(code) || (next && is_driver(next))) return;
		if (runs_in_page(compiled_code(code.text))) playable.add(code);
	});
}

/**
 * The link that opens `code` in the playground, "" when it does not run there.
 * @param {Code} code
 */
export function try_link(code) {
	if (!playable.has(code)) return '';
	const program = fragment_of(`${compiled_code(code.text)}\n`);
	// The prerenderer would look for the fragment among the ids of the page.
	return `<a class="try" rel="external" href="${page_href('play')}${program}">Try it</a>`;
}

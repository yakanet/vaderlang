// The highlighter of the pages, with the grammars of the repository.

import fs from 'node:fs';
import path from 'node:path';
import { new_highlighter } from '#lib/highlight.js';
import { REPO } from './repo.js';

/** @param {string} name  the grammar `editors/common/<name>.tmLanguage.json`. */
function read_grammar(name) {
	const file = path.join(REPO, 'editors', 'common', `${name}.tmLanguage.json`);
	return { ...JSON.parse(fs.readFileSync(file, 'utf8')), name };
}

const VADER = read_grammar('vader');

/** The grammars of Vader and of its bytecode, which the playground colours with. */
export const GRAMMARS = [VADER, read_grammar('virt')];

const highlight = new_highlighter([VADER]);

/**
 * Vader `code` as HTML, each run of one class in a span.
 * @param {string} code
 */
export const code_html = (code) => highlight(code, 'vader');

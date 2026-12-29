// The highlighter of the playground, one for all the pages of a visit.

import c from 'shiki/langs/c.mjs';
import { new_highlighter } from '../highlight.js';

let highlighter: Promise<(code: string, language: string) => string> | undefined;

/**
 * What writes code as coloured HTML, made at the first call.
 *
 * @param grammars  the address of the grammars of Vader and of its bytecode.
 */
export function load_highlighter(grammars: string) {
	highlighter ??= fetch(grammars)
		.then((response) => response.json())
		.then((languages) => new_highlighter([...languages, ...c]));
	return highlighter;
}

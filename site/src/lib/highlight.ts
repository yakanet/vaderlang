// Code to HTML, coloured by the grammars the editors use (`editors/common/`): at build
// time for the code of the pages (`server/highlight.ts`), in the browser for the
// playground (`Workspace.svelte`).
//
// Shiki tokenizes with a theme whose colours are keys, not colours: each token
// takes the one-letter class its key stands for (`k` keyword, `t` type, `f`
// function, `s` string, `n` number or constant, `c` comment, `o` operator, `d`
// decorator), and the colours live in the site's stylesheet, light and dark. The
// theme's rules settle which scope wins, as in an editor.

import { createHighlighterCoreSync, type LanguageRegistration, type ThemeRegistration, type ThemedToken } from 'shiki/core';
import { createJavaScriptRegexEngine } from 'shiki/engine/javascript';

// Each class, its key in the theme, and the scopes it colours.
const CLASSES = [
	{ cls: 'c', key: '#000001', scope: ['comment'] },
	{ cls: 's', key: '#000002', scope: ['string'] },
	{ cls: 'n', key: '#000003', scope: ['constant', 'variable.other.constant'] },
	{ cls: 'd', key: '#000004', scope: ['storage.modifier.decorator'] },
	{ cls: 'f', key: '#000005', scope: ['entity.name.function', 'support.function'] },
	{ cls: 't', key: '#000006', scope: ['entity.name.type', 'support.type'] },
	{ cls: 'o', key: '#000007', scope: ['keyword.operator', 'punctuation'] },
	{ cls: 'k', key: '#000008', scope: ['keyword', 'storage', 'variable.language'] }
];

const CLASS_OF_KEY = new Map(CLASSES.map((c) => [c.key, c.cls]));

const THEME: ThemeRegistration = {
	name: 'vader-site',
	type: 'light',
	fg: '#000000',
	bg: '#ffffff',
	settings: CLASSES.map((c) => ({ scope: c.scope, settings: { foreground: c.key } }))
};

export const escape_html = (text: string) =>
	text.replaceAll('&', '&amp;').replaceAll('<', '&lt;').replaceAll('>', '&gt;').replaceAll('"', '&quot;');

function token_html(token: ThemedToken) {
	const cls = CLASS_OF_KEY.get(token.color ?? '');
	const html = escape_html(token.content);
	if (cls === undefined) return html;
	return `<span class="${cls}">${html}</span>`;
}

/**
 * The function that writes code as HTML, each run of one class in a span.
 * @param langs  the grammars, each named.
 */
export function new_highlighter(langs: LanguageRegistration[]): (code: string, lang: string) => string {
	const highlighter = createHighlighterCoreSync({
		themes: [THEME],
		langs,
		engine: createJavaScriptRegexEngine()
	});
	return (code, lang) =>
		highlighter
			.codeToTokensBase(code, { lang, theme: 'vader-site' })
			.map((line) => line.map(token_html).join(''))
			.join('\n');
}

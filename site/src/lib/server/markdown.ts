// What every Markdown page of the site renders the same way: the ids of its
// headings, its code (Vader highlighted, without the lines that only set an
// example up; the rest escaped), and the raw HTML it may hold, shown as text.

import type { Parser, Token, Tokens } from 'marked';
import { shown_code } from './hidden_lines.js';
import { escape_html } from '#lib/highlight.js';
import { code_html } from './highlight.js';

export type Heading = { id: string; title: string; depth: number };

/** A title as a reader sees it, the marks of its Markdown left out. */
export const plain = (text: string) => text.replace(/`([^`]*)`|\*/g, (_, code = '') => code).trim();

/** The id a heading takes: its plain text in lower case, words joined by `-`. */
export const slugify = (text: string) =>
	plain(text)
		.toLowerCase()
		.replace(/[^\p{L}\p{N}]+/gu, '-')
		.replace(/^-|-$/g, '');

/**
 * Gives each heading of `tokens` an id unique among them, on its token for the
 * renderer, and returns the headings in order.
 */
export function assign_heading_ids(tokens: Token[]): Heading[] {
	const seen: Map<string, number> = new Map();
	const headings: Heading[] = [];
	for (const token of tokens) {
		if (token.type !== 'heading') continue;
		const base = slugify(token.text);
		const count = (seen.get(base) ?? 0) + 1;
		seen.set(base, count);
		let id = base;
		if (count > 1) id = `${base}-${count}`;
		(token as { id?: string }).id = id;
		headings.push({ id, title: plain(token.text), depth: token.depth });
	}
	return headings;
}

/**
 * A heading at `level`, with the anchor that links to it.
 * @param inner  its rendered text.
 */
function heading_html(inner: string, level: number, id: string) {
	const self = `<a class="self" href="#${id}" aria-label="Link to this section">#</a>`;
	return `<h${level} id="${id}">${inner}${self}</h${level}>\n`;
}

/** The id `assign_heading_ids` gave `token`, or one from its text. */
export const heading_id = (token: Tokens.Heading) => (token as { id?: string }).id ?? slugify(token.text);

/** The renderers of headings, code and raw HTML every page shares. */
export const page_renderers = {
	heading(this: { parser: Parser }, token: Tokens.Heading) {
		return heading_html(this.parser.parseInline(token.tokens), token.depth, heading_id(token));
	},
	html: ({ text }: { text: string }) => escape_html(text),
	codespan: ({ text }: { text: string }) => `<code class="ic">${escape_html(text)}</code>`,
	code: ({ text, lang }: { text: string; lang?: string }) => `<pre class="code"><code>${code_body(text, lang)}</code></pre>\n`
};

/**
 * The HTML inside a code block: Vader highlighted, anything else escaped.
 * @param lang  the info string of the fence (`vader norun`).
 */
export function code_body(text: string, lang: string | undefined) {
	if (lang?.split(' ')[0] === 'vader') return code_html(shown_code(text));
	return escape_html(text);
}

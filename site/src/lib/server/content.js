// The pages of the site other than the specification, written in Markdown under
// `site/content/`, and the examples of the repository.
//
// A link to a page of the site is written from its root (`/download/`) and takes
// the base path the site is served under. One to an API reference carries
// `rel="external"`, which the prerenderer does not follow; one to another page
// is followed, and the build fails on a page that does not exist. A reference
// to the specification, `§N` or `§N *Title*`, links to that chapter or heading,
// and one that names nothing stops the build.
//
// Every Vader block of the content runs in `tools/cli_tests/site`, those marked
// `vader test` under that command, and the `text` block right after one is what it
// prints.

import fs from 'node:fs';
import path from 'node:path';
import { Marked } from 'marked';
import { API_SITES, page_href, site_href } from '../links.js';
import { escape_html } from '#lib/highlight.js';
import { whole_program } from './hidden_lines.js';
import { assign_heading_ids, code_body, code_renderers, heading_html, heading_id, plain } from './markdown.js';
import { REPO } from './repo.js';
import { reference, resolve_references } from './spec.js';
import { HAS_PLAYGROUND } from './playground.js';
import { find_playable, imports_of, runs_in_page, try_link } from './try.js';

/** @typedef {import('marked').Token} Token */
/** @typedef {import('marked').Tokens.Heading} Heading */
/** @typedef {import('marked').Tokens.Code} Code */

const CONTENT = path.join(REPO, 'site', 'content');
const EXAMPLES = path.join(REPO, 'examples');
const EXAMPLE_OUTPUTS = path.join(REPO, 'tests', 'fixtures', 'examples');

/** @param {string} href */
function link_html_attributes(href) {
	if (!href.startsWith('/')) return `href="${escape_html(href)}"`;
	const attributes = `href="${escape_html(site_href(href))}"`;
	if (API_SITES.some((site) => href.startsWith(`/${site}/`))) return `${attributes} rel="external"`;
	return attributes;
}

/**
 * A list item that opens with a link on a line of its own: that link, and what the lines
 * after it say of the page ; null for any other.
 * @param {import('marked').Tokens.ListItem} item
 */
function card_of(item) {
	const [text] = item.tokens;
	if (item.tokens.length !== 1 || !('tokens' in text)) return null;
	const [link, ...about] = text.tokens ?? [];
	if (link?.type !== 'link' || !about[0]?.raw.startsWith('\n')) return null;
	return { link, about };
}

const markdown = new Marked({
	extensions: [reference],
	renderer: {
		heading(token) {
			return heading_html(this.parser.parseInline(token.tokens), token.depth, heading_id(token));
		},
		link(token) {
			return `<a ${link_html_attributes(token.href)}>${this.parser.parseInline(token.tokens)}</a>`;
		},
		// A list of links, each with what it leads to, is a row of cards.
		list(token) {
			const cards = token.items.map(card_of).filter((card) => card !== null);
			if (cards.length < token.items.length) return false;
			const inline = (/** @type {Token[]} */ tokens) => this.parser.parseInline(tokens);
			return `<div class="cards">${cards
				.map(({ link, about }) => `<section class="card"><h3>${inline([link])}</h3><p>${inline(about)}</p></section>`)
				.join('')}</div>\n`;
		},
		...code_renderers,
		code(token) {
			const block = code_renderers.code(token);
			const link = try_link(token);
			if (link === '') return block;
			return `<div class="program">${block}${link}</div>\n`;
		}
	}
});

/** @param {string} name  a file under `site/content/`. */
function tokens_of(name) {
	const tokens = markdown.lexer(fs.readFileSync(path.join(CONTENT, name), 'utf8'));
	const broken = resolve_references(tokens);
	if (broken.length > 0) throw new Error(`${name} cites what SPEC.md lacks: ${broken.join(', ')}`);
	find_playable(tokens);
	return tokens;
}

/** @param {Token[]} tokens */
const html_of = (tokens) => /** @type {string} */ (markdown.parser(tokens));

/**
 * `token` as a heading at `depth`, null when it is not one.
 * @param {Token} token
 * @param {number} depth
 */
function heading_at(token, depth) {
	if (token.type !== 'heading') return null;
	const heading = /** @type {Heading} */ (token);
	if (heading.depth !== depth) return null;
	return heading;
}

/**
 * The first heading at `depth` among `tokens`.
 * @param {Token[]} tokens
 * @param {number} depth
 */
const first_heading = (tokens, depth) => tokens.map((t) => heading_at(t, depth)).find((h) => h !== null);

/**
 * A page: the title its `#` heading gives, and the rest of it, with the `##`
 * headings an outline lists.
 * @param {string} name
 */
export function content_page(name) {
	const tokens = tokens_of(name);
	const headings = assign_heading_ids(tokens);
	const title = first_heading(tokens, 1);
	return {
		title: plain(title?.text ?? ''),
		html: html_of(tokens.filter((t) => t !== title)),
		outline: headings.filter((h) => h.depth === 2)
	};
}

/**
 * A file read as a list of parts, one per `##` heading: its id, its title, and
 * what follows it.
 * @param {string} name
 */
export function content_sections(name) {
	const tokens = tokens_of(name);
	assign_heading_ids(tokens);
	/** @type {{ id: string, title: string, tokens: Token[] }[]} */
	const sections = [];
	for (const token of tokens) {
		const start = heading_at(token, 2);
		if (start) sections.push({ id: heading_id(start), title: plain(start.text), tokens: [] });
		else sections.at(-1)?.tokens.push(token);
	}
	return sections.map((s) => ({ id: s.id, title: s.title, html: html_of(s.tokens) }));
}

/**
 * The file `name` with the `##` sections whose ids `apart` lists taken out: what
 * each of those says, without its heading, and the rest rendered whole.
 * @param {string} name
 * @param {string[]} apart
 */
export function content_parts(name, apart) {
	const tokens = tokens_of(name);
	assign_heading_ids(tokens);
	/** @type {Map<string, Token[]>} */
	const parts = new Map();
	/** @type {Token[]} */
	const rest = [];
	let current = rest;
	for (const token of tokens) {
		const start = heading_at(token, 2);
		if (start && apart.includes(heading_id(start))) {
			current = [];
			parts.set(heading_id(start), current);
			continue;
		}
		if (start) current = rest;
		current.push(token);
	}
	return {
		parts: new Map([...parts].map(([id, part]) => [id, html_of(part)])),
		rest: html_of(rest)
	};
}

/**
 * A file rendered whole.
 * @param {string} name
 */
export const content_html = (name) => html_of(tokens_of(name));

/**
 * The program of `tokens`, its first Vader block, and the `text` block right after it, what
 * it prints; with what comes before and after the two.
 * @param {Token[]} tokens
 * @param {string} where  what an error names.
 */
function program_of(tokens, where) {
	const blocks = tokens.filter((t) => t.type !== 'space');
	const at = blocks.findIndex((t) => t.type === 'code' && t.lang === 'vader');
	const program = /** @type {Code | undefined} */ (blocks[at]);
	const output = /** @type {Code | undefined} */ (blocks[at + 1]);
	if (!program || output?.type !== 'code' || output.lang !== 'text') {
		throw new Error(`${where}: it takes a vader block, then its text block`);
	}
	return { before: blocks.slice(0, at), program, output: output.text, after: blocks.slice(at + 2) };
}

/**
 * The program of a lesson as its text shows it, "" when an editor beside it does.
 * @param {Code} program
 */
function read_code(program) {
	if (HAS_PLAYGROUND) return '';
	return code_body(program.text, 'vader');
}

/**
 * A chapter of the tutorial: its title, what it says before its first `##` section, and a
 * lesson per section.
 * @param {string} name
 */
export function content_lessons(name) {
	const tokens = tokens_of(name);
	assign_heading_ids(tokens);
	const starts = tokens.flatMap((token, i) => {
		const heading = heading_at(token, 2);
		if (!heading) return [];
		return [{ heading, i }];
	});
	const title = first_heading(tokens, 1);
	const introduction = html_of(tokens.slice(0, starts[0]?.i).filter((t) => t !== title));
	const lessons = starts.map(({ heading, i }, n) => {
		const where = `${name}: ${heading.text}`;
		const { before, program, output, after } = program_of(tokens.slice(i + 1, starts[n + 1]?.i), where);
		const source = whole_program(program.text);
		if (HAS_PLAYGROUND && !runs_in_page(source)) throw new Error(`${where}: the page cannot run its program`);
		return {
			slug: heading_id(heading),
			title: plain(heading.text),
			title_html: /** @type {string} */ (markdown.parseInline(heading.text)),
			before: html_of(before),
			program: source,
			code: read_code(program),
			output,
			after: html_of(after)
		};
	});
	return { title: plain(title?.text ?? ''), introduction, lessons };
}

/**
 * The examples of the home page, one file each under `showcase/`, in the order
 * of their names: its `#` heading names the tab, a paragraph says what it
 * shows, then the program, and right after it what it prints.
 */
export function showcase() {
	const files = fs.readdirSync(path.join(CONTENT, 'showcase')).filter((f) => f.endsWith('.md')).sort();
	return files.map((file) => {
		const tokens = tokens_of(path.join('showcase', file));
		const { program, output } = program_of(tokens, `showcase/${file}`);
		return {
			label: plain(first_heading(tokens, 1)?.text ?? ''),
			caption: html_of(tokens.filter((t) => t.type === 'paragraph')),
			code: code_body(program.text, 'vader'),
			output
		};
	});
}

/**
 * What the example `name` printed when the test runner last ran it, from the
 * snapshot it writes (`tools/testrunner/src/examples.vader`); "" for one that
 * prints nothing there or that the runner does not run (it opens a window).
 * @param {string} name
 */
function example_output(name) {
	const file = path.join(EXAMPLE_OUTPUTS, `${name}.run.snapshot`);
	if (!fs.existsSync(file)) return '';
	const stdout = /^# stdout\n([\s\S]*?)^# (?:stderr|exit)$/m.exec(fs.readFileSync(file, 'utf8'));
	return stdout?.[1] ?? '';
}

/**
 * The examples of the repository, in the order `examples.md` gives them, which
 * must name every folder of `examples/`.
 */
function read_examples() {
	const captions = content_sections('examples.md');
	const folders = fs.readdirSync(EXAMPLES, { withFileTypes: true }).filter((e) => e.isDirectory());
	const missing = folders.filter((f) => !captions.some((c) => c.title === f.name)).map((f) => f.name);
	if (missing.length > 0) throw new Error(`examples.md says nothing of ${missing.join(', ')}`);
	return captions.map((section) => {
		const name = section.title;
		const file = path.join(EXAMPLES, name, `${name}.vader`);
		if (!fs.existsSync(file)) throw new Error(`examples.md names ${name}, which has no ${file}`);
		const source = fs.readFileSync(file, 'utf8');
		return {
			name,
			caption: section.html,
			source,
			code: code_body(source, 'vader'),
			output: example_output(name)
		};
	});
}

const examples = read_examples();

/**
 * Whether the playground offers the program `source`. One that opens a file needs it, and
 * the playground opens a program alone.
 * @param {string} source
 */
const in_playground = (source) => runs_in_page(source) && !imports_of(source).includes('std/fs');

/** The examples the playground offers. */
export const playground_examples = examples.filter(({ source }) => in_playground(source));

/** The others, which the guide shows. */
export const samples = examples.filter(({ source }) => !in_playground(source));

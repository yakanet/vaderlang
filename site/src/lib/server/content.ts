// The pages of the site other than the reference, written in Markdown under
// `site/content/`, and the examples of the repository.
//
// A link to a page of the site is written from its root (`/download/`) and takes
// the base path the site is served under. One to an API reference carries
// `rel="external"`, which the prerenderer does not follow; one to another page
// is followed, and the build fails on a page that does not exist. A citation of
// the reference, `§*Title*`, links to that page or section, and one that names
// nothing stops the build.
//
// Every Vader block of the content runs in `tools/cli_tests/site`, those marked
// `vader test` under that command, and the `text` block right after one is what it
// prints.

import fs from 'node:fs';
import path from 'node:path';
import { Marked, type Token, type Tokens } from 'marked';
import { API_SITES, under_base } from '../links.js';
import { escape_html } from '#lib/highlight.js';
import { whole_program } from './hidden_lines.js';
import { assign_heading_ids, code_body, heading_id, page_renderers, plain } from './markdown.js';
import { CONTENT, REPO } from './repo.js';
import { reference, resolve_references } from './reference.js';
import { HAS_PLAYGROUND } from './playground.js';
import { find_playable, imports_of, runs_in_page, try_link } from './try.js';

type Heading = Tokens.Heading;
type Code = Tokens.Code;

const EXAMPLES = path.join(REPO, 'examples');
const EXAMPLE_OUTPUTS = path.join(REPO, 'tests', 'fixtures', 'examples');

function link_html_attributes(href: string) {
	if (!href.startsWith('/')) return `href="${escape_html(href)}"`;
	const attributes = `href="${escape_html(under_base(href.slice(1)))}"`;
	if (API_SITES.some((site) => href.startsWith(`/${site}/`))) return `${attributes} rel="external"`;
	return attributes;
}

/**
 * A list item that opens with a link on a line of its own: that link, and what the lines
 * after it say of the page ; null for any other.
 */
function card_of(item: Tokens.ListItem) {
	const [text] = item.tokens;
	if (item.tokens.length !== 1 || !('tokens' in text)) return null;
	const [link, ...about] = text.tokens ?? [];
	if (link?.type !== 'link' || !about[0]?.raw.startsWith('\n')) return null;
	return { link, about };
}

const markdown = new Marked({
	extensions: [reference],
	renderer: {
		link(token) {
			return `<a ${link_html_attributes(token.href)}>${this.parser.parseInline(token.tokens)}</a>`;
		},
		// A list of links, each with what it leads to, is a row of cards.
		list(token) {
			const cards = token.items.map(card_of).filter((card) => card !== null);
			if (cards.length < token.items.length) return false;
			const inline = (tokens: Token[]) => this.parser.parseInline(tokens);
			return `<div class="cards">${cards
				.map(({ link, about }) => `<section class="card"><h3>${inline([link])}</h3><p>${inline(about)}</p></section>`)
				.join('')}</div>\n`;
		},
		...page_renderers,
		code(token) {
			const block = page_renderers.code(token);
			const link = try_link(token);
			if (link === '') return block;
			return `<div class="program">${block}${link}</div>\n`;
		}
	}
});

/** @param name  a file under `site/content/`. */
function tokens_of(name: string) {
	const tokens = markdown.lexer(fs.readFileSync(path.join(CONTENT, name), 'utf8'));
	resolve_references(tokens, name);
	find_playable(tokens);
	return tokens;
}

const html_of = (tokens: Token[]) => markdown.parser(tokens) as string;

/** `token` as a heading at `depth`, null when it is not one. */
function heading_at(token: Token, depth: number) {
	if (token.type !== 'heading') return null;
	const heading = token as Heading;
	if (heading.depth !== depth) return null;
	return heading;
}

/** The first heading at `depth` among `tokens`. */
const first_heading = (tokens: Token[], depth: number) => tokens.map((t) => heading_at(t, depth)).find((h) => h !== null);

/**
 * A page: the title its `#` heading gives, and the rest of it, with the `##`
 * headings an outline lists.
 */
export function content_page(name: string) {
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
 */
export function content_sections(name: string) {
	const tokens = tokens_of(name);
	assign_heading_ids(tokens);
	const sections: { id: string; title: string; tokens: Token[] }[] = [];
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
 */
export function content_parts(name: string, apart: string[]) {
	const tokens = tokens_of(name);
	assign_heading_ids(tokens);
	const parts: Map<string, Token[]> = new Map();
	const rest: Token[] = [];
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

/** A file rendered whole. */
export const content_html = (name: string) => html_of(tokens_of(name));

/**
 * The program of `tokens`, its first Vader block, and the `text` block right after it, what
 * it prints; with what comes before and after the two.
 * @param where  what an error names.
 */
function program_of(tokens: Token[], where: string) {
	const blocks = tokens.filter((t) => t.type !== 'space');
	const at = blocks.findIndex((t) => t.type === 'code' && t.lang === 'vader');
	const program = blocks[at] as Code | undefined;
	const output = blocks[at + 1] as Code | undefined;
	if (!program || output?.type !== 'code' || output.lang !== 'text') {
		throw new Error(`${where}: it takes a vader block, then its text block`);
	}
	return { before: blocks.slice(0, at), program, output: output.text, after: blocks.slice(at + 2) };
}

/** The program of a lesson as its text shows it, "" when an editor beside it does. */
function read_code(program: Code) {
	if (HAS_PLAYGROUND) return '';
	return code_body(program.text, 'vader');
}

/**
 * A chapter of the tutorial: its title, what it says before its first `##` section, and a
 * lesson per section.
 */
export function content_lessons(name: string) {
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
			title_html: markdown.parseInline(heading.text) as string,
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
 */
function example_output(name: string) {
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
 */
const in_playground = (source: string) => runs_in_page(source) && !imports_of(source).includes('std/fs');

/** The examples the playground offers. */
export const playground_examples = examples.filter(({ source }) => in_playground(source));

/** The others, which the guide shows. */
export const samples = examples.filter(({ source }) => !in_playground(source));

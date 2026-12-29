// The reference of the language: the pages of `site/content/reference/`, rendered to HTML
// with an anchor on each heading and their Vader code highlighted.
//
// `§*Title*` cites a page or a section by its title, and becomes a link to it ; a title may
// stop at its colon (`§*Identity*` for "Identity: `===` and `!==`"). A page comes before a
// section of the same title ; `§*Page > Title*` tells apart the sections several pages hold.
// The other pages of the site cite the reference the same way (`reference`,
// `resolve_references`). A link to a file of the repository leads to its source. One that
// names nothing, or several sections, stops the build: `tools/repo_checks/references.vader`
// checks the citations of the whole repository, this the links the site writes.

import fs from 'node:fs';
import path from 'node:path';
import { Marked } from 'marked';
import { edit_href, GITHUB, reference_href } from '../links.js';
import { escape_html } from '#lib/highlight.js';
import { assign_heading_ids, page_renderers, plain } from './markdown.js';
import { CONTENT, REPO, require_listed } from './repo.js';

/**
 * @typedef {import('./markdown.js').Heading} Heading
 * @typedef {{
 *   slug: string, file: string, title: string, tokens: import('marked').Token[],
 *   headings: Heading[]
 * }} ReferencePage  `file` is its path in `CONTENT`.
 */

const GROUPS = [
	{
		title: 'Basics',
		files: [
			'variables',
			'functions',
			'ufcs',
			'control-flow',
			'errors',
			'lexical-structure',
			'literals',
			'operators'
		]
	},
	{
		title: 'Types',
		files: [
			'numbers',
			'range-types',
			'strings',
			'arrays',
			'tuples',
			'structs',
			'enums',
			'unions',
			'narrowing',
			'pattern-matching',
			'type-aliases',
			'type-inference',
			'conversions',
			'generics',
			'traits',
			'equality'
		]
	},
	{
		title: 'Programs',
		files: ['modules', 'concurrency', 'core-library', 'memory-model', 'compilation-model', 'targets']
	},
	{ title: 'Compile time and builds', files: ['comptime', 'decorators', 'build-api'] },
	{ title: 'C functions', files: ['external-functions', 'c-structs', 'c-resources'] },
	{ title: 'About', files: ['vision', 'appendices'] }
];

/** The slugs of the pages, under `docs/reference/`. */
export const REFERENCE_SLUGS = GROUPS.flatMap((group) => group.files);

const FOLDER = path.join(CONTENT, 'reference');
require_listed('reference', REFERENCE_SLUGS);

// Where the files of the repository are read online.
const SOURCE_URL = process.env.SITE_SOURCE_URL ?? `${GITHUB}/blob/main/`;

// A title may hold code, whose `*` does not end it.
const REFERENCE = /^§\*((?:`[^`]*`|[^*`])+)\*/;

/**
 * A citation of the reference, `§*Title*`: a link whose `href` `resolve_references` sets.
 * @type {import('marked').TokenizerAndRendererExtension}
 */
export const reference = {
	name: 'reference',
	level: 'inline',
	start(src) {
		const at = src.indexOf('§*');
		if (at < 0) return undefined;
		return at;
	},
	tokenizer(src) {
		const match = REFERENCE.exec(src);
		if (!match) return undefined;
		return {
			type: 'reference',
			raw: match[0],
			title: match[1],
			href: '',
			tokens: this.lexer.inlineTokens(match[1])
		};
	},
	renderer(token) {
		return `<a href="${escape_html(token.href)}">${this.parser.parseInline(token.tokens ?? [])}</a>`;
	}
};

const markdown = new Marked({ extensions: [reference], renderer: page_renderers });

/**
 * The file `name` of `site/content/`: its title, the `#` heading it opens with, and the rest.
 * @param {string} name
 */
function read_file(name) {
	const [title, ...tokens] = markdown.lexer(fs.readFileSync(path.join(CONTENT, name), 'utf8'));
	if (title.type !== 'heading' || title.depth !== 1) throw new Error(`${name}: it opens with its title`);
	return { title: plain(title.text), tokens };
}

/**
 * @param {string} slug
 * @returns {ReferencePage}
 */
function read_page(slug) {
	const file = `reference/${slug}.md`;
	const { title, tokens } = read_file(file);
	return { slug, file, title, tokens, headings: assign_heading_ids(tokens) };
}

const groups = GROUPS.map(({ title, files }) => ({ title, pages: files.map(read_page) }));

/** @param {string} title */
const cited_forms = (title) => new Set([title, title.split(': ')[0]]);

/**
 * What is cited by each title: `Title` and `Page > Title` for a section.
 * @type {{ pages: Map<string, string[]>, sections: Map<string, string[]> }}
 */
const cited = { pages: new Map(), sections: new Map() };

/** @param {Map<string, string[]>} index @param {string} title @param {string} href */
function note(index, title, href) {
	index.set(title, [...(index.get(title) ?? []), href]);
}

for (const page of groups.flatMap((group) => group.pages)) {
	for (const form of cited_forms(page.title)) note(cited.pages, form, reference_href(page.slug, ''));
	for (const heading of page.headings) {
		const href = reference_href(page.slug, heading.id);
		for (const form of cited_forms(heading.title)) {
			note(cited.sections, form, href);
			for (const holder of cited_forms(page.title)) note(cited.sections, `${holder} > ${form}`, href);
		}
	}
}

/**
 * Where the citation of `title` leads ; null when nothing has that title, or several do.
 * @param {string} title
 */
function target_of(title) {
	const [href, ...others] = cited.pages.get(title) ?? cited.sections.get(title) ?? [];
	if (href === undefined || others.length > 0) return null;
	return href;
}

/**
 * Points each citation of `tokens`, those of the file `name`, at its page or section. One
 * that names nothing or several, or that no `*` closes, stops the build.
 * @param {import('marked').Token[]} tokens
 * @param {string} name
 */
export function resolve_references(tokens, name) {
	/** @type {string[]} */
	const broken = [];
	markdown.walkTokens(tokens, (token) => {
		if (token.type === 'text' && !token.tokens && token.raw.includes('§*')) broken.push(token.raw);
		if (token.type !== 'reference') return;
		const href = target_of(plain(token.title));
		if (href === null) broken.push(token.raw);
		else token.href = href;
	});
	if (broken.length > 0) throw new Error(`${name} cites what the reference lacks: ${broken.join(', ')}`);
}

/**
 * Where the link `href` of a file in `folder` leads on the site: a file of the repository to
 * its source ; null for one that does not exist.
 * @param {string} href
 * @param {string} folder
 */
function source_href(href, folder) {
	if (/^([a-z][a-z+.-]*:|#|\/)/i.test(href)) return href;
	const file = path.resolve(folder, href);
	if (!fs.existsSync(file)) return null;
	return SOURCE_URL + path.relative(REPO, file).split(path.sep).join('/');
}

/**
 * The HTML of `tokens`, those of the file `name` in `folder`, its links resolved.
 * @param {import('marked').Token[]} tokens
 * @param {string} folder
 * @param {string} name
 */
function html_of(tokens, folder, name) {
	resolve_references(tokens, name);
	/** @type {string[]} */
	const broken = [];
	markdown.walkTokens(tokens, (token) => {
		if (token.type !== 'link') return;
		const href = source_href(token.href, folder);
		if (href === null) broken.push(token.href);
		else token.href = href;
	});
	if (broken.length > 0) throw new Error(`${name} links to files that do not exist: ${broken.join(', ')}`);
	return /** @type {string} */ (markdown.parser(tokens));
}

const index = read_file('reference.md');

/** The title of the reference. */
export const reference_title = index.title;

/** What the reference says before the list of its pages. */
export const introduction = html_of(index.tokens, CONTENT, 'reference.md');

/** @param {ReferencePage} page */
function page_of({ slug, file, title, tokens, headings }) {
	return {
		slug: `reference/${slug}`,
		href: reference_href(slug, ''),
		title,
		where: 'Reference',
		headings,
		outline: headings.filter((h) => h.depth === 2),
		html: html_of(tokens, FOLDER, file),
		edit: edit_href(`site/content/${file}`)
	};
}

/** The pages of the reference, by group. */
export const reference_groups = groups.map(({ title, pages }) => ({ title, pages: pages.map(page_of) }));

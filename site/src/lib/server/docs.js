// The documentation: an introduction, the chapters of the language reference, the guides of
// `site/content/docs/`, then the programs of `examples/` the playground does not run.

import fs from 'node:fs';
import path from 'node:path';
import { edit_href, page_href } from '../links.js';
import { content_page, samples } from './content.js';
import { page_set } from './pages.js';
import { REPO } from './repo.js';
import { spec_groups } from './spec.js';

const GUIDES = [
	{ title: 'Introduction', files: ['start'] },
	{ title: 'Guides', files: ['project', 'command-line', 'tests', 'calling-c', 'webassembly', 'build-plugins'] }
];

/** The slugs of the pages written in Markdown. */
export const GUIDE_SLUGS = GUIDES.flatMap((group) => group.files);
const unlisted = fs
	.readdirSync(path.join(REPO, 'site', 'content', 'docs'))
	.filter((file) => !GUIDE_SLUGS.includes(path.basename(file, '.md')));
if (unlisted.length > 0) throw new Error(`docs/: no group lists ${unlisted.join(', ')}`);

/** @param {string} slug */
const place = (slug) => ({ slug, href: page_href(`docs/${slug}`), where: 'Guide' });

/** @param {string} name */
function guide_page(name) {
	const file = `docs/${name}.md`;
	return { ...place(name), ...content_page(file), edit: edit_href(`site/content/${file}`) };
}

/** @typedef {import('./pages.js').Link} Link */

/**
 * A page of the documentation; `code` and `output` are those of a sample, `guides` the
 * guides that cite a chapter.
 * @typedef {import('./pages.js').Page & {
 *   html: string, edit?: string, code?: string, output?: string,
 *   guides?: { href: string, title: string }[]
 * }} DocsPage
 */

const [introduction, ...guides] = GUIDES.map(({ title, files }) => ({ title, pages: files.map(guide_page) }));

/** @param {string} href  a chapter's. */
const guides_citing = (href) =>
	guides
		.flatMap((group) => group.pages)
		.filter(({ html }) => html.includes(`href="${href}`))
		.map((guide) => ({ href: guide.href, title: guide.title }));

const reference = spec_groups.map(({ title, pages }) => ({
	title,
	part_of: { label: 'Language reference', href: page_href('docs/reference') },
	folded: true,
	pages: pages.map((page) => ({ ...page, guides: guides_citing(page.href) }))
}));

/** @type {{ title: string, pages: DocsPage[], folded?: boolean, part_of?: Link }[]} */
const groups = [
	introduction,
	...reference,
	...guides,
	{
		title: 'Sample programs',
		folded: true,
		pages: samples.map(({ name, caption, code, output }) => ({
			...place(`samples/${name}`),
			where: 'Sample',
			title: name,
			html: caption,
			code,
			output
		}))
	}
];

/** The pages of the documentation, in the order their pager follows. */
export const docs_pages = page_set(groups);

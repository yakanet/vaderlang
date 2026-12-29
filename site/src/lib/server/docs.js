// The guide: the pages of `site/content/docs/`, then the programs of `examples/` the
// playground does not run.

import fs from 'node:fs';
import path from 'node:path';
import { edit_href, page_href } from '../links.js';
import { content_page, samples } from './content.js';
import { page_set } from './pages.js';
import { REPO } from './repo.js';

const GUIDES = [
	{ title: 'Introduction', files: ['start'] },
	{ title: 'Guides', files: ['tests', 'calling-c', 'webassembly', 'build-plugins'] }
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

/**
 * A page of the guide; `code` and `output` are those of a sample.
 * @typedef {import('./pages.js').Page & {
 *   html: string, edit?: string, code?: string, output?: string
 * }} GuidePage
 */

/** @type {{ title: string, pages: GuidePage[] }[]} */
const groups = [
	...GUIDES.map(({ title, files }) => ({ title, pages: files.map(guide_page) })),
	{
		title: 'Sample programs',
		pages: samples.map(({ name, caption, code, output }) => ({
			...place(`samples/${name}`),
			where: 'Sample',
			title: name,
			html: caption,
			about: caption,
			code,
			output
		}))
	}
];

/** The pages of the guide; those of `samples/` show a program and what it prints. */
export const docs_pages = page_set(groups);

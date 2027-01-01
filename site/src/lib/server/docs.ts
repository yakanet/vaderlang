// The documentation: an introduction, the pages of the language reference, the guides of
// `site/content/docs/`, then the programs of `examples/` the playground does not run.

import { resolve } from '$app/paths';
import { edit_href } from '../links.js';
import { content_page, samples } from './content.js';
import { page_set, type Link, type Page } from './pages.js';
import { reference_groups } from './reference.js';
import { require_listed } from './repo.js';

const GUIDES = [
	{ title: 'Introduction', files: ['start'] },
	{ title: 'Working on a project', files: ['project', 'command-line', 'tests', 'editor', 'build-plugins'] },
	{ title: 'Writing programs', files: ['command-line-program', 'several-things-at-once', 'json', 'http-server'] },
	{ title: 'Other languages and platforms', files: ['calling-c', 'c-library', 'web-page', 'webassembly'] }
];

/** The slugs of the pages written in Markdown. */
export const GUIDE_SLUGS = GUIDES.flatMap((group) => group.files);
require_listed('docs', GUIDE_SLUGS);

const place = (slug: string) => ({ slug, href: resolve(`docs/${slug}/`), where: 'Guide' });

function guide_page(name: string) {
	const file = `docs/${name}.md`;
	return { ...place(name), ...content_page(file), edit: edit_href(`site/content/${file}`) };
}

/**
 * A page of the documentation; `code` and `output` are those of a sample, `guides` the
 * guides that cite a page of the reference.
 */
type DocsPage = Page & {
	html: string;
	edit?: string;
	code?: string;
	output?: string;
	guides?: { href: string; title: string }[];
};

const [introduction, ...guides] = GUIDES.map(({ title, files }) => ({ title, pages: files.map(guide_page) }));

/** @param href  that of a page of the reference. */
const guides_citing = (href: string) =>
	guides
		.flatMap((group) => group.pages)
		.filter(({ html }) => html.includes(`href="${href}`))
		.map((guide) => ({ href: guide.href, title: guide.title }));

const reference = reference_groups.map(({ title, pages }) => ({
	title,
	part_of: { label: 'Language reference', href: resolve('docs/reference/') },
	folded: true,
	pages: pages.map((page) => ({ ...page, guides: guides_citing(page.href) }))
}));

const groups: { title: string; pages: DocsPage[]; folded?: boolean; part_of?: Link }[] = [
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

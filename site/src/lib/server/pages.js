// What a set of pages, in groups, gives each of them: the list beside it, the pages
// around it, and the entries of the search.

import { escape_html } from '#lib/highlight.js';

/**
 * @typedef {import('./markdown.js').Heading} Heading
 * @typedef {{
 *   slug: string, href: string, title: string, where: string,
 *   label?: string, outline?: Heading[], headings?: Heading[], about?: string
 * }} Page  `label` names it in a list, its title by default ; `where` says what set of
 *   pages a hit of the search is in, which finds its `headings`, those of its `outline` by
 *   default ; `about`, HTML, says what it holds, the titles of its `outline` by default.
 */

/** @param {Heading[]} headings */
const titles_of = (headings) => escape_html(headings.map((h) => h.title).join(', '));

/**
 * @template {Page} P
 * @param {{ title: string, pages: P[] }[]} groups  in order.
 */
export function page_set(groups) {
	const links = groups.map(({ title, pages }) => ({
		title,
		links: pages.map(({ href, title, label = title, outline = [], about = titles_of(outline) }) => ({
			href,
			label,
			about
		}))
	}));
	const in_order = links.flatMap((group) => group.links);
	const pages = groups.flatMap((group) =>
		group.pages.map((page) => ({ ...page, label: page.label ?? page.title, group: group.title }))
	);
	return {
		groups: links,
		slugs: pages.map((page) => page.slug),
		/**
		 * The page `slug` with the list of the others and those around it ; null for a slug
		 * no page has.
		 * @param {string} slug
		 */
		page(slug) {
			const index = pages.findIndex((page) => page.slug === slug);
			if (index < 0) return null;
			return {
				...pages[index],
				groups: links,
				previous: in_order[index - 1] ?? null,
				next: in_order[index + 1] ?? null
			};
		},
		search_entries: pages.flatMap(({ title, label, where, href, outline = [], headings = outline }) => [
			{ title, where, href },
			...headings.map((h) => ({ title: h.title, where: `${where}: ${label}`, href: `${href}#${h.id}` }))
		])
	};
}

// What a set of pages, in groups, gives each of them: the list beside it, the pages
// around it, and the entries of the search.

/**
 * @typedef {import('./markdown.js').Heading} Heading
 * @typedef {{ href: string, label: string }} Link
 * @typedef {{
 *   slug: string, href: string, title: string, where: string,
 *   label?: string, outline?: Heading[], headings?: Heading[]
 * }} Page  `label` names it in a list, its title by default ; `where` says what set of
 *   pages a hit of the search is in, which finds its `headings`, those of its `outline` by
 *   default.
 */

/**
 * @template {Page} P
 * @param {{ title: string, pages: P[], folded?: boolean, part_of?: Link }[]} groups  in
 *   order ; the list beside a page folds a `folded` one it is not in, and shows those of one
 *   `part_of` under a link to its page.
 */
export function page_set(groups) {
	const links = groups.map(({ title, pages, folded = false, part_of = null }) => ({
		title,
		folded,
		part_of,
		links: pages.map(({ href, title, label = title }) => ({ href, label }))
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

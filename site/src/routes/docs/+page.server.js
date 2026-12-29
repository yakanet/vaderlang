import { DOCS, page_href, page_rel } from '#lib/links.js';
import { docs_pages } from '#lib/server/docs.js';

const references = DOCS.filter(({ name }) => name !== 'docs').map(({ name, label, about }) => ({
	href: page_href(name),
	label,
	about,
	rel: page_rel(name)
}));

const [introduction, ...others] = docs_pages.groups;

export const load = () => ({ groups: [introduction, { title: 'References', links: references }, ...others] });

import { introduction, reference_groups, reference_title } from '#lib/server/reference.js';

export const load = () => ({
	title: reference_title,
	introduction,
	groups: reference_groups.map(({ title, pages }) => ({
		title,
		links: pages.map(({ href, title, outline }) => ({
			href,
			title,
			about: outline.map((heading) => heading.title).join(', ')
		}))
	}))
});

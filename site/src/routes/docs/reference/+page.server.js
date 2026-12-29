import { introduction, spec_groups, spec_title } from '#lib/server/spec.js';

export const load = () => ({
	title: spec_title,
	introduction,
	groups: spec_groups.map(({ title, pages }) => ({
		title,
		links: pages.map(({ href, label, outline }) => ({
			href,
			label,
			about: outline.map((heading) => heading.title).join(', ')
		}))
	}))
});

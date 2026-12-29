import { page_href } from '#lib/links.js';
import { content_page } from '#lib/server/content.js';
import { docs_pages } from '#lib/server/docs.js';
import { page_set } from '#lib/server/pages.js';
import { tutorial_lessons } from '#lib/server/tutorial.js';

export const prerender = true;

const download = {
	...content_page('download.md'),
	slug: 'download',
	href: page_href('download'),
	title: 'Download',
	where: 'Guide'
};

// Every heading of the site, fetched by the search at its first use. Hits keep this order:
// the lesson on a subject comes before the chapter with its rules.
export const GET = () => Response.json({
	entries: [tutorial_lessons, docs_pages, page_set([{ title: '', pages: [download] }])].flatMap(
		(set) => set.search_entries
	)
});

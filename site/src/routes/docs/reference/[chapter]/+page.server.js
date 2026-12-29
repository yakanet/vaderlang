import { error } from '@sveltejs/kit';
import { docs_pages } from '#lib/server/docs.js';
import { CHAPTER_SLUGS, spec_title } from '#lib/server/spec.js';

export const entries = () => CHAPTER_SLUGS.map((chapter) => ({ chapter }));

/** @param {{ params: { chapter: string } }} event */
export const load = ({ params }) => ({
	...(docs_pages.page(`reference/${params.chapter}`) ?? error(404, `no chapter ${params.chapter}`)),
	set_title: spec_title
});

import { error } from '@sveltejs/kit';
import type { PageServerLoad } from './$types';
import { docs_pages } from '#lib/server/docs.js';
import { REFERENCE_SLUGS, reference_title } from '#lib/server/reference.js';

export const entries = () => REFERENCE_SLUGS.map((page) => ({ page }));

export const load = (({ params }) => ({
	...(docs_pages.page(`reference/${params.page}`) ?? error(404, `no page ${params.page}`)),
	set_title: `Vader ${reference_title.toLowerCase()}`
})) satisfies PageServerLoad;

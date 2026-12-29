import { error } from '@sveltejs/kit';
import type { PageServerLoad } from './$types';
import { docs_pages, GUIDE_SLUGS } from '#lib/server/docs.js';

export const entries = () => GUIDE_SLUGS.map((page) => ({ page }));

export const load = (({ params }) =>
	docs_pages.page(params.page) ?? error(404, `no page ${params.page}`)) satisfies PageServerLoad;

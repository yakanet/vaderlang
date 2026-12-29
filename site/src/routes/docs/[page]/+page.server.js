import { error } from '@sveltejs/kit';
import { docs_pages, GUIDE_SLUGS } from '#lib/server/docs.js';

export const entries = () => GUIDE_SLUGS.map((page) => ({ page }));

/** @param {{ params: { page: string } }} event */
export const load = ({ params }) => docs_pages.page(params.page) ?? error(404, `no page ${params.page}`);

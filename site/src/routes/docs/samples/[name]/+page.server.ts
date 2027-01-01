import { error } from '@sveltejs/kit';
import type { PageServerLoad } from './$types';
import { samples } from '#lib/server/content.js';
import { docs_pages } from '#lib/server/docs.js';

export const entries = () => samples.map(({ name }) => ({ name }));

export const load = (({ params }) => {
	return docs_pages.page(`samples/${params.name}`) ?? error(404, `no sample ${params.name}`);
}) satisfies PageServerLoad;

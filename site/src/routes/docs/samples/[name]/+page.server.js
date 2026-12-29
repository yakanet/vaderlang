import { error } from '@sveltejs/kit';
import { samples } from '#lib/server/content.js';
import { docs_pages } from '#lib/server/docs.js';

export const entries = () => samples.map(({ name }) => ({ name }));

/** @param {{ params: { name: string } }} event */
export const load = ({ params }) =>
	docs_pages.page(`samples/${params.name}`) ?? error(404, `no sample ${params.name}`);

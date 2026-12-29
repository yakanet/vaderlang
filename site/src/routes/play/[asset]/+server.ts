import { error } from '@sveltejs/kit';
import type { RequestHandler } from './$types';
import { SERVED_FILES, playground_file } from '#lib/server/playground.js';

export const prerender = true;
// A file, not a page.
export const trailingSlash = 'never';

export const entries = () => SERVED_FILES.map((asset) => ({ asset }));

export const GET: RequestHandler = ({ params }) => {
	if (!SERVED_FILES.includes(params.asset)) error(404, `no file ${params.asset}`);
	return playground_file(params.asset);
};

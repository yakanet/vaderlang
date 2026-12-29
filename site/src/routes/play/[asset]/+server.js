import { error } from '@sveltejs/kit';
import { PLAYGROUND_FILES, playground_file } from '#lib/server/playground.js';

export const prerender = true;
// A file, not a page.
export const trailingSlash = 'never';

export const entries = () => PLAYGROUND_FILES.map((asset) => ({ asset }));

/** @param {{ params: { asset: string } }} event */
export const GET = ({ params }) => {
	if (!PLAYGROUND_FILES.includes(params.asset)) error(404, `no file ${params.asset}`);
	return playground_file(params.asset);
};

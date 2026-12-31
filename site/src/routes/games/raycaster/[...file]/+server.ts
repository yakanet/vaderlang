import { error } from '@sveltejs/kit';
import type { RequestHandler } from './$types';
import { SERVED_FILES, game_file } from '#lib/server/raycaster.js';

export const prerender = true;
// A file, not a page.
export const trailingSlash = 'never';

export const entries = () => SERVED_FILES.map((file) => ({ file }));

export const GET: RequestHandler = ({ params }) => game_file(params.file) ?? error(404, `no file ${params.file}`);

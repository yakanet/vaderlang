import { error } from '@sveltejs/kit';
import type { PageServerLoad } from './$types';
import { samples } from '#lib/server/content.js';
import { docs_pages } from '#lib/server/docs.js';
import { RAYCASTER } from '#lib/server/raycaster.js';

export const entries = () => samples.map(({ name }) => ({ name }));

export const load = (({ params }) => {
	const page = docs_pages.page(`samples/${params.name}`) ?? error(404, `no sample ${params.name}`);
	return { ...page, game: game_of(params.name) };
}) satisfies PageServerLoad;

/** What the sample `name` is played with in its page; null for one that is no game. */
function game_of(name: string) {
	if (name === 'raycaster') return RAYCASTER;
	return null;
}

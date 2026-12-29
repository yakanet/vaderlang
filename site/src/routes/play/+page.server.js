import { site_href } from '#lib/links.js';
import { HAS_PLAYGROUND, PLAYGROUND_FILES } from '#lib/server/playground.js';

export const load = () => ({
	available: HAS_PLAYGROUND,
	files: PLAYGROUND_FILES.map((name) => site_href(`/play/${name}`))
});

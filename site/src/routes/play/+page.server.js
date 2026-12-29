import { site_href } from '#lib/links.js';
import { examples } from '#lib/server/content.js';
import { GRAMMARS } from '#lib/server/highlight.js';
import { HAS_PLAYGROUND, PLAYGROUND_FILES } from '#lib/server/playground.js';
import { runs_in_page } from '#lib/server/try.js';

export const load = () => ({
	available: HAS_PLAYGROUND,
	grammars: JSON.stringify(GRAMMARS),
	examples: examples
		.filter(({ source }) => runs_in_page(source))
		.map(({ name, source }) => ({ name, source })),
	files: PLAYGROUND_FILES.map((name) => site_href(`/play/${name}`))
});

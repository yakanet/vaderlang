import { site_href } from '#lib/links.js';
import { examples } from '#lib/server/content.js';
import { GRAMMARS } from '#lib/server/highlight.js';
import { HAS_PLAYGROUND, PLAYGROUND_FILES } from '#lib/server/playground.js';
import { imports_of, runs_in_page } from '#lib/server/try.js';

export const load = () => ({
	available: HAS_PLAYGROUND,
	grammars: JSON.stringify(GRAMMARS),
	// One that opens a file needs it, and the page opens a program alone.
	examples: examples
		.filter(({ source }) => runs_in_page(source) && !imports_of(source).includes('std/fs'))
		.map(({ name, source }) => ({ name, source })),
	files: PLAYGROUND_FILES.map((name) => site_href(`/play/${name}`))
});

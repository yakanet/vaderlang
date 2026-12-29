import { playground_examples } from '#lib/server/content.js';
import { TOOLCHAIN } from '#lib/server/playground.js';

export const load = () => ({
	toolchain: TOOLCHAIN,
	examples: playground_examples.map(({ name, caption, source }) => ({ name, caption, source }))
});

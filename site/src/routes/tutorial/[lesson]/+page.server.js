import { error } from '@sveltejs/kit';
import { TOOLCHAIN } from '#lib/server/playground.js';
import { tutorial_lessons } from '#lib/server/tutorial.js';

export const entries = () => tutorial_lessons.slugs.map((lesson) => ({ lesson }));

/** @param {{ params: { lesson: string } }} event */
export const load = ({ params }) => ({
	...(tutorial_lessons.page(params.lesson) ?? error(404, `no lesson ${params.lesson}`)),
	toolchain: TOOLCHAIN
});

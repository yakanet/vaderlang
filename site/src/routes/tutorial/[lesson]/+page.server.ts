import { error } from '@sveltejs/kit';
import type { PageServerLoad } from './$types';
import { TOOLCHAIN } from '#lib/server/playground.js';
import { tutorial_lessons } from '#lib/server/tutorial.js';

export const entries = () => tutorial_lessons.slugs.map((lesson) => ({ lesson }));

export const load = (({ params }) => ({
	...(tutorial_lessons.page(params.lesson) ?? error(404, `no lesson ${params.lesson}`)),
	toolchain: TOOLCHAIN
})) satisfies PageServerLoad;

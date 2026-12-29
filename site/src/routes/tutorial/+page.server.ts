import { redirect } from '@sveltejs/kit';
import { resolve } from '$app/paths';
import { tutorial_lessons } from '#lib/server/tutorial.js';

export const load = () => redirect(307, resolve(`tutorial/${tutorial_lessons.slugs[0]}/`));

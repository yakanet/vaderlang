import { redirect } from '@sveltejs/kit';
import { page_href } from '#lib/links.js';
import { tutorial_lessons } from '#lib/server/tutorial.js';

export const load = () => redirect(307, page_href(`tutorial/${tutorial_lessons.slugs[0]}`));

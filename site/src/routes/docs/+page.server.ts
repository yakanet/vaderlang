import { redirect } from '@sveltejs/kit';
import { resolve } from '$app/paths';
import { docs_pages } from '#lib/server/docs.js';

export const load = () => redirect(307, resolve(`docs/${docs_pages.slugs[0]}/`));

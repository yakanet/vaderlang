import { redirect } from '@sveltejs/kit';
import { page_href } from '#lib/links.js';
import { docs_pages } from '#lib/server/docs.js';

export const load = () => redirect(307, page_href(`docs/${docs_pages.slugs[0]}`));

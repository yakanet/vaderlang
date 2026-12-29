import fs from 'node:fs';
import path from 'node:path';

/** The repository the site is built from (`SITE_REPO`): its content and grammar. */
export const REPO = path.resolve(process.env.SITE_REPO ?? '..');

/** The text of the site, in Markdown. */
export const CONTENT = path.join(REPO, 'site', 'content');

/** Where the API references were built, each in a folder of its name (`SITE_API_DIR`). */
export const API_DIR = path.resolve(process.env.SITE_API_DIR ?? path.join(REPO, 'build', 'api'));

/**
 * Stops the build on a page of `folder`, a folder of `CONTENT`, that `slugs` leaves out.
 * @param {string} folder
 * @param {string[]} slugs
 */
export function require_listed(folder, slugs) {
	const files = fs.readdirSync(path.join(CONTENT, folder));
	const unlisted = files.filter((file) => !slugs.includes(path.basename(file, '.md')));
	if (unlisted.length > 0) throw new Error(`${folder}/: no group lists ${unlisted.join(', ')}`);
}

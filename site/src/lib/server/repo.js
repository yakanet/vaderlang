import path from 'node:path';

/** The repository the site is built from (`SITE_REPO`): its specification and grammar. */
export const REPO = path.resolve(process.env.SITE_REPO ?? '..');

/** Where the API references were built, each in a folder of its name (`SITE_API_DIR`). */
export const API_DIR = path.resolve(process.env.SITE_API_DIR ?? path.join(REPO, 'build', 'api'));

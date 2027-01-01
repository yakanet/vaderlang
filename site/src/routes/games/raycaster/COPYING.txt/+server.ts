// The licence of the sprites and the sounds of the raycaster, which goes with the game.

import fs from 'node:fs';
import path from 'node:path';
import type { RequestHandler } from './$types';
import { REPO } from '#lib/server/repo.js';

export const prerender = true;
// A file, not a page.
export const trailingSlash = 'never';

const LICENCE = path.join(REPO, 'examples/raycaster/assets/sprites/COPYING.adoc');

export const GET: RequestHandler = () =>
	new Response(fs.readFileSync(LICENCE, 'utf8'), { headers: { 'content-type': 'text/plain; charset=utf-8' } });

// Files of a folder over HTTP, as the host of the site serves them: for the tests, and for
// the API references beside the site in `dev`. A route that serves a file asks its type here.

import type { ServerResponse } from 'node:http';
import fs from 'node:fs';
import path from 'node:path';

const TYPES: Record<string, string> = {
	'.html': 'text/html',
	'.js': 'text/javascript',
	'.css': 'text/css',
	'.json': 'application/json',
	'.svg': 'image/svg+xml',
	'.txt': 'text/plain; charset=utf-8',
	'.wasm': 'application/wasm',
	'.webp': 'image/webp',
	'.woff2': 'font/woff2'
};

/**
 * The file of `folder` at the address `pathname`, a folder's being its `index.html`; null
 * when there is none.
 */
export function file_at(folder: string, pathname: string) {
	let file = path.join(folder, decodeURIComponent(pathname));
	if (pathname.endsWith('/')) file = path.join(file, 'index.html');
	if (!file.startsWith(path.join(folder, path.sep)) || !fs.statSync(file, { throwIfNoEntry: false })?.isFile()) return null;
	return file;
}

/** The content type of `file`, by its extension. */
export const content_type = (file: string) => TYPES[path.extname(file)] ?? 'application/octet-stream';

export function send_file(response: ServerResponse, file: string) {
	response.setHeader('content-type', content_type(file));
	response.end(fs.readFileSync(file));
}

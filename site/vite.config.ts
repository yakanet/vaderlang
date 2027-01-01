// The site of the language: its reference, one page per subject, and the way
// to the two API references `vader doc` writes, published beside it under `lib/`
// and `vader/`.

import { createHash } from 'node:crypto';
import fs from 'node:fs';
import path from 'node:path';
import adapter from '@sveltejs/adapter-static';
import { sveltekit } from '@sveltejs/kit/vite';
import { defineConfig, type Plugin } from 'vite';
import vader from '../tools/vader-vite-plugin/index.ts';
import { API_DIR, REPO } from './src/lib/server/repo.js';
import { file_at, send_file } from './static_files.js';

const base = (process.env.BASE_PATH ?? '') as '' | `/${string}`;
const OUT = 'build';

// The API references, which `vader doc` builds apart and the host serves beside the site:
// `dev` serves those built in `API_DIR`.
function api_references(): Plugin {
	return {
		name: 'api-references',
		configureServer(server) {
			server.middlewares.use((request, response, next) => {
				const { pathname } = new URL(request.url ?? '/', 'http://site');
				const file = /^\/(lib|vader)\//.test(pathname) && file_at(API_DIR, pathname);
				if (file) send_file(response, file);
				else next();
			});
		}
	};
}

// The script of `app.html`, which sets the theme before the first paint: the policy below
// names it by its hash, as SvelteKit does for its own.
function theme_script_hash() {
	const [, script] = /<script>([^]*?)<\/script>/.exec(fs.readFileSync('src/app.html', 'utf8')) ?? [];
	if (script === undefined) throw new Error('src/app.html: no script sets the theme');
	return `sha256-${createHash('sha256').update(script).digest('base64')}` as const;
}

// Runes for the site's own components; a library keeps the mode it was
// written in.
function runes_of({ filename }: { filename: string }) {
	if (filename.split(/[/\\]/).includes('node_modules')) return undefined;
	return true;
}

// Compiles the Vader programs the pages import: the raycaster, and the compiler itself in
// the worker of the playground.
const vader_programs = () => vader({ compiler: path.join(REPO, 'build/vader'), home: REPO });

export default defineConfig({
	// The page starts the worker of the playground as a module, in `dev` too.
	worker: { format: 'es', plugins: () => [vader_programs()] },
	// Outside the site: the page of the game a sample plays.
	server: { fs: { allow: ['../examples/raycaster'] } },
	plugins: [
		api_references(),
		vader_programs(),
		sveltekit({
			compilerOptions: { runes: runes_of },
			adapter: adapter({ pages: OUT, assets: OUT }),
			// Absolute, for `404.html`: the host serves it at any depth.
			paths: { base, relative: false },
			// What a page may load and run, so that markup that slipped into one could run nothing.
			csp: {
				directives: {
					'default-src': ['self'],
					// WebAssembly runs in the page of the raycaster; `eval` stays refused.
					'script-src': ['self', 'wasm-unsafe-eval', theme_script_hash()],
					// The components place things with `style` attributes.
					'style-src': ['self', 'unsafe-inline'],
					// GitHub names the latest release.
					'connect-src': ['self', 'https://api.github.com'],
					'object-src': ['none'],
					'base-uri': ['none'],
					'form-action': ['none']
				}
			}
		})
	]
});

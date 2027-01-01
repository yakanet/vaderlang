// A Vite plugin that compiles the Vader program a page imports:
//
//   import { start } from './app.vader';
//
// The module of `app.vader` gives what the `app.js` of `vader build` exports. Vite then
// takes `app.js`, its runtime and its `.wasm` as any other files of the page.

import fs from 'node:fs';
import path from 'node:path';
import type { Plugin, ViteDevServer } from 'vite';
import type { Compiler } from './compile.ts';
import { is_source, Program } from './program.ts';

export interface Options {
	/** The `vader` command, the one of the `PATH` by default. */
	compiler?: string;
	/** The toolchain whose library the compiler reads, in place of `VADER_HOME`. */
	home?: string;
	/** Whether to optimise: by default in a build, and not in `dev`. */
	release?: boolean;
}

/** What `vader build` writes of the module in the script that starts it. */
const WASM_ADDRESS = /(new URL\('\.\/[^'?]+\.wasm)(', import\.meta\.url\))/;

export default function vader(options: Options = {}): Plugin {
	const programs = new Map<string, Program>();
	let server: ViteDevServer | undefined;
	let compiler: Compiler;
	let cache = '';

	function program_of(file: string) {
		let program = programs.get(file);
		if (program === undefined) {
			program = new Program(file, compiler, cache);
			programs.set(file, program);
			// The folder may lie outside the root, which is all that Vite watches.
			server?.watcher.add(program.folder);
		}
		return program;
	}

	return {
		name: 'vader',
		// Before the plugin of Vite that reads the address of the `.wasm` in the script.
		enforce: 'pre',

		configResolved(config) {
			const release = options.release ?? config.command === 'build';
			let mode = 'debug';
			if (release) mode = 'release';
			cache = path.join(config.cacheDir, 'vader', mode);
			fs.mkdirSync(cache, { recursive: true });
			// Vite names a module by its real path, with `/` between the folders, and serves no
			// file outside those it allows.
			cache = fs.realpathSync(cache).replaceAll(path.sep, '/');
			config.server.fs.allow.push(cache);
			compiler = { command: options.compiler ?? 'vader', home: options.home, release };
		},

		configureServer(dev) {
			server = dev;
		},

		buildStart() {
			// A build that runs again is not told what changed in between. One that does not
			// compiles a program once for the page and for its rendering on the server.
			if (this.meta.watchMode) for (const program of programs.values()) program.touch(Date.now());
		},

		load: {
			filter: { id: /\.vader$/ },
			async handler(id) {
				const { script, warnings, began } = await program_of(id).built();
				if (warnings !== '') this.warn(warnings);
				let address = script;
				// The browser keeps for good a file of `node_modules`, where the cache is: only
				// another address makes it read the script of the next compile.
				if (server !== undefined) address += `?built=${began}`;
				return `export * from ${JSON.stringify(address)};`;
			}
		},

		transform: {
			filter: { code: WASM_ADDRESS },
			handler(code, id) {
				if (server !== undefined || !id.startsWith(`${cache}/`)) return null;
				// Vite writes a small file inside the script, as a `data:` address that a page with
				// a Content Security Policy refuses to fetch.
				return { code: code.replace(WASM_ADDRESS, '$1?no-inline$2'), map: null };
			}
		},

		hotUpdate({ file, timestamp, modules, server: { environments } }) {
			const graphs = Object.values(environments).map((environment) => environment.moduleGraph);
			// A file the page imports is the page's, in a project that holds both.
			const imported = graphs.some((graph) => graph.getModulesByFile(file)?.size);
			if (imported && !is_source(file)) return;
			const reached = new Set(modules);
			for (const [id, program] of programs) {
				if (!program.may_read(file)) continue;
				program.touch(timestamp);
				for (const module of this.environment.moduleGraph.getModulesByFile(id) ?? []) reached.add(module);
			}
			return [...reached];
		}
	};
}

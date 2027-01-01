// The Vite plugin of `tools/`, on projects of a few lines: what it builds, and what a page
// shows in `dev` while the files of its program change.

import assert from 'node:assert/strict';
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import { after, afterEach, before, beforeEach, describe, test } from 'node:test';
import { build, createServer, normalizePath, type InlineConfig, type ViteDevServer } from 'vite';
import vader from '../../tools/vader-vite-plugin/index.ts';
import { Program } from '../../tools/vader-vite-plugin/program.ts';
import { Page, serve } from './browser.ts';
import { COMPILER, REPO } from './vader.ts';

const PROGRAM = `module "main"

import "std/console"
import "std/fs"

GREETING :: @comptime read_greeting()

read_greeting :: fn() -> string = read_file_string("greeting.txt") else "no greeting"

main :: fn() -> i32 {
    println("\${GREETING}!")
    return 0
}
`;

/** Shows what the program prints. */
const SCRIPT = `import * as app from './app.vader';
import { title } from './title.js';
const decoder = new TextDecoder();
document.title = title;
const stdout = (bytes) => document.body.append(decoder.decode(bytes));
globalThis.program = await app.start({ stdout });
`;

const FILES = {
	'vader.json': '{ "entries": { "app": "app.vader" } }',
	'app.vader': PROGRAM,
	'greeting.txt': 'Hello',
	'index.html': '<!doctype html><body><script type="module" src="/main.js"></script></body>',
	'main.js': SCRIPT,
	'title.js': "export const title = 'first';"
};

/** A folder that holds `files`, by name; written with `/`, as Vite gives a path to the plugin. */
function project(files: Record<string, string>) {
	// The system may give its folder by a link, and Vite names a file by its real path.
	const folder = fs.mkdtempSync(path.join(fs.realpathSync(os.tmpdir()), 'vader-vite-'));
	for (const [name, text] of Object.entries(files)) {
		fs.mkdirSync(path.dirname(path.join(folder, name)), { recursive: true });
		fs.writeFileSync(path.join(folder, name), text);
	}
	return normalizePath(folder);
}

/** Wait until `page`, which may still load, shows `text`. */
const shows = (page: Page, text: string) =>
	page.until(`document.body?.innerText.includes(${JSON.stringify(text)}) === true`);

const config = (root: string, compiler = COMPILER): InlineConfig => ({
	root,
	configFile: false,
	// Where Vite puts it in a project with packages, whose files a browser keeps for good.
	cacheDir: 'node_modules/.vite',
	logLevel: 'silent',
	plugins: [vader({ compiler, home: REPO })]
});

describe('a program', () => {
	const compiler = { command: COMPILER, home: REPO, release: false };
	let folder: string;
	before(() => (folder = project({ ...FILES, 'site/vader.json': '{}', 'site/app.vader': PROGRAM })));
	after(() => fs.rmSync(folder, { recursive: true }));
	const program = (file: string, root = folder) => new Program(`${root}/${file}`, compiler, `${root}/cache`);

	test('may read any file of its project, but what a build or a package wrote', () => {
		const app = program('site/app.vader');
		const may_read = (file: string) => app.may_read(`${folder}/${file}`);
		assert.ok(['site/levels/one.txt', 'site/vader.json', 'site/app.vader'].every(may_read));
		assert.ok(!['site/build/app.js', 'site/node_modules/a/b.js', 'site2/one.txt', 'app.vader'].some(may_read));
	});

	test('reads its modules and its interfaces alone without a project', () => {
		const root = project({ 'page/alone.vader': PROGRAM });
		const alone = program('page/alone.vader', root);
		const may_read = (file: string) => alone.may_read(`${root}/${file}`);
		assert.ok(['page/alone.vader', 'page/wit/a/b@1.0.0/b.wit'].every(may_read));
		assert.ok(!['page/style.css', 'app.vader'].some(may_read));
		fs.rmSync(root, { recursive: true });
	});

	test('has its types beside it, which need no other file and compile nothing', async () => {
		const app = program('app.vader');
		await app.built();
		const declaration = `${folder}/app.d.vader.ts`;
		const types = fs.readFileSync(declaration, 'utf8');
		assert.match(types, /export function start\(options\?: Options\)/);
		assert.match(types, /export interface Options/);
		assert.doesNotMatch(types, /^import /m);
		assert.ok(!app.may_read(declaration));
	});

	test('is compiled once for all who ask, and again after a change', async () => {
		const app = program('app.vader');
		const [first, same] = await Promise.all([app.built(), app.built()]);
		assert.equal(first, same);
		const under_way = app.built();
		app.touch(Date.now());
		assert.notEqual(await app.built(), await under_way);
	});
});

describe('a build', () => {
	let folder: string;
	before(() => (folder = project(FILES)));
	after(() => fs.rmSync(folder, { recursive: true }));

	test('publishes the program in a file of its own, and the page plays it', async () => {
		await build(config(folder));
		const assets = fs.readdirSync(path.join(folder, 'dist/assets'));
		assert.ok(assets.some((name) => /^app-.+\.wasm$/.test(name)), assets.join(' '));
		const site = await serve(path.join(folder, 'dist'));
		const page = await Page.open(`${site.url}/`);
		try {
			await shows(page, 'Hello!');
		} finally {
			await page.close();
			site.close();
		}
	});

	test('says which command it lacks', async () => {
		await assert.rejects(build(config(folder, 'no-such-vader')), /no Vader compiler at `no-such-vader`/);
	});
});

describe('in dev', () => {
	let folder: string;
	let server: ViteDevServer;
	let page: Page;

	beforeEach(async () => {
		folder = project(FILES);
		server = await createServer(config(folder));
		await server.listen(0);
		page = await Page.open(server.resolvedUrls!.local[0]);
	});
	afterEach(async () => {
		await page?.close();
		await server?.close();
		fs.rmSync(folder, { recursive: true });
	});

	const write = (name: string, text: string) => fs.writeFileSync(path.join(folder, name), text);
	const overlay = "document.querySelector('vite-error-overlay')";

	test('a change of the program, or of a file it reads while it is compiled, shows in the page', async () => {
		await shows(page, 'Hello!');
		write('greeting.txt', 'Bonjour');
		await shows(page, 'Bonjour!');
		write('app.vader', PROGRAM.replace('}!"', '}?"'));
		await shows(page, 'Bonjour?');
	});

	test('the functions of the program follow its source', async () => {
		await shows(page, 'Hello!');
		write('app.vader', `${PROGRAM}\n@published\ntwice :: fn(n: i32) -> i32 = n * 2\n`);
		await page.until("typeof globalThis.program?.twice === 'function'");
		assert.equal(await page.evaluate('program.twice(21)'), 42);
	});

	test('an error shows over the page, at its line, until it is mended', async () => {
		await shows(page, 'Hello!');
		write('app.vader', PROGRAM.replace('return 0', 'return missing'));
		await page.until(`${overlay} !== null`);
		const shown = await page.evaluate(`${overlay}.shadowRoot.querySelector('.window').innerText`);
		assert.match(shown, /\[R2006\] unresolved identifier: `missing`/);
		assert.match(shown, /app\.vader:12:/);
		write('app.vader', PROGRAM);
		await shows(page, 'Hello!');
		assert.equal(await page.evaluate(overlay), null);
	});

	test('a program mended by another of its files shows', async () => {
		await shows(page, 'Hello!');
		write('app.vader', PROGRAM.replace('read_greeting()', 'greeting_elsewhere()'));
		await page.until(`${overlay} !== null`);
		write('elsewhere.vader', 'module "main"\n\ngreeting_elsewhere :: fn() -> string = "Found"\n');
		await shows(page, 'Found!');
	});

	test('a file of the page compiles nothing', async () => {
		await shows(page, 'Hello!');
		const cache = path.join(folder, 'node_modules/.vite/vader/debug');
		const wasm = path.join(cache, fs.readdirSync(cache)[0], 'app.wasm');
		const compiled = fs.statSync(wasm).mtimeMs;
		write('title.js', "export const title = 'second';");
		await page.until("document.title === 'second'");
		await shows(page, 'Hello!');
		assert.equal(fs.statSync(wasm).mtimeMs, compiled);
	});
});

// The snippets of the repository (`tests/snippets/`) built for a browser, each run in a
// worker of one headless browser and compared with its run on the VM, `vm.snapshot`, on what
// a page sees of it: its stdout, whether it failed, and why it stopped.
//
// The `_config.json` of a snippet says why it is left out (`wasi.skip`: no WebAssembly build
// takes it) or runs otherwise (`browser.differs`). One known to differ fails once it runs
// alike, which asks for the key to go.

import assert from 'node:assert/strict';
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import { after, before, describe, test } from 'node:test';
import { Page, serve } from './browser.ts';
import { build, copy_of, REPO } from './vader.ts';

const SNIPPETS = path.join(REPO, 'tests/snippets');

interface Config {
	wasi?: { skip?: string };
	browser?: { differs: string };
	unordered?: string;
}

function config_of(name: string): Config {
	const file = path.join(SNIPPETS, name, '_config.json');
	return fs.existsSync(file) ? JSON.parse(fs.readFileSync(file, 'utf8')) : {};
}

/** The lines under `header` in `run`, a `vm.snapshot` (`tools/testrunner/src/run_text.vader`). */
function section(run: string, header: string) {
	const lines: string[] = [];
	let inside = false;
	for (const line of run.trimEnd().split('\n')) {
		if (line.startsWith('# ')) inside = line === header;
		else if (inside) lines.push(line);
	}
	return lines;
}

/**
 * Why `run`, a `vm.snapshot`, stopped before its end, undefined when it did not. A page is told
 * the operation that overflowed or divided by zero, without the operands the VM gives after it.
 */
function stop_reason(run: string) {
	const line = section(run, '# stderr').find((line) => /^vader: (panic|trap): /.test(line));
	return line?.replace(/( overflow| by zero): .*/, '$1');
}

/** The lines of `stdout`, without the empty one after the last newline. */
function lines_of(stdout: string) {
	const lines = stdout.split('\n');
	if (lines.at(-1) === '') lines.pop();
	return lines;
}

describe('the snippets run in a browser as on the VM', { concurrency: os.availableParallelism() }, () => {
	const folder = copy_of('site/tests/snippets');
	let site: Awaited<ReturnType<typeof serve>>;
	let page: Page;
	before(async () => {
		site = await serve(folder);
		page = await Page.open(`${site.url}/`);
		await page.until('window.run !== undefined');
	});
	after(async () => {
		await page?.close();
		site?.close();
		fs.rmSync(folder, { recursive: true });
	});

	for (const name of fs.readdirSync(SNIPPETS)) {
		const snapshot = path.join(SNIPPETS, name, 'vm.snapshot');
		const config = config_of(name);
		if (!fs.existsSync(snapshot) || config.wasi?.skip) continue;

		test(name, async () => {
			fs.mkdirSync(path.join(folder, name));
			await build(`--out=${folder}/${name}/app.wasm`, path.join(SNIPPETS, name, '_main.vader'));
			const { stdout, stderr, succeeded, error } = await page.evaluate(`run(${JSON.stringify(name)})`);
			const recorded = fs.readFileSync(snapshot, 'utf8');
			const got = { stdout: lines_of(stdout), failed: !succeeded, error };
			const want = {
				stdout: section(recorded, '# stdout'),
				failed: section(recorded, '# exit')[0] !== '0',
				error: stop_reason(recorded)
			};
			if (config.unordered) {
				got.stdout.sort();
				want.stdout.sort();
			}
			if (config.browser) {
				assert.notDeepEqual(got, want, 'it runs as on the VM: drop `browser.differs` from its `_config.json`');
			} else {
				assert.deepEqual({ ...got, stderr }, { ...want, stderr });
			}
		});
	}
});

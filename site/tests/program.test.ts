// Programs built with `--target=browser-wasm32`, each in the page beside its source, in a
// headless Chrome. `vader` is the one the repository builds.

import assert from 'node:assert/strict';
import fs from 'node:fs';
import path from 'node:path';
import { after, before, describe, test } from 'node:test';
import { Page, serve } from './browser.ts';
import { build, copy_of } from './vader.ts';

/**
 * Build what `args` name and open the page of `folder`, which goes with its server and the
 * folder once the tests end.
 */
function in_page(folder: string, ...args: string[]) {
	let site: Awaited<ReturnType<typeof serve>>;
	let page: Page;
	before(async () => {
		await build(...args);
		site = await serve(folder);
		page = await Page.open(`${site.url}/`);
	});
	after(async () => {
		await page?.close();
		site?.close();
		fs.rmSync(folder, { recursive: true });
	});
	return {
		evaluate: (expression: string) => page.evaluate(expression),
		until: (expression: string) => page.until(expression)
	};
}

describe('every value a page gives a program', () => {
	const folder = copy_of('tests/fixtures/browser/values');
	const page = in_page(folder, `--out=${folder}/app.wasm`, `${folder}/main.vader`);

	/** Run the program with some functions of the page replaced. */
	async function run(replaced = '') {
		await page.until('window.run !== undefined');
		return page.evaluate(`run({ ${replaced} })`);
	}

	test('its output is the one expected, and `main` returned 3', async () => {
		const { stdout, stderr, succeeded, error } = await run();
		assert.equal(error, undefined);
		assert.equal(stdout, fs.readFileSync(path.join(folder, 'expected.txt'), 'utf8'));
		assert.equal(stderr, 'to stderr\n');
		assert.equal(succeeded, false);
		assert.equal(await page.evaluate("document.getElementById('greeting').textContent"), 'Hello, Zoé!');
	});

	const failures: [string, string, RegExp][] = [
		['a function the page leaves out', 'next: undefined', /the program calls next of app:page\/kinds@0\.1\.0/],
		['a case the enum lacks', "next: () => 'pink'", /^next of .*got string pink$/],
		['a number out of the range of its type', 'many: () => -1', /^many of .*expected "u32", got number -1$/],
		['a promise where the type is not async', 'many: async () => 1', /^many of .*returned a promise/],
		['a function that throws', "turn: () => { throw new Error('no turning'); }", /^turn of .*: no turning$/],
		['a promise rejected', "later: () => Promise.reject(new Error('offline'))", /^later of .*: offline$/],
		['a promise of a value of another type', 'later: async () => 7', /^later of .*expected "string", got number 7$/],
		['a tuple of another length', "pair: () => [1]", /^pair of .*expected {"tuple":\["u16","string"\]}, got object 1$/],
		['a flag the type lacks', 'raise: () => ({ wirte: true })', /^raise of .*got string wirte$/],
		['a value of another type inside an option', 'maybe: () => 3', /^maybe of .*expected "string", got number 3$/]
	];
	for (const [what, replaced, message] of failures) {
		test(`${what} stops the program, and says so`, async () => {
			const { error } = await run(replaced);
			assert.match(error, message);
		});
	}
});

describe('the example that waits for clicks', () => {
	const folder = copy_of('examples/wasm_browser');
	const page = in_page(folder, folder);
	const text = (id: string) => `document.getElementById('${id}')?.textContent`;

	test('a click greets, and a task counts the seconds meanwhile', async () => {
		await page.until(`/^open for \\d+ s$/.test(${text('clock')})`);
		const opened = await page.evaluate(text('clock'));
		await page.evaluate("document.getElementById('greet').click()");
		await page.until(`${text('greeting')} === 'Hello, Ada! (1)'`);
		await page.until(`${text('clock')} !== '${opened}'`);
		await page.evaluate("document.getElementById('name').value = 'Zoé'; document.getElementById('greet').click()");
		await page.until(`${text('greeting')} === 'Hello, Zoé! (2)'`);
	});
});

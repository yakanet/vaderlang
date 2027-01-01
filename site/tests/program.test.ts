// Programs built with `--target=browser-wasm32`, each in the page beside its source, in a
// headless browser. `vader` is the one the repository builds.

import assert from 'node:assert/strict';
import fs from 'node:fs';
import os from 'node:os';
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

	test('arrays of numbers do as well as typed ones', async () => {
		const { stdout } = await run('kept: (all) => Object.fromEntries(Object.entries(all).map(([name, list]) => [name, [...list]]))');
		assert.equal(stdout, fs.readFileSync(path.join(folder, 'expected.txt'), 'utf8'));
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
		['a typed array of another type', 'kept: (all) => ({ ...all, uint32: all.int32 })', /^kept of .*expected {"list":"u32"}, got Int32Array$/],
		['a number out of the range of its list', 'kept: (all) => ({ ...all, int8: [128] })', /^kept of .*expected "s8", got number 128$/],
		['a value of another type inside an option', 'maybe: () => 3', /^maybe of .*expected "string", got number 3$/]
	];
	for (const [what, replaced, message] of failures) {
		test(`${what} stops the program, and says so`, async () => {
			const { error } = await run(replaced);
			assert.match(error, message);
		});
	}
});

describe('what a page calls of a program', () => {
	const folder = copy_of('tests/fixtures/browser/published');
	const page = in_page(folder, `--out=${folder}/app.wasm`, `${folder}/main.vader`);
	before(() => build('--release', `--out=${folder}/bare/app.wasm`, `${folder}/bare/bare.vader`));

	/** The value of `expression`, `app` the functions of a program just started. */
	async function with_app(expression: string) {
		await page.until('window.started !== undefined');
		return page.evaluate(`started().then(async (app) => { ${expression} })`);
	}

	test('its functions, once `main` ran, over the state it left', async () => {
		const seen = await with_app('return [written, await app.visit(), await app.visit(), Object.keys(app).length]');
		assert.deepEqual(seen, ['main ran\n', 11, 12, 17]);
	});

	const calls: [string, string, unknown][] = [
		[
			'an enum, a distinct, an option, a tuple, bytes and a list',
			"app.describe('Green', 2.5, null, ['é', 7], new Uint8Array(3), ['a', 'b'])",
			'Green 2.5 nothing é7 3 a+b'
		],
		['a record of another module', "app.older({ name: 'Zoé', age: 40 }, 2)", { name: 'Zoé', age: 42 }],
		['a list of records', "app.eldest([{ name: 'Vader', age: 36 }, { name: 'Zoé', age: 40 }])", 'Zoé'],
		['an enum it returns', "app.opposite('Red')", 'Blue'],
		[
			'a record of scalars',
			"app.limits({ signed: -9n, small: 0.5, letter: 'é', on: true }).then((l) => ({ ...l, signed: String(l.signed) }))",
			{ signed: '-10', small: 0.5, letter: 'é', on: false }
		],
		['a list of records it returns', "app.between([{ name: 'Vader', age: 36 }, { name: 'Zoé', age: 40 }], 37, null)", [{ name: 'Zoé', age: 40 }]],
		['an empty list', 'app.between([], 0, 9)', []],
		['a record or `null`', "Promise.all([app.named([{ name: 'Vader', age: 36 }], 'Vader'), app.named([], 'Vader')])", [{ name: 'Vader', age: 36 }, null]],
		['a number or `null`', 'Promise.all([app.half(5), app.half(0)])', [2.5, null]],
		['a list of tuples', "app.measured('un été').then((words) => words.map(([word, length]) => word + length))", ['un2', 'été5']],
		['bytes it returns', 'app.doubled(new Uint8Array(70000).fill(7)).then((b) => [b instanceof Uint8Array, b.length, b[139999]])', [true, 140000, 7]],
		['a typed array', 'app.scaled(new Float64Array([1, 2.5]), 2).then((all) => [all instanceof Float64Array, ...all])', [true, 2, 5]],
		['an array of numbers', 'app.scaled([1, 2.5], 2).then((all) => [...all])', [2, 5]],
		[
			'a typed array as it was at the call',
			'(() => { const all = new Float64Array([1]); const scaled = app.scaled(all, 2); all[0] = 9; return scaled; })().then((all) => [...all])',
			[2]
		],
		['nothing', "app.say('hi').then((nothing) => [nothing === undefined, written])", [true, 'main ran\nhi\n']]
	];
	for (const [what, call, answer] of calls) {
		test(`${what} crosses`, async () => {
			assert.deepEqual(await with_app(`return ${call}`), answer);
		});
	}

	test('a call that waits lets the others answer', async () => {
		const order = await with_app(`
			const order = [];
			const nap = (name, ms) => app.nap(name, ms).then((woken) => order.push(woken));
			await Promise.all([nap('long', 80), nap('short', 10), nap('none', 0)]);
			return order`);
		assert.deepEqual(order, ['none', 'short', 'long']);
	});

	test('a page the program calls may call it back', async () => {
		const said = await with_app(`
			window.answer = async (question) => question + ' ' + (await app.visit());
			return app.ask_page('visit')`);
		assert.equal(said, 'the page says visit 11');
	});

	const refused: [string, string, RegExp][] = [
		['a number out of range', "app.older({ name: 'Zoé', age: 40 }, 256)", /^older: years: expected "u8", got number 256$/],
		['a missing field', "app.older({ name: 'Zoé' }, 1)", /^older: person: expected "u8", got undefined/],
		['a case the enum lacks', "app.opposite('Pink')", /^opposite: color: .*got string Pink$/],
		['too few arguments', 'app.nap()', /^nap: expected 2 arguments, got 0$/]
	];
	for (const [what, call, message] of refused) {
		test(`${what} refuses that call alone`, async () => {
			const [error, next] = (await with_app(`return [await refusal(${call}), await app.visit()]`)) as [string, number];
			assert.match(error, message);
			assert.equal(next, 11);
		});
	}

	test('a panic rejects the calls under way and the next ones, with its reason', async () => {
		const errors = await with_app(`
			const waiting = refusal(app.nap('late', 5000));
			return [await refusal(app.fail('no more')), await waiting, await refusal(app.visit())]`);
		assert.deepEqual(errors, Array(3).fill('vader: panic: no more'));
	});

	test('a `main` that fails gives no function', async () => {
		await page.until('window.started !== undefined');
		assert.equal(await page.evaluate("refusal(started('one more'))"), '`main` did not return 0');
	});

	test('a program without `main` gives its functions at once', async () => {
		await page.until('window.started !== undefined');
		assert.deepEqual(await page.evaluate("import('./bare/app.js').then(async ({ start }) => (await start()).double(21))"), 42);
	});

	test('an error no call waits for reaches the page, and it alone', async () => {
		assert.deepEqual(await page.evaluate('errors'), []);
		await with_app("await app.fail_later('nobody waits')");
		await page.until('errors.length > 0');
		// Chrome alone starts the message with `Uncaught`.
		const errors: string[] = await page.evaluate('errors');
		assert.deepEqual(errors.map((error) => error.replace(/^Uncaught /, '')), ['Error: vader: panic: nobody waits']);
	});
});

describe('a program started twice', () => {
	const folder = fs.mkdtempSync(path.join(os.tmpdir(), 'vader-page-'));
	fs.writeFileSync(path.join(folder, 'index.html'), '<!doctype html>');
	fs.writeFileSync(path.join(folder, 'main.vader'), `module "main"

import "std/console"
import "std/env"
import "std/fs"

main :: fn() -> i32 {
    println("\${current_working_directory()} \${read_file_string("name.txt") else "nobody"}")
    return 0
}
`);
	const page = in_page(folder, `--out=${folder}/app.wasm`, `${folder}/main.vader`);

	test('is downloaded once, and finds its files from the folder it starts in', async () => {
		const printed = await page.evaluate(`import('/app.js').then(async ({ start }) => {
			const decoder = new TextDecoder();
			let text = '';
			const options = { cwd: '/home', files: { '/home/name.txt': 'Vader' }, stdout: (bytes) => { text += decoder.decode(bytes); } };
			await start(options);
			await start(options);
			return text;
		})`);
		assert.equal(printed, '/home Vader\n/home Vader\n');
		const downloads = "performance.getEntriesByType('resource').filter(({ name }) => name.endsWith('app.wasm')).length";
		assert.equal(await page.evaluate(downloads), 1);
	});
});

describe('the example that waits for clicks', () => {
	const folder = copy_of('examples/wasm_browser');
	const page = in_page(folder, folder);
	const text = (id: string) => `document.getElementById('${id}')?.textContent`;

	test('a click greets, and a task counts the seconds meanwhile', async () => {
		await page.until(`/^open for \\d+ s$/.test(${text('clock')})`);
		const opened = await page.evaluate(text('clock'));
		await page.evaluate("document.getElementById('greet').click()");
		await page.until(`${text('greeting')} === 'Hello, Vader! (1)'`);
		await page.until(`${text('clock')} !== '${opened}'`);
		await page.evaluate("document.getElementById('name').value = 'Zoé'; document.getElementById('greet').click()");
		await page.until(`${text('greeting')} === 'Hello, Zoé! (2)'`);
	});
});

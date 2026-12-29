// The playground of the built site, in a headless Chrome.
//
//   SITE_PLAYGROUND_COMPILER=... npm run build && npm test

import assert from 'node:assert/strict';
import { after, before, test } from 'node:test';
import { Page, serve } from './browser.js';

const PART = (/** @type {string} */ name) => `document.querySelector('[data-play="${name}"]')`;

/** @type {Awaited<ReturnType<typeof serve>>} */
let site;
/** @type {Page} */
let page;

before(async () => {
	site = await serve(process.env.BASE_PATH ?? '');
	page = await Page.open(`${site.url}/play/`);
	await page.until(`${PART('run')}?.disabled === false`);
});

after(async () => {
	await page?.close();
	site?.close();
});

/** @param {string} source */
async function start(source) {
	await page.evaluate(`${PART('editor')}.value = ${JSON.stringify(source)}; ${PART('run')}.click()`);
}

const ended = () => page.until(`!${PART('run')}.disabled`);

/** What the page shows once the last run ended: its status, and each output. */
async function shown() {
	await ended();
	// The output of a run is shown at the next frame.
	await page.evaluate('new Promise((done) => requestAnimationFrame(() => requestAnimationFrame(done)))');
	const text = (/** @type {string} */ stream) =>
		page.evaluate(`[...${PART('output')}.querySelectorAll('[data-stream="${stream}"]')].map((e) => e.textContent).join('')`);
	return {
		status: await page.evaluate(`${PART('status')}.textContent`),
		stdout: await text('stdout'),
		stderr: await text('stderr')
	};
}

/** @param {string} statements @param {string[]} modules */
const main = (statements, modules = ['std/console']) => `module "main"

${modules.map((name) => `import "${name}"`).join('\n')}

main :: fn() -> i32 {
${statements}
    return 0
}
`;

test('the program of the page runs', async () => {
	await page.evaluate(`${PART('run')}.click()`);
	const { status, stdout, stderr } = await shown();
	assert.equal(stderr, '');
	assert.equal(stdout, 'area: 3.14159\narea: 4.0\n');
	assert.match(status, /^Done in \d+ ms\.$/);
});

test('a program prints text beyond ASCII', async () => {
	await start(main('    println("café, 日本語, 🙂")'));
	assert.equal((await shown()).stdout, 'café, 日本語, 🙂\n');
});

test('an error of the program shows its diagnostic', async () => {
	await start(main('    println(missing)'));
	const { status, stderr } = await shown();
	assert.match(stderr, /main\.vader:6:13\] error\[R2006\] unresolved identifier: `missing`/);
	assert.equal(status, 'Ended with an error.');
});

test('a panic shows its message after what was printed', async () => {
	await start(main('    println("before")\n    panic("broken on purpose")', ['std/abort', 'std/console']));
	const { stdout, stderr } = await shown();
	assert.equal(stdout, 'before\n');
	assert.match(stderr, /panic: broken on purpose/);
});

test('a loop without end is stopped, and the next program runs', async () => {
	await start(main('    println("looping")\n    for true {}'));
	await page.until(`${PART('output')}.textContent === 'looping\\n'`);
	await page.evaluate(`${PART('stop')}.click()`);
	assert.equal((await shown()).status, 'Stopped.');
	await start(main('    println("again")'));
	assert.equal((await shown()).stdout, 'again\n');
});

test('a program that prints without end is cut', async () => {
	await start(main('    for true {\n        println("more")\n    }'));
	const { status, stdout } = await shown();
	assert.equal(status, 'Stopped: the program prints too much.');
	assert.ok(stdout.length > 1000 && stdout.length <= 256 * 1024, `${stdout.length} characters`);
	await start(main('    println("again")'));
	assert.equal((await shown()).stdout, 'again\n');
});

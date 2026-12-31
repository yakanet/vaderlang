// The raycaster played in the page of its example, on the built site, in a headless Chrome.
//
//   build/vader build --release --target=browser-wasm32 --entry=raycaster examples/raycaster
//   npm run build && npm test

import assert from 'node:assert/strict';
import { after, afterEach, before, beforeEach, test } from 'node:test';
import { BUILD, Page, serve } from './browser.ts';

let site: Awaited<ReturnType<typeof serve>>;
let page: Page;

const PLAY = "document.querySelector('button.poster')";
const CANVAS = "document.querySelector('.raycaster canvas')";

before(async () => {
	site = await serve(BUILD, process.env.BASE_PATH);
});
after(() => site?.close());
beforeEach(async () => {
	page = await Page.open(`${site.url}/docs/samples/raycaster/`);
	// The page answers once its scripts ran.
	await page.until("document.querySelector('.trigger kbd')?.hidden === false");
});
afterEach(() => page?.close());

const press = async (code: string, key: string) => {
	for (const type of ['keyDown', 'keyUp']) await page.command('Input.dispatchKeyEvent', { type, code, key });
};

/** The files of the game the page downloaded. */
const downloads = () =>
	page.evaluate(`performance.getEntriesByType('resource').map(({ name }) => name).filter((name) => name.includes('/games/'))`);

/** Click on "Play", and wait for the title of the game. */
async function play() {
	await page.evaluate(`${PLAY}.click()`);
	await page.until(`${CANVAS}?.hasAttribute('aria-label') === true`);
}

test('nothing of the game is downloaded before the click, which starts it', async () => {
	assert.deepEqual(await downloads(), []);
	await play();
	assert.ok((await downloads()).some((name: string) => name.endsWith('raycaster.wasm')));
	const title = await page.evaluate(`${CANVAS}.toDataURL()`);
	await press('Enter', 'Enter');
	await page.until(`${CANVAS}.toDataURL() !== ${JSON.stringify(title)}`);
});

test('the page keeps its keys until the game has the focus', async () => {
	await page.evaluate(`
		window.taken = [];
		document.addEventListener('keydown', (event) => taken.push(event.defaultPrevented));`);
	await play();
	await press('ArrowDown', 'ArrowDown');
	assert.deepEqual(await page.evaluate('taken'), [true]);
	await page.evaluate('document.activeElement.blur()');
	await press('ArrowDown', 'ArrowDown');
	assert.deepEqual(await page.evaluate('taken'), [true, false]);
});

test('the picture is back once the player leaves', async () => {
	await play();
	await press('Escape', 'Escape');
	await page.until(`${PLAY} !== null`);
	assert.equal(await page.evaluate(`document.querySelector('[role="alert"]')`), null);
	await play();
});

test('another page stops the game and its sound', async () => {
	await page.evaluate(`
		window.silenced = 0;
		window.shown = 0;
		const close = AudioContext.prototype.close;
		AudioContext.prototype.close = function () { silenced++; return close.call(this); };
		const put = CanvasRenderingContext2D.prototype.putImageData;
		CanvasRenderingContext2D.prototype.putImageData = function (...given) { shown++; put.apply(this, given); };`);
	await play();
	await page.evaluate(`document.querySelector('a[rel="next"]').click()`);
	await page.until("document.querySelector('.raycaster') === null && silenced === 1");
	const shown = await page.evaluate('shown');
	await page.evaluate('new Promise((done) => setTimeout(done, 300))');
	assert.ok(shown > 0);
	assert.equal(await page.evaluate('shown'), shown);
});

test('a browser too old for the game says so', async () => {
	await page.evaluate('delete WebAssembly.Suspending');
	await page.evaluate(`${PLAY}.click()`);
	await page.until(`document.querySelector('[role="alert"]')?.textContent.includes('Promise Integration') === true`);
	assert.equal(await page.evaluate(`${PLAY} !== null`), true);
});

test('the licence of the pictures and the sounds goes with the game', async () => {
	const text = await page.evaluate(`fetch(document.querySelector('figcaption a').href).then((answer) => answer.text())`);
	assert.match(text, /Contributors to the Freedoom project/);
});

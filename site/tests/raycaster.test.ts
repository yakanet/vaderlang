// The raycaster of `examples/`, built for a page and played in a headless Chrome.

import assert from 'node:assert/strict';
import fs from 'node:fs';
import path from 'node:path';
import { after, afterEach, before, beforeEach, describe, test } from 'node:test';
import { Page, serve } from './browser.ts';
import { build, copy_of, REPO } from './vader.ts';

const folder = copy_of('examples/raycaster');
let site: Awaited<ReturnType<typeof serve>>;
let page: Page;

before(async () => {
	await build('--release', '--entry=raycaster', folder);
	await build('--release', '--entry=frames', folder);
	site = await serve(folder);
});
after(() => {
	site?.close();
	fs.rmSync(folder, { recursive: true });
});
beforeEach(async () => {
	page = await Page.open(`${site.url}/`);
	await page.until("document.getElementById('play') !== null && document.readyState === 'complete'");
});
afterEach(() => page?.close());

/** Press the key at the place `code`, which types `key`, or let it go. */
const key = (type: 'keyDown' | 'keyUp', code: string, typed: string) =>
	page.command('Input.dispatchKeyEvent', { type, code, key: typed });

/** Press a key and let it go at once. */
async function tap(code: string, typed: string) {
	await key('keyDown', code, typed);
	await key('keyUp', code, typed);
}

/** Wait until the game showed `count` more pictures. */
const frames = (count: number) =>
	page.evaluate(`(async () => { for (let n = 0; n < ${count}; n++) await new Promise(requestAnimationFrame); })()`);

/**
 * Where the map shows the player, in pixels of a picture 960 wide: four to a cell of the level,
 * and a little more on a touch screen, whose smaller picture rounds them.
 */
async function player(): Promise<[number, number]> {
	return page.evaluate(`(() => {
		const canvas = document.querySelector('canvas');
		const scale = canvas.width / 960;
		const { data, width } = canvas.getContext('2d').getImageData(0, 0, 200 * scale, 140 * scale);
		const found = [];
		for (let at = 0; at < data.length; at += 4) {
			if (data[at] === 240 && data[at + 1] === 60 && data[at + 2] === 40) found.push(at / 4);
		}
		const middle = (places) => places.reduce((sum, place) => sum + place + 0.5, 0) / places.length / scale;
		return [middle(found.map((at) => at % width)), middle(found.map((at) => Math.floor(at / width)))];
	})()`);
}

/** The texts drawn over the next picture. */
async function texts(): Promise<string[]> {
	return page.evaluate(`(async () => {
		const drawn = [];
		const draw = CanvasRenderingContext2D.prototype.fillText;
		CanvasRenderingContext2D.prototype.fillText = function (text, ...place) {
			drawn.push(text);
			draw.call(this, text, ...place);
		};
		for (let n = 0; n < 3; n++) await new Promise(requestAnimationFrame);
		CanvasRenderingContext2D.prototype.fillText = draw;
		return [...new Set(drawn)];
	})()`);
}

/** The size of the picture the game draws, and where the frame rate starts over it. */
async function picture(): Promise<{ size: string; frame_rate: number }> {
	return page.evaluate(`(async () => {
		const { putImageData, fillText } = CanvasRenderingContext2D.prototype;
		const seen = {};
		CanvasRenderingContext2D.prototype.putImageData = function (image, ...place) {
			seen.size = image.width + 'x' + image.height;
			putImageData.call(this, image, ...place);
		};
		CanvasRenderingContext2D.prototype.fillText = function (text, x, ...place) {
			if (text.endsWith(' FPS')) seen.frame_rate = x;
			fillText.call(this, text, x, ...place);
		};
		for (let n = 0; n < 3; n++) await new Promise(requestAnimationFrame);
		Object.assign(CanvasRenderingContext2D.prototype, { putImageData, fillText });
		return seen;
	})()`);
}

/** Wait until the player stands where `there` says. */
async function until_player(there: (x: number, y: number) => boolean) {
	for (let tries = 0; tries < 200; tries++) {
		const [x, y] = await player();
		if (there(x, y)) return [x, y];
		await frames(2);
	}
	throw new Error(`the player stands at ${await player()}`);
}

/** Wait until the player, who stood at `(x, y)`, walked as far to the right as down. */
async function until_diagonal([x, y]: [number, number]) {
	const [right, down] = await until_player((_, now) => now >= y + 8);
	assert.ok(Math.abs(right - x - (down - y)) <= 2, `from ${[x, y]} to ${[right, down]}`);
}

/** Click on "Play", and wait for the title of the game. */
async function open_title() {
	await page.evaluate("document.getElementById('play').click()");
	await page.until("document.querySelector('canvas')?.hasAttribute('aria-label')");
	await frames(3);
}

/** Start the game, past its title. */
async function start_playing() {
	await open_title();
	await tap('Enter', 'Enter');
	await frames(3);
}

/** The middle of the element `selector` in the page. */
async function middle_of(selector: string): Promise<{ x: number; y: number }> {
	return page.evaluate(`(() => {
		const box = document.querySelector('${selector}').getBoundingClientRect();
		return { x: box.left + box.width / 2, y: box.top + box.height / 2 };
	})()`);
}

/**
 * Run `body` in the page on a window of its own, with no game: `down` and `up` press the
 * keys, and `next` gives the input of the next frame.
 */
const with_window = (body: string) =>
	page.evaluate(`import('./page.js').then(async ({ window_in }) => {
		const holder = document.body.appendChild(document.createElement('div'));
		const functions = window_in(holder).page['demo:raycaster/window@0.1.0'];
		const event = (type) => (code, key, more) =>
			holder.dispatchEvent(new KeyboardEvent(type, { code, key, bubbles: true, cancelable: true, ...more }));
		const down = event('keydown');
		const up = event('keyup');
		const next = functions['next-frame'];
		await next();
		${body}
	})`);

test('the engine draws in a page the pictures it draws elsewhere', async () => {
	const printed = await page.evaluate(`import('./build/release-browser-wasm32/frames.js').then(async ({ start }) => {
		const decoder = new TextDecoder();
		let printed = '';
		await start({}, { stdout: (bytes) => { printed += decoder.decode(bytes, { stream: true }); } });
		return printed;
	})`);
	const snapshot = fs.readFileSync(path.join(REPO, 'tests/fixtures/examples/raycaster.run.snapshot'), 'utf8');
	assert.equal(printed, snapshot.slice('# stdout\n'.length, snapshot.indexOf('# exit\n')));
});

describe('the game', () => {
	test('walks once its title is passed, and stops at the pause', async () => {
		/** Hold the key that walks for ten frames. */
		const walk = async () => {
			await key('keyDown', 'KeyW', 'w');
			await frames(10);
			await key('keyUp', 'KeyW', 'w');
			await frames(3);
		};
		await open_title();
		await walk();
		await tap('Enter', 'Enter');
		await frames(3);
		const from = await player();
		assert.ok(Math.abs(from[0] - 12.5) < 1, `the title let the player walk to ${from}`);
		await tap('Escape', 'Escape');
		await frames(3);
		await walk();
		await tap('Escape', 'Escape');
		await frames(3);
		assert.deepEqual(await player(), from);
		await walk();
		assert.ok((await player())[0] > from[0]);
	});

	test('walks on a diagonal with two keys', async () => {
		await start_playing();
		const from = await player();
		await key('keyDown', 'KeyW', 'w');
		await key('keyDown', 'KeyD', 'd');
		await until_diagonal(from);
	});

	test('says what it shows, by its screen', async () => {
		await open_title();
		const title = await texts();
		assert.ok(title.includes('VADER RAYCASTER') && title.includes('Enter: play   Esc: quit'), title.join('|'));
		assert.ok(title.some((text) => / FPS$/.test(text)), title.join('|'));
		await tap('Enter', 'Enter');
		await frames(3);
		const playing = await texts();
		assert.ok(['100', '40', '10 / 10'].every((count) => playing.includes(count)), playing.join('|'));
		assert.ok(playing.some((text) => text.startsWith('WASD')), playing.join('|'));
		await tap('Escape', 'Escape');
		await frames(3);
		assert.ok((await texts()).includes('PAUSED'));
	});

	test('draws its largest picture, the frame rate in the corner', async () => {
		await start_playing();
		assert.deepEqual(await picture(), { size: '960x540', frame_rate: 1180 });
	});

	test('fills the screen, saves its picture, and goes on', async () => {
		await start_playing();
		// A headless Chrome grants no full screen.
		await page.evaluate(`
			Element.prototype.requestFullscreen = async function () { window.filled = this.id; };
			HTMLAnchorElement.prototype.click = function () { window.saved = this.download; };`);
		await tap('KeyF', 'f');
		await page.until("window.filled === 'game'");
		await tap('KeyP', 'p');
		await page.until("window.saved === 'raycaster.png'");
		const [x] = await player();
		await key('keyDown', 'KeyW', 'w');
		await until_player((now) => now >= x + 4);
	});

	test('gives the page back once the player leaves', async () => {
		await open_title();
		await tap('Escape', 'Escape');
		await page.until("!document.getElementById('menu').hidden");
		assert.equal(await page.evaluate("document.querySelector('canvas')"), null);
		assert.equal(await page.evaluate("document.getElementById('problem').textContent"), '');
	});

});

describe('a touch screen', () => {
	const touch = (type: string, ...touchPoints: object[]) => page.command('Input.dispatchTouchEvent', { type, touchPoints });

	beforeEach(async () => {
		await page.command('Emulation.setDeviceMetricsOverride', { width: 800, height: 400, deviceScaleFactor: 2, mobile: true });
		await page.command('Emulation.setTouchEmulationEnabled', { enabled: true, maxTouchPoints: 5 });
	});

	/** Touch the element `selector`, and lift the finger. */
	async function tap_on(selector: string) {
		await touch('touchStart', { ...(await middle_of(selector)), id: 0 });
		await touch('touchEnd');
		await frames(3);
	}

	test('"Fire" starts the game, then shoots, with the sound of the shot', async () => {
		await page.evaluate(`
			window.played = [];
			const start = AudioBufferSourceNode.prototype.start;
			AudioBufferSourceNode.prototype.start = function () { played.push(this.buffer.duration); start.call(this); };`);
		await open_title();
		await tap_on('.fire');
		const started = await texts();
		assert.ok(started.includes('40'), started.join('|'));
		assert.ok(!started.some((text) => text.startsWith('WASD')), 'the keys are of no use to a finger');
		await tap_on('.fire');
		assert.ok((await texts()).includes('39'));
		await page.until('played.length === 1');
		assert.ok((await page.evaluate('played[0]')) > 0);
	});

	test('gets a smaller picture, the frame rate clear of the buttons', async () => {
		await open_title();
		await tap_on('.enter');
		assert.deepEqual(await picture(), { size: '640x360', frame_rate: 232 });
	});

	test('is played with two fingers', async () => {
		await open_title();
		await tap_on('.enter');
		const from = await player();
		const pad = await middle_of('.pad');
		const thumb = { x: pad.x + 30, y: pad.y - 30, id: 0 };
		await touch('touchStart', thumb);
		await until_diagonal(from);
		// The map goes while the thumb still walks.
		await touch('touchStart', thumb, { ...(await middle_of('.map')), id: 1 });
		await frames(5);
		assert.ok(Number.isNaN((await player())[0] ?? NaN));
	});
});

describe('the input of a frame', () => {
	test('a key let go before the frame counts once, and is not held', async () => {
		const seen = await with_window(`
			down('KeyE', 'E');
			down('KeyW', 'z');
			up('KeyW', 'z');
			const both = [await next(), await next()];
			return both.map(({ held, pressed, typed }) => ({ held, pressed, typed }));`);
		assert.deepEqual(seen, [
			{ held: [], pressed: ['w'], typed: ['e', 'z'] },
			{ held: [], pressed: [], typed: [] }
		]);
	});

	test('a key held down stays held, and types its character once', async () => {
		const seen = await with_window(`
			down('KeyW', 'w');
			await next();
			down('KeyW', 'w', { repeat: true });
			const { held, pressed, typed } = await next();
			return { held, pressed, typed };`);
		assert.deepEqual(seen, { held: ['w'], pressed: [], typed: [] });
	});

	test('the shortcuts of the browser are left to it', async () => {
		const seen = await with_window(`
			const kept = down('KeyW', 'w', { ctrlKey: true });
			const { held, typed } = await next();
			return { kept, held, typed };`);
		assert.deepEqual(seen, { kept: true, held: [], typed: [] });
	});

	test('the keys are let go with the focus', async () => {
		const seen = await with_window(`
			down('KeyW', 'w');
			holder.blur();
			return (await next()).held;`);
		assert.deepEqual(seen, []);
	});
});

// A headless Chrome holds no mouse: these tests stand in for the browser, which gives the
// mouse to the canvas and takes it back.
describe('the mouse', () => {
	const with_lock = (body: string) =>
		with_window(`
			const canvas = holder.querySelector('canvas');
			let locked = null;
			let asked = 0;
			Object.defineProperty(document, 'pointerLockElement', { get: () => locked });
			const give = (element) => {
				locked = element;
				document.dispatchEvent(new Event('pointerlockchange'));
			};
			canvas.requestPointerLock = async () => { asked++; give(canvas); };
			document.exitPointerLock = () => give(null);
			const mouse = (type, more) => canvas.dispatchEvent(new MouseEvent(type, { bubbles: true, ...more }));
			${body}`);

	test('turns the view and fires only while the game holds it', async () => {
		const seen = await with_lock(`
			const act = async () => {
				mouse('mousemove', { movementX: 5 });
				mouse('mousemove', { movementX: 7 });
				mouse('mousedown');
				mouse('mouseup');
				const { firing, 'mouse-x': turned } = await next();
				return [firing, turned];
			};
			const free = await act();
			functions['hold-mouse'](true);
			const held = await act();
			return [free, held, await act().then(next).then(({ firing }) => firing)];`);
		assert.deepEqual(seen, [[false, 0], [true, 12], false]);
	});

	test('taken back by the browser, it pauses the game', async () => {
		const seen = await with_lock(`
			functions['hold-mouse'](true);
			give(null);
			const { pressed } = await next();
			functions['hold-mouse'](false);
			return [pressed, (await next()).pressed];`);
		assert.deepEqual(seen, [['escape'], []]);
	});

	test('Escape pauses once, when the browser tells of the key as well', async () => {
		const seen = await with_lock(`
			functions['hold-mouse'](true);
			down('Escape', 'Escape');
			const { pressed } = await next();
			give(null);
			return [pressed, (await next()).pressed];`);
		assert.deepEqual(seen, [['escape'], []]);
	});

	test('refused at first, it is held at the next click, which does not fire', async () => {
		const seen = await with_lock(`
			const given = canvas.requestPointerLock;
			canvas.requestPointerLock = () => Promise.reject(new Error('too soon'));
			functions['hold-mouse'](true);
			await next();
			canvas.requestPointerLock = given;
			mouse('mousedown');
			return [asked, locked === canvas, (await next()).firing];`);
		assert.deepEqual(seen, [1, true, false]);
	});
});

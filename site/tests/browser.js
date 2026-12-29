// A headless Chrome on the built site: a server of `build/` under a base path, and
// a page driven over the DevTools protocol.
//
// `CHROME` names the browser when it is not where its installer puts it.

import { spawn } from 'node:child_process';
import fs from 'node:fs';
import http from 'node:http';
import os from 'node:os';
import path from 'node:path';

/** The built site. */
export const BUILD = path.resolve(import.meta.dirname, '../build');
const BROWSERS = [
	process.env.CHROME ?? '',
	'/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
	'/usr/bin/google-chrome',
	'/usr/bin/chromium'
];
/** @type {Record<string, string>} */
const TYPES = {
	'.html': 'text/html',
	'.js': 'text/javascript',
	'.css': 'text/css',
	'.json': 'application/json',
	'.wasm': 'application/wasm'
};

/** @param {number} milliseconds */
const pause = (milliseconds) => new Promise((resolve) => setTimeout(resolve, milliseconds));

/**
 * Serve the built site under `base`, the path it was built for.
 * @param {string} base
 * @returns {Promise<{ url: string, close: () => void }>}
 */
export function serve(base) {
	const server = http.createServer((request, response) => {
		let file = new URL(request.url ?? '/', 'http://site').pathname.slice(base.length);
		if (file.endsWith('/')) file += 'index.html';
		fs.readFile(path.join(BUILD, file), (missing, bytes) => {
			if (missing) response.statusCode = 404;
			response.setHeader('content-type', TYPES[path.extname(file)] ?? 'application/octet-stream');
			response.end(bytes);
		});
	});
	return new Promise((resolve) => {
		server.listen(0, '127.0.0.1', () => {
			const { port } = /** @type {import('node:net').AddressInfo} */ (server.address());
			resolve({ url: `http://127.0.0.1:${port}${base}`, close: () => server.close() });
		});
	});
}

/** A page of a headless Chrome of its own. */
export class Page {
	/** @type {Map<number, (result: any) => void>} */
	#waiting = new Map();
	#last = 0;
	#browser;
	#profile;
	#socket;

	/**
	 * @param {import('node:child_process').ChildProcess} browser
	 * @param {string} profile
	 * @param {WebSocket} socket
	 */
	constructor(browser, profile, socket) {
		this.#browser = browser;
		this.#profile = profile;
		this.#socket = socket;
		socket.onmessage = ({ data }) => {
			const { id, result, error } = JSON.parse(data);
			this.#waiting.get(id)?.(result ?? { exceptionDetails: error });
			this.#waiting.delete(id);
		};
	}

	/** @param {string} url */
	static async open(url) {
		const command = BROWSERS.find((file) => file !== '' && fs.existsSync(file));
		if (command === undefined) throw new Error('no Chrome found: name one with CHROME');
		const profile = fs.mkdtempSync(path.join(os.tmpdir(), 'vader-site-'));
		const flags = [
			'--headless=new',
			'--no-first-run',
			'--window-size=1280,800',
			'--remote-debugging-port=0',
			`--user-data-dir=${profile}`
		];
		const browser = spawn(command, [...flags, url], { stdio: 'ignore' });
		const port_file = path.join(profile, 'DevToolsActivePort');
		for (let tries = 0; tries < 200; tries++) {
			await pause(100);
			if (!fs.existsSync(port_file)) continue;
			const port = fs.readFileSync(port_file, 'utf8').split('\n')[0];
			const targets = await (await fetch(`http://127.0.0.1:${port}/json`)).json();
			const target = targets.find((/** @type {any} */ t) => t.type === 'page' && t.url === url);
			if (target === undefined) continue;
			const socket = new WebSocket(target.webSocketDebuggerUrl);
			await new Promise((resolve) => (socket.onopen = resolve));
			return new Page(browser, profile, socket);
		}
		browser.kill();
		throw new Error(`Chrome did not open ${url}`);
	}

	/**
	 * What `expression` is worth in the page, awaited.
	 * @param {string} expression
	 */
	async evaluate(expression) {
		const id = ++this.#last;
		const params = { expression, awaitPromise: true, returnByValue: true };
		const answered = new Promise((resolve) => this.#waiting.set(id, resolve));
		this.#socket.send(JSON.stringify({ id, method: 'Runtime.evaluate', params }));
		const { result, exceptionDetails } = await answered;
		if (exceptionDetails) throw new Error(JSON.stringify(exceptionDetails));
		return result.value;
	}

	/**
	 * Wait until `expression` is true in the page.
	 * @param {string} expression
	 */
	async until(expression) {
		for (let tries = 0; tries < 200; tries++) {
			if (await this.evaluate(expression)) return;
			await pause(50);
		}
		throw new Error(`still false after 10 s: ${expression}`);
	}

	async close() {
		const ended = new Promise((resolve) => this.#browser.once('exit', resolve));
		this.#browser.kill();
		await ended;
		fs.rmSync(this.#profile, { recursive: true, force: true, maxRetries: 10, retryDelay: 100 });
	}
}

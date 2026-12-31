// A headless Chrome on a folder: a server of it under a base path, and a page driven
// over the DevTools protocol.
//
// `CHROME` names the browser when it is not where its installer puts it.

import type { AddressInfo } from 'node:net';
import { spawn, type ChildProcess } from 'node:child_process';
import fs from 'node:fs';
import http from 'node:http';
import os from 'node:os';
import path from 'node:path';
import { file_at, send_file } from '../static_files.ts';

/** The built site. */
export const BUILD = path.resolve(import.meta.dirname, '../build');
const BROWSERS = [
	process.env.CHROME ?? '',
	'/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
	'/usr/bin/google-chrome',
	'/usr/bin/chromium'
];
/** The first start of Chrome on a machine reads all of it from the disk, which a CI runner can take long over. */
const OPENING_LIMIT = 60_000;
const pause = (milliseconds: number) => new Promise((resolve) => setTimeout(resolve, milliseconds));

/**
 * Serve `folder` under `base`, with its `404.html` for a path it does not have, as the host
 * of the site does.
 */
export function serve(folder: string, base = ''): Promise<{ url: string; close: () => void }> {
	const server = http.createServer((request, response) => {
		const file = file_at(folder, new URL(request.url ?? '/', 'http://site').pathname.slice(base.length));
		if (file) return send_file(response, file);
		response.statusCode = 404;
		const missing = path.join(folder, '404.html');
		if (fs.existsSync(missing)) send_file(response, missing);
		else response.end();
	});
	return new Promise((resolve) => {
		server.listen(0, '127.0.0.1', () => {
			const { port } = server.address() as AddressInfo;
			resolve({ url: `http://127.0.0.1:${port}${base}`, close: () => server.close() });
		});
	});
}

/** Remove `folder`, which the helpers of a Chrome that just ended may still write to. */
async function remove(folder: string) {
	for (let tries = 0; tries < 50; tries++) {
		try {
			return fs.rmSync(folder, { recursive: true, force: true });
		} catch {
			await pause(100);
		}
	}
	throw new Error(`cannot remove ${folder}`);
}

/** A page of a headless Chrome of its own. */
export class Page {
	#waiting: Map<number, (result: any) => void> = new Map();
	#last = 0;
	#browser;
	#profile;
	#socket;

	constructor(browser: ChildProcess, profile: string, socket: WebSocket) {
		this.#browser = browser;
		this.#profile = profile;
		this.#socket = socket;
		socket.onmessage = ({ data }) => {
			const { id, result, error } = JSON.parse(data);
			this.#waiting.get(id)?.(result ?? { exceptionDetails: error });
			this.#waiting.delete(id);
		};
	}

	static async open(url: string) {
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
		const log = path.join(profile, 'chrome.log');
		const log_file = fs.openSync(log, 'w');
		const browser = spawn(command, [...flags, url], { stdio: ['ignore', 'ignore', log_file] });
		fs.closeSync(log_file);
		const port_file = path.join(profile, 'DevToolsActivePort');
		const deadline = Date.now() + OPENING_LIMIT;
		while (Date.now() < deadline && browser.exitCode === null) {
			await pause(100);
			if (!fs.existsSync(port_file)) continue;
			const port = fs.readFileSync(port_file, 'utf8').split('\n')[0];
			const targets = await (await fetch(`http://127.0.0.1:${port}/json`)).json();
			const target = targets.find((t: any) => t.type === 'page' && t.url === url);
			if (target === undefined) continue;
			const socket = new WebSocket(target.webSocketDebuggerUrl);
			await new Promise((resolve) => (socket.onopen = resolve));
			return new Page(browser, profile, socket);
		}
		browser.kill();
		throw new Error(`Chrome did not open ${url}, exit code ${browser.exitCode}:\n${fs.readFileSync(log, 'utf8')}`);
	}

	/** Send the command `method` of the DevTools protocol, and give what it answers. */
	command(method: string, params: object) {
		const id = ++this.#last;
		const answered = new Promise<any>((resolve) => this.#waiting.set(id, resolve));
		this.#socket.send(JSON.stringify({ id, method, params }));
		return answered;
	}

	/** What `expression` is worth in the page, awaited. */
	async evaluate(expression: string) {
		const params = { expression, awaitPromise: true, returnByValue: true };
		const { result, exceptionDetails } = await this.command('Runtime.evaluate', params);
		if (exceptionDetails) throw new Error(JSON.stringify(exceptionDetails));
		return result.value;
	}

	/** Wait until `expression` is true in the page. */
	async until(expression: string) {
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
		await remove(this.#profile);
	}
}

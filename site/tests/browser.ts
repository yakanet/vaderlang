// A headless browser on a folder: a server of it under a base path, and a page that Playwright
// drives.
//
// `PAGE_BROWSER` names the browser: `chrome`, the default, or `msedge`, where their installers
// put them, or `firefox` or `webkit`, which `npx playwright install firefox webkit` downloads.

import type { AddressInfo } from 'node:net';
import http from 'node:http';
import fs from 'node:fs';
import path from 'node:path';
import { after } from 'node:test';
import { setTimeout as pause } from 'node:timers/promises';
import { chromium, firefox, webkit, type Browser, type BrowserContextOptions, type Page as Tab } from 'playwright';
import { file_at, send_file } from '../static_files.ts';

/** The built site. */
export const BUILD = path.resolve(import.meta.dirname, '../build');

const BROWSER = process.env.PAGE_BROWSER ?? 'chrome';
/** Whether the browser is one of those made from Chromium. */
export const IS_CHROMIUM = ['chrome', 'msedge'].includes(BROWSER);

function launch(): Promise<Browser> {
	if (IS_CHROMIUM) return chromium.launch({ channel: BROWSER });
	if (BROWSER === 'firefox') return firefox.launch();
	if (BROWSER === 'webkit') return webkit.launch();
	throw new Error(`no browser \`${BROWSER}\`: PAGE_BROWSER is chrome, msedge, firefox or webkit`);
}

/** The browser of this process, once a page asked for it. */
let started: Promise<Browser> | undefined;
after(async () => (await started)?.close());

/** How long a page may take, in milliseconds: one program of the tutorial computes for seconds. */
const WAITING_LIMIT = 30_000;

/**
 * Serve `folder` under `base`, with its `404.html` for a path it does not have, as the host
 * of the site does. What `beside` holds is served with it.
 */
export function serve(folder: string, base = '', beside = folder): Promise<{ url: string; close: () => void }> {
	const server = http.createServer((request, response) => {
		const pathname = new URL(request.url ?? '/', 'http://site').pathname.slice(base.length);
		const file = file_at(folder, pathname) ?? file_at(beside, pathname);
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

/** A page of the browser, which shares nothing with the others. */
export class Page {
	/** The page as Playwright drives it: its keyboard, its touch screen. */
	readonly tab: Tab;

	constructor(tab: Tab) {
		this.tab = tab;
	}

	/** Open `url`, and wait until it is loaded. */
	static async open(url: string, options: BrowserContextOptions = {}) {
		started ??= launch();
		const browser = await started;
		const tab = await browser.newPage({ viewport: { width: 1280, height: 800 }, ...options });
		await tab.goto(url);
		return new Page(tab);
	}

	/** What `expression` is worth in the page, awaited. */
	evaluate(expression: string): Promise<any> {
		return this.tab.evaluate(expression);
	}

	/**
	 * Wait until `expression` is true in the page, which may load again meanwhile.
	 *
	 * `waitForFunction` would call `eval` in the page, which the policy of the site refuses.
	 */
	async until(expression: string) {
		const deadline = Date.now() + WAITING_LIMIT;
		while (Date.now() < deadline) {
			const seen = await this.evaluate(expression).catch((error: Error) => {
				if (!error.message.includes('Execution context was destroyed')) throw error;
				return false;
			});
			if (seen) return;
			await pause(50);
		}
		throw new Error(`still false after ${WAITING_LIMIT} ms: ${expression}`);
	}

	close() {
		return this.tab.close();
	}
}

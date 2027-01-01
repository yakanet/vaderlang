// The header and the search the site and the API references share, on the folder that is
// published: the site with the references of `SITE_API_DIR` beside it, all built with the
// `VADER_DOC_HEADER` and the `BASE_PATH` of the site.
//
//   npm run build && npm test

import assert from 'node:assert/strict';
import fs from 'node:fs';
import path from 'node:path';
import { after, before, test } from 'node:test';
import { API_DIR } from '../src/lib/server/repo.ts';
import { BUILD, Page, serve } from './browser.ts';

const LINKS = `[...document.querySelectorAll('.site-head .nav a')].map((link) => new URL(link.href).pathname)`;
const FIELD = `document.querySelector('dialog input')`;
const ANSWERED = `document.querySelector('#hits [aria-selected="true"], dialog .empty') !== null`;

let site: Awaited<ReturnType<typeof serve>>;

before(async () => {
	assert.ok(fs.existsSync(path.join(API_DIR, 'lib')), `${API_DIR} holds no API reference: README.md says how to build them`);
	site = await serve(BUILD, process.env.BASE_PATH, API_DIR);
});

after(() => site?.close());

/** Open the page `address` of the site for `use`, once its scripts run. */
async function on(address: string, use: (page: Page) => Promise<void>) {
	const page = await Page.open(`${site.url}${address}`);
	try {
		await page.until(`document.querySelector('.trigger kbd')?.hidden === false`);
		await use(page);
	} finally {
		await page.close();
	}
}

/** Search `query` in `page`, and give what it shows, best first. */
async function search(page: Page, query: string): Promise<{ title: string; where: string }[]> {
	await page.tab.keyboard.press('/');
	await page.tab.keyboard.type(query);
	await page.until(ANSWERED);
	return page.evaluate(`[...document.querySelectorAll('#hits a')].map((hit) => ({
		title: hit.querySelector('.title').textContent,
		where: hit.querySelector('.where').textContent
	}))`);
}

test('the references have the header of the site', async () => {
	let links: string[] = [];
	await on('/docs/start/', async (page) => {
		links = await page.evaluate(LINKS);
	});
	assert.equal(links.length, 5, links.join());
	for (const reference of ['lib', 'vader']) {
		await on(`/${reference}/`, async (page) => {
			assert.deepEqual(await page.evaluate(LINKS), links);
			const here = `document.querySelector('.docs-menu [aria-current="page"]').pathname`;
			assert.ok((await page.evaluate(here)).endsWith(`/${reference}/`));
		});
	}
});

test('a guide leads to a name of the library, whose page leads back to a guide', () =>
	on('/docs/start/', async (page) => {
		const [first] = await search(page, 'println');
		assert.deepEqual(first, { title: 'println', where: 'std/console' });
		await page.tab.keyboard.press('Enter');
		await page.until(`location.pathname.endsWith('/lib/std/console/') && location.hash.startsWith('#println')`);
		await page.until(`document.querySelector('.trigger kbd')?.hidden === false`);
		const [title] = await search(page, 'range types');
		assert.deepEqual(title, { title: 'Range types', where: 'Reference' });
		await page.tab.keyboard.press('Enter');
		await page.until(`document.querySelector('h1')?.textContent === 'Range types'`);
	}));

test('a slash typed in the search is part of the query', () =>
	on('/', async (page) => {
		await search(page, 'std/console.println');
		assert.equal(await page.evaluate(`${FIELD}.value`), 'std/console.println');
	}));

test('the names of the compiler are found from its own pages alone', async () => {
	const named = (hits: { where: string }[]) => hits.filter(({ where }) => where.startsWith('vader/'));
	await on('/lib/', async (page) => {
		assert.deepEqual(named(await search(page, 'module_server')), []);
	});
	await on('/vader/', async (page) => {
		assert.ok(named(await search(page, 'module_server')).length > 0);
	});
});

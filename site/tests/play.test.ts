// The playground of the built site, in a headless Chrome.
//
//   SITE_PLAYGROUND_COMPILER=... npm run build && npm test

import assert from 'node:assert/strict';
import fs from 'node:fs';
import path from 'node:path';
import { after, before, test } from 'node:test';
import { BUILD, Page, serve } from './browser.ts';

const PART = (name: string) => `document.querySelector('[data-play="${name}"]')`;

let site: Awaited<ReturnType<typeof serve>>;
let page: Page;

before(async () => {
	site = await serve(BUILD, process.env.BASE_PATH);
	page = await Page.open(`${site.url}/play/`);
	await page.until(`${PART('run')}?.disabled === false`);
});

after(async () => {
	await page?.close();
	site?.close();
});

/** The script that puts `source` in the editor, as a reader who types it. */
const typing = (source: string) =>
	`${PART('editor')}.value = ${JSON.stringify(source)}; ${PART('editor')}.dispatchEvent(new Event('input', { bubbles: true }))`;

const type = (source: string) => page.evaluate(typing(source));

async function start(source: string) {
	await page.evaluate(`${typing(source)}; ${PART('run')}.click()`);
}

const ended = () => page.until(`!${PART('run')}.disabled`);

/** What the page shows once the last run ended: its status, and each output. */
async function shown() {
	await ended();
	// The output of a run is shown at the next frame.
	await page.evaluate('new Promise((done) => requestAnimationFrame(() => requestAnimationFrame(done)))');
	const text = (stream: string) =>
		page.evaluate(`[...${PART('output')}.querySelectorAll('[data-stream="${stream}"]')].map((e) => e.textContent).join('')`);
	return {
		status: await page.evaluate(`${PART('status')}.textContent`),
		stdout: await text('stdout'),
		stderr: await text('stderr')
	};
}

const main = (statements: string, modules: string[] = ['std/console']) => `module "main"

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

test('a program goes through its link', async () => {
	const source = main('    println("é ? & 🙂")');
	await page.evaluate(`navigator.clipboard.writeText = async (text) => { window.copied = text; }`);
	await page.evaluate(`${typing(source)}; ${PART('share')}.click()`);
	await page.until(`location.hash.startsWith('#program=')`);
	assert.equal(await page.evaluate('window.copied'), await page.evaluate('location.href'));
	const hash = await page.evaluate('location.hash');
	await page.evaluate(`${typing('')}; location.hash = ''; location.hash = ${JSON.stringify(hash)}`);
	await page.until(`${PART('editor')}.value !== ''`);
	assert.equal(await page.evaluate(`${PART('editor')}.value`), source);
});

test('the editor colours its program, typed or opened by a link', async () => {
	await page.until(`document.querySelector('.coloured') !== null`);
	const layer = PART('colours');
	const typed = main('    // <b>é & 🙂</b>\n    println("typed")');
	await type(typed);
	assert.equal(await page.evaluate(`${layer}.textContent`), typed);
	assert.equal(await page.evaluate(`${layer}.querySelector('.c').textContent`), '// <b>é & 🙂</b>');
	const opened = `#program=${Buffer.from('x :: "opened"').toString('base64url')}`;
	await page.evaluate(`location.hash = ${JSON.stringify(opened)}`);
	await page.until(`${layer}.textContent === 'x :: "opened"'`);
	assert.equal(await page.evaluate(`${layer}.querySelector('.s').textContent`), '"opened"');
	assert.equal(await page.evaluate(`${PART('numbers')}.textContent`), '1');
});

test('the bar between the panes moves with the arrows, within its limits', async () => {
	const press = (key: string) =>
		page.evaluate(`(async () => {
			const bar = document.querySelector('[role="separator"]');
			bar.dispatchEvent(new KeyboardEvent('keydown', { key: '${key}', bubbles: true }));
			await null;
			const width = document.querySelector('.pane').getBoundingClientRect().width;
			return [bar.getAttribute('aria-valuenow'), Math.round((width / innerWidth) * 100)];
		})()`);
	assert.deepEqual(await press('ArrowLeft'), ['45', 45]);
	for (let presses = 0; presses < 10; presses++) await press('ArrowLeft');
	assert.deepEqual(await press('ArrowLeft'), ['20', 20]);
});

const open_tab = (name: string) => page.evaluate(`${PART(`${name}-tab`)}.click()`);
const stage_holds = (name: string, text: string) =>
	page.until(`document.querySelector('[data-stage="${name}"]').textContent.includes(${JSON.stringify(text)})`);

test('the tabs show the bytecode and the C of the program, and follow it', async () => {
	await type(main('    println("first")'));
	await open_tab('bytecode');
	await stage_holds('bytecode', 'main$main () -> i32');
	await type(`${main('    println(area(Square { .side = 2.0 }))')}
Square :: struct {
    side: f64
}

area :: fn(square: Square) -> f64 = square.side * square.side
`);
	await stage_holds('bytecode', 'struct main$Square');
	const bytecode = await page.evaluate(`document.querySelector('[data-stage="bytecode"]').textContent`);
	const side = /side:(\d+)/.exec(bytecode)?.[1];
	assert.match(bytecode, new RegExp(`^type ${side} scalar f64$`, 'm'), 'the types the module names');
	await open_tab('c');
	await stage_holds('c', 'main$main(void) {');
	const c = await page.evaluate(`document.querySelector('[data-stage="c"]').textContent`);
	assert.ok(!c.includes('int main(int argc'), 'only what comes from the module');
	await type(`${main('    println("\${twice(4)}")')}\ntwice :: fn(n: i32) -> i32 = n * 2\n`);
	await stage_holds('c', 'main$twice(');
	await type(main('    println(missing)'));
	await stage_holds('c', 'error[R2006]');
	await start(main('    println("ran")'));
	const { stdout } = await shown();
	assert.equal(stdout, 'ran\n');
	assert.equal(await page.evaluate(`${PART('output')}.checkVisibility()`), true);
});

test('a stage that was stopped comes back when its tab opens again', async () => {
	const source = main('    println("stopped")');
	await type(source);
	await open_tab('bytecode');
	await page.until(`!${PART('stop')}.disabled`);
	await page.evaluate(`${PART('stop')}.click()`);
	assert.equal(await page.evaluate(`${PART('status')}.textContent`), 'Stopped.');
	await open_tab('bytecode');
	await stage_holds('bytecode', '"stopped"');
	await open_tab('output');
});

const EXAMPLES = path.resolve(BUILD, '../../examples');

test('the examples of the panel run, and one can be undone', async () => {
	const names = await page.evaluate(`[...document.querySelectorAll('[data-program]')].map((button) => button.textContent)`);
	assert.ok(names.length > 5, names.join());
	for (const [i, name] of names.entries()) {
		const before = await page.evaluate(`${PART('editor')}.value`);
		await page.evaluate(`document.getElementById('examples').showPopover(); document.querySelectorAll('[data-program]')[${i}].click()`);
		assert.equal(await page.evaluate(`document.querySelector('[popover]:popover-open')`), null);
		const source = await page.evaluate(`${PART('editor')}.value`);
		const file = path.join(EXAMPLES, name, `${name}.vader`);
		if (fs.existsSync(file)) assert.equal(source, fs.readFileSync(file, 'utf8'));
		await page.evaluate(`document.execCommand('undo')`);
		assert.equal(await page.evaluate(`${PART('editor')}.value`), before);
		await start(source);
		const { status, stdout, stderr } = await shown();
		assert.equal(stderr, '', name);
		assert.notEqual(stdout, '', name);
		assert.match(status, /^Done/, name);
	}
});

const send_line = async (line: string) => {
	await page.until(`!${PART('input')}.hidden`);
	await page.evaluate(`${PART('input-line')}.value = ${JSON.stringify(line)}; ${PART('input-line')}.dispatchEvent(new Event('input', { bubbles: true })); ${PART('input')}.requestSubmit()`);
};

test('a program reads the lines typed, until the end of the input', async () => {
	await start(main(`    print("name? ")
    name :: read_line() else "nobody"
    println("hello \${name}")
    for {
        line :: read_line() else break
        println("\${line.byte_len()}")
    }
    println("end")`));
	await send_line('Vader');
	await page.until(`${PART('output')}.textContent === 'name? Vader\\nhello Vader\\n'`);
	await send_line('é');
	await page.until(`!${PART('input')}.hidden && ${PART('output')}.textContent.endsWith('2\\n')`);
	await page.evaluate(`${PART('end-input')}.click()`);
	const { status, stdout } = await shown();
	assert.equal(stdout, 'name? hello Vader\n2\nend\n');
	assert.match(status, /^Done/);
	assert.equal(await page.evaluate(`${PART('input')}.hidden`), true);
});

test('a poll of the input gives up at its deadline, and the read after it still waits', async () => {
	const modules = ['std/console', 'std/time'];
	await start(main('    println("\${poll_stdin(20.millis())}")\n    println(read_line() else "none")', modules));
	// The field shows from the poll on: a line typed before the deadline would answer it.
	await page.until(`${PART('output')}.textContent === 'false\\n'`);
	await send_line('late');
	assert.equal((await shown()).stdout, 'false\nlate\n');
});

test('a program reads the clocks and the environment, and writes files', async () => {
	const statements = `    set_env("GREETING", "hi") else return 1
    println("\${get_env("GREETING") else "none"} \${current_working_directory()}")
    start :: monotonic()
    println("\${now().to_unix_nanos() > 0} \${start.since().to_nanos() >= 0}")
    create_dir("made") else return 2
    write_file("made/a.txt", "text") else return 3
    rename("made/a.txt", "made/b.txt") else return 4
    println("\${read_dir("made") else return 5} \${read_file_string("made/b.txt") else "unread"}")
    remove("made", RemoveOptions { .recursive = true }) else return 6
    println("\${exists("made")}")`;
	await start(main(statements, ['std/console', 'std/env', 'std/fs', 'std/time']));
	const { stdout, stderr } = await shown();
	assert.equal(stderr, '');
	assert.equal(stdout, 'hi /playground\ntrue true\n[b.txt] text\nfalse\n');
});

/** The pages of the site whose HTML holds `text`. */
const pages_with = (text: string) =>
	(fs.readdirSync(BUILD, { recursive: true }) as string[])
		.filter((file) => path.basename(file) === 'index.html')
		.filter((file) => fs.readFileSync(path.join(BUILD, file), 'utf8').includes(text))
		.map((file) => path.dirname(file).split(path.sep).join('/'));

// The pages with a program a link opens here, and those with one beside the text.
const PAGES = pages_with('class="try"');
const LESSONS = pages_with('data-expected');

test('tasks sleep, trade messages, and end with the program', async () => {
	const modules = ['std/console', 'std/task', 'std/time'];
	await start(
		main(
			`    slow :: launch(fn() {
        sleep(50.millis())
        println("slow")
    })
    numbers :: Channel<i32> { .capacity = 1 }
    sender :: launch(fn() {
        for n in 1..=3 {
            numbers.send(n)
        }
        numbers.close()
    })
    for n in numbers {
        println(n)
    }
    join_all([slow, sender])
    never :: Channel<i32> { .capacity = 1 }
    _ :: launch(() -> println(never.receive() is i32))
    sleep(1.millis())`,
			modules
		)
	);
	const { stdout, stderr } = await shown();
	assert.equal(stdout, '1\n2\n3\nslow\n');
	assert.match(stderr, /still runs when main returns: cancelled/);
});

test('the pages have programs to try', () => assert.ok(PAGES.length > 0));

for (const name of PAGES) {
	test(`the programs of ${name} print what the page says`, async () => {
		const programs = await page.evaluate(`fetch(${JSON.stringify(`${site.url}/${name}/`)})
			.then((response) => response.text())
			.then((html) => [...new DOMParser().parseFromString(html, 'text/html').querySelectorAll('.program:has(> .try)')].map((program) => ({
				hash: new URL(program.querySelector('.try').href).hash,
				output: program.nextElementSibling?.matches('pre') ? program.nextElementSibling.textContent : null
			})))`);
		for (const { hash, output } of programs) {
			await page.evaluate(`${typing('')}; location.hash = ${JSON.stringify(hash)}`);
			await page.until(`${PART('editor')}.value !== ''`);
			await page.evaluate(`${PART('run')}.click()`);
			const { stdout, stderr } = await shown();
			const source = await page.evaluate(`${PART('editor')}.value`);
			assert.equal(stderr, '', source);
			if (output !== null) assert.equal(stdout.trimEnd(), output, source);
		}
	});
}

test('a hit of the search says the set and the page it is in', async () => {
	const { entries } = await page.evaluate(`fetch(${JSON.stringify(`${site.url}/search.json`)}).then((response) => response.json())`);
	const where = (title: string) => entries.filter((e: any) => e.title === title).map((e: any) => e.where);
	assert.deepEqual(where('Strings'), ['Tutorial: Values and bindings', 'Reference']);
	assert.deepEqual(where('Strings and NULL'), ['Guide: Calling C']);
});

test('a page of the reference is listed beside the guides, and leads to those that cite it', async () => {
	const reference = `${site.url}/docs/reference/external-functions/`;
	const { listed, open, guides } = await page.evaluate(`fetch(${JSON.stringify(reference)})
		.then((response) => response.text())
		.then((html) => new DOMParser().parseFromString(html, 'text/html'))
		.then((dom) => ({
			listed: [...dom.querySelectorAll('#pages a')].map((a) => a.textContent),
			open: dom.querySelector('#pages details[open] [aria-current="page"]')?.textContent,
			guides: [...dom.querySelectorAll('.guides a')].map((a) => a.textContent)
		}))`);
	assert.ok(listed.includes('Get started') && listed.includes('Structs'), listed.join());
	assert.equal(open, 'External functions');
	assert.ok(guides.includes('Calling C'), guides.join());
});

test('the tutorial has lessons', () => assert.ok(LESSONS.length > 50, String(LESSONS.length)));

test('the program of each lesson prints what the lesson says', async () => {
	for (const name of LESSONS) {
		const { program, expected } = await page.evaluate(`fetch(${JSON.stringify(`${site.url}/${name}/`)})
			.then((response) => response.text())
			.then((html) => new DOMParser().parseFromString(html, 'text/html'))
			.then((lesson) => ({
				program: lesson.querySelector('textarea').value,
				expected: lesson.querySelector('[data-expected]').textContent
			}))`);
		await start(program);
		const { stdout, stderr } = await shown();
		assert.equal(stderr, '', name);
		assert.equal(stdout.trimEnd(), expected, name);
	}
});

test('a lesson runs its program, and puts it back once changed', async () => {
	const lesson = await Page.open(`${site.url}/tutorial/binding-a-name/`);
	try {
		await lesson.until(`${PART('run')}?.disabled === false`);
		const program = await lesson.evaluate(`${PART('editor')}.value`);
		await lesson.evaluate(`${PART('run')}.click()`);
		const expected = `document.querySelector('[data-expected]').textContent`;
		await lesson.until(`${PART('output')}.textContent.trimEnd() === ${expected}`);
		await lesson.evaluate(`${typing('x')}; document.querySelector('[data-program]').click()`);
		assert.equal(await lesson.evaluate(`${PART('editor')}.value`), program);
		const heights = `[...document.querySelectorAll('.pane')].map((pane) => pane.getBoundingClientRect().height)`;
		const [before] = await lesson.evaluate(heights);
		await lesson.evaluate(`document.querySelector('[role="separator"]').dispatchEvent(new KeyboardEvent('keydown', { key: 'ArrowUp', bubbles: true }))`);
		const [after] = await lesson.evaluate(heights);
		assert.ok(after < before, `${after} < ${before}`);
	} finally {
		await lesson.close();
	}
});

test('a program that prints without end is cut', async () => {
	await start(main('    for true {\n        println("more")\n    }'));
	const { status, stdout } = await shown();
	assert.equal(status, 'Stopped: the program prints too much.');
	assert.ok(stdout.length > 1000 && stdout.length <= 256 * 1024, `${stdout.length} characters`);
	await start(main('    println("again")'));
	assert.equal((await shown()).stdout, 'again\n');
});

test('the next lesson opens without a load, and runs its own program', async () => {
	const lesson = await Page.open(`${site.url}/tutorial/binding-a-name/`);
	try {
		await lesson.until(`${PART('run')}?.disabled === false`);
		await lesson.evaluate(`window.loaded_once = true; ${typing(main('    println("on")\n    for true {}'))}; ${PART('run')}.click()`);
		await lesson.until(`${PART('output')}.textContent === 'on\\n'`);
		const first = await lesson.evaluate('location.pathname');
		await lesson.evaluate(`document.querySelector('a[rel="next"]').click()`);
		await lesson.until(`location.pathname !== ${JSON.stringify(first)} && ${PART('run')}?.disabled === false`);
		assert.equal(await lesson.evaluate('window.loaded_once'), true);
		await lesson.evaluate(`${PART('run')}.click()`);
		const expected = `document.querySelector('[data-expected]').textContent`;
		await lesson.until(`${PART('output')}.textContent.trimEnd() === ${expected}`);
	} finally {
		await lesson.close();
	}
});

test('the search finds a heading and leads to it', async () => {
	const home = await Page.open(`${site.url}/`);
	const field = `document.querySelector('dialog input')`;
	const press = (init: string) => `dispatchEvent(new KeyboardEvent('keydown', { bubbles: true, ${init} }))`;
	try {
		await home.until(`document.querySelector('.trigger kbd')?.hidden === false`);
		await home.evaluate(`window.${press("key: 'k', ctrlKey: true")}`);
		await home.evaluate(`${field}.value = 'range types'; ${field}.dispatchEvent(new Event('input', { bubbles: true }))`);
		await home.until(`document.querySelector('#hits [aria-selected="true"]') !== null`);
		await home.evaluate(`${field}.${press("key: 'Enter'")}`);
		await home.until(`document.querySelector('h1')?.textContent === 'Range types'`);
		assert.equal(await home.evaluate(`document.querySelector('dialog').open`), false);
	} finally {
		await home.close();
	}
});

test('the address of the download page opens the tab it names', async () => {
	const download = await Page.open(`${site.url}/download/#windows`);
	const open = `document.querySelector('[role="tab"][aria-selected="true"]')?.textContent`;
	try {
		await download.until(`${open} === 'Windows'`);
		await download.evaluate(`document.querySelector('[role="tab"]').click()`);
		assert.equal(await download.evaluate(open), 'macOS');
	} finally {
		await download.close();
	}
});

test('an address the site lacks shows its page, and a link leaves it', async () => {
	const lost = await Page.open(`${site.url}/no/such/page/`);
	try {
		await lost.until(`document.querySelector('.trigger kbd')?.hidden === false`);
		const title = await lost.evaluate(`document.querySelector('h1').textContent`);
		assert.match(title, /not found|no page/i);
		await lost.evaluate(`document.querySelector('.site-head .nav > a').click()`);
		await lost.until(`document.querySelector('[data-expected]') !== null`);
	} finally {
		await lost.close();
	}
});

test('a page come back to has the program its reader left', async () => {
	const visit = await Page.open(`${site.url}/play/`);
	try {
		await visit.until(`${PART('run')}?.disabled === false`);
		await visit.evaluate(typing('left here'));
		await visit.evaluate(`document.querySelector('.logo').click()`);
		await visit.until(`${PART('editor')} === null`);
		await visit.evaluate(`document.querySelector('.trigger').click()`);
		await visit.evaluate('history.back()');
		await visit.until(`${PART('editor')}?.value === 'left here'`);
		assert.equal(await visit.evaluate(`document.querySelector('dialog').open`), false);
	} finally {
		await visit.close();
	}
});

test('a sample opens on its source, after another left on its output', async () => {
	const samples = await Page.open(`${site.url}/docs/samples/raycaster/`);
	const tabs = `[...document.querySelectorAll('[role="tab"]')]`;
	const open = `${tabs}.find((tab) => tab.ariaSelected === 'true')?.textContent`;
	try {
		await samples.until(`document.querySelector('.trigger kbd')?.hidden === false && ${tabs}.length === 2`);
		await samples.evaluate(`${tabs}[1].click()`);
		assert.equal(await samples.evaluate(open), 'Output');
		const first = await samples.evaluate('document.title');
		await samples.evaluate(`document.querySelector('a[rel="next"]').click()`);
		await samples.until(`document.title !== ${JSON.stringify(first)}`);
		assert.equal(await samples.evaluate(open), 'Source');
	} finally {
		await samples.close();
	}
});

test('markup put in a page runs no script', async () => {
	const blocked = await page.evaluate(`new Promise((done) => {
		window.addEventListener('securitypolicyviolation', (event) => done(event.effectiveDirective), { once: true });
		const markup = document.createElement('div');
		markup.innerHTML = '<img src="/no-image" onerror="window.ran = true">';
		document.body.append(markup);
		setTimeout(() => done('nothing blocked'), 3000);
	})`);
	assert.equal(blocked, 'script-src-attr');
	assert.equal(await page.evaluate('window.ran'), undefined);
});

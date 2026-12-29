// The tutorial: each file of `site/content/tutorial/`, `<n>-<name>.md`, is a chapter, in
// the order of `n`, and each of its `##` sections a lesson. What a chapter says before its
// first section opens its first lesson, and `tutorial.md` opens the tutorial.

import fs from 'node:fs';
import path from 'node:path';
import { page_href } from '../links.js';
import { content_html, content_lessons } from './content.js';
import { page_set } from './pages.js';
import { REPO } from './repo.js';

const TUTORIAL = path.join(REPO, 'site', 'content', 'tutorial');
const FILE = /^(\d+)-[a-z0-9-]+\.md$/;

function read_chapters() {
	const files = fs.readdirSync(TUTORIAL).filter((file) => file.endsWith('.md'));
	const misnamed = files.filter((file) => !FILE.test(file));
	if (misnamed.length > 0) throw new Error(`tutorial/: name a chapter <n>-<name>.md, not ${misnamed.join(', ')}`);
	const rank = (/** @type {string} */ file) => Number(FILE.exec(file)?.[1]);
	return files
		.sort((a, b) => rank(a) - rank(b))
		.map((file) => {
			const { title, introduction, lessons } = content_lessons(path.join('tutorial', file));
			const pages = lessons.map((lesson, i) => ({
				...lesson,
				href: page_href(`tutorial/${lesson.slug}`),
				where: `Tutorial: ${title}`,
				introduction: on_first(i, introduction),
				welcome: ''
			}));
			return { title, pages };
		});
}

/**
 * `html` for the first of a list, "" for the others.
 * @param {number} index
 * @param {string} html
 */
function on_first(index, html) {
	if (index > 0) return '';
	return html;
}

const chapters = read_chapters();
chapters[0].pages[0].welcome = content_html('tutorial.md');

/** The lessons of the tutorial, by chapter. */
export const tutorial_lessons = page_set(chapters);

const { slugs } = tutorial_lessons;
const repeated = slugs.filter((slug, i) => slugs.indexOf(slug) !== i);
if (repeated.length > 0) throw new Error(`tutorial/: two lessons are named ${repeated.join(', ')}`);

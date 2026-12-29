// Where a page of the site is: shared by the pages, the search and the links the
// specification's cross-references become, which must agree.

import { resolve } from '$app/paths';

/** The repository of the language, `owner/name` on GitHub. */
const REPOSITORY = 'yakanet/vaderlang';

/** The repository of the language. */
export const GITHUB = `https://github.com/${REPOSITORY}`;

/** The latest published release, on GitHub and through its API. */
export const LATEST_RELEASE = `${GITHUB}/releases/latest`;
export const LATEST_RELEASE_API = `https://api.github.com/repos/${REPOSITORY}/releases/latest`;

// The site is built with `trailingSlash: 'always'`: a link without the slash
// costs a redirect on every full page load.

/**
 * A path written from the root of the site (`/download/#linux`), under the base
 * path the site is served from.
 * @param {string} path
 */
export const site_href = (path) => `${resolve('/')}${path.slice(1)}`;

/**
 * A page of the site at its root, `download` for `/download/`.
 * @param {string} name
 */
export const page_href = (name) => site_href(`/${name}/`);

/**
 * The API references `vader doc` writes, published beside this site under
 * these names: other builds, which a link reaches with `rel="external"`.
 */
export const API_SITES = ['lib', 'vader'];

/**
 * The menu of the documentation: its parts, by the name of their page.
 * @type {{ name: string, label: string, about: string }[]}
 */
export const DOCS = [
	{ name: 'docs', label: 'Guide', about: 'Install, tests, C, WebAssembly, plugins' },
	{ name: 'spec', label: 'Language reference', about: 'The rules, chapter by chapter' },
	{ name: 'lib', label: 'Library', about: 'Every module and what it exports' },
	{ name: 'vader', label: 'Compiler', about: 'The modules of the compiler itself' }
];

/** The other sections the header lists. */
export const SECTIONS = [
	{ name: 'tutorial', label: 'Tutorial' },
	{ name: 'play', label: 'Playground' }
];

/**
 * `rel` for a link to the page `name`: `external` for another build.
 * @param {string} name
 */
export function page_rel(name) {
	if (API_SITES.includes(name)) return 'external';
	return undefined;
}

/**
 * Where the file `file` of the repository is edited online.
 * @param {string} file
 */
export const edit_href = (file) => `${GITHUB}/edit/main/${file}`;

/** @param {string} slug */
export const chapter_href = (slug) => resolve('/spec/[chapter]', { chapter: slug }) + '/';

/**
 * @param {string} slug
 * @param {string} id  a heading's id, or "" for the chapter itself.
 */
export function heading_href(slug, id) {
	if (id === '') return chapter_href(slug);
	return `${chapter_href(slug)}#${id}`;
}

/**
 * How a chapter is named in a list: its number, then its title.
 * @param {{ number: string, title: string }} chapter
 */
export function chapter_label(chapter) {
	if (chapter.number === '') return chapter.title;
	return `${chapter.number}. ${chapter.title}`;
}

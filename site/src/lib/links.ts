// Where a page of the site is: shared by the pages, the search and the links the
// citations of the reference become, which must agree.

import { resolve } from '$app/paths';

// `resolve` takes the path of a page with its last slash, and the types refuse one no route
// has. A link without that slash costs a redirect on every full load.

/** The repository of the language, `owner/name` on GitHub. */
const REPOSITORY = 'yakanet/vaderlang';

/** The repository of the language. */
export const GITHUB = `https://github.com/${REPOSITORY}`;

/** The latest published release, on GitHub and through its API. */
export const LATEST_RELEASE = `${GITHUB}/releases/latest`;
export const LATEST_RELEASE_API = `https://api.github.com/repos/${REPOSITORY}/releases/latest`;

/** An API reference `vader doc` writes: another build, published beside this site. */
export type ApiSite = 'lib' | 'vader';

export const API_SITES: ApiSite[] = ['lib', 'vader'];

/** `path`, written from the root of the site, under the path the site is served from. */
export const under_base = (path: string) => resolve('/') + path;

/** The address of an API reference, which a link reaches with `rel="external"`. */
export const api_href = (site: ApiSite) => under_base(`${site}/`);

/** The menu of the documentation. */
export const DOCS = [
	{ href: resolve('docs/'), rel: undefined, label: 'Documentation', about: 'The guides and the language reference' },
	{ href: api_href('lib'), rel: 'external', label: 'Library', about: 'Every module and what it exports' },
	{ href: api_href('vader'), rel: 'external', label: 'Compiler', about: 'The modules of the compiler itself' }
];

/** The other sections the header lists. */
export const SECTIONS = [
	{ href: resolve('tutorial/'), label: 'Tutorial' },
	{ href: resolve('play/'), label: 'Playground' }
];

/** Where the file `file` of the repository is edited online. */
export const edit_href = (file: string) => `${GITHUB}/edit/main/${file}`;

/**
 * @param slug  a page of the reference.
 * @param id    a heading's id, or "" for the page itself.
 */
export function reference_href(slug: string, id: string) {
	const page = resolve(`docs/reference/${slug}/`);
	if (id === '') return page;
	return `${page}#${id}`;
}

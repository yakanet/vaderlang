// The search of a site: the titles of its pages and the names its references
// declare. Pure, so it can be timed outside a page.

/**
 * A title: the page it is in, and its address.
 * @typedef {{ title: string, where: string, href: string }} Heading
 *
 * An entry of a reference's index: its module, its name, its kind, its anchor in its
 * module's page, and its summary.
 * @typedef {{ m: string, n: string, k: string, a: string, s: string }} Entry
 *
 * A name of the reference at the address `root`.
 * @typedef {Entry & { root: string }} Name
 *
 * What a search finds: a name has a `kind` and a `summary`, a title has neither.
 * @typedef {{ title: string, where: string, href: string, kind: string, summary: string, count: number }} Hit
 */

/**
 * The anchor the overloads of a name share: `min` for `min~1`.
 * @param {string} anchor
 */
export const overloads_anchor = (anchor) => anchor.replace(/~\d+$/, '');

/**
 * The address of the anchor `anchor` in the page at `page`, a module's.
 * @param {string} page
 * @param {string} anchor
 */
export const address_of = (page, anchor) => `${page}#${encodeURI(anchor)}`;

const LIMIT = 20;
/** How many titles a search shows when names match too. */
const HEADINGS = 6;

/**
 * What `query` finds, best first: the declarations it names in full, alone or qualified
 * (`io.read_file_bytes`), then the titles that hold each of its words, then the other
 * names. Case does not count, and the overloads of a name are one hit.
 * @param {Heading[]} headings
 * @param {Name[]} names
 * @param {string} query
 * @returns {Hit[]}
 */
export function search(headings, names, query) {
	const q = query.trim().toLowerCase();
	if (q === '') return [];
	const { exact, others } = named(names, q);
	const titles = titled(headings, q);
	return [...exact, ...titles.slice(0, HEADINGS), ...others, ...titles.slice(HEADINGS)].slice(0, LIMIT);
}

/**
 * The titles that hold each word of `q`, those that start with it first.
 * @param {Heading[]} headings
 * @param {string} q
 * @returns {Hit[]}
 */
function titled(headings, q) {
	const words = q.split(/\s+/);
	const found = headings.filter(({ title }) => words.every((word) => title.toLowerCase().includes(word)));
	const head = words.join(' ');
	/** @param {Heading} heading */
	const starts = ({ title }) => title.toLowerCase().startsWith(head);
	const ordered = [...found.filter(starts), ...found.filter((heading) => !starts(heading))];
	return ordered.map((heading) => ({ ...heading, kind: '', summary: '', count: 1 }));
}

/**
 * The names `q` is a part of, one hit for the overloads of each: those it names in full
 * apart.
 * @param {Name[]} names
 * @param {string} q
 */
function named(names, q) {
	/** @type {{ name: Name, base: string, rank: number }[]} */
	const ranked = [];
	for (const name of names) {
		const base = overloads_anchor(name.a);
		const rank = rank_of(name, base, q);
		if (rank >= 0) ranked.push({ name, base, rank });
	}
	ranked.sort(
		(a, b) =>
			a.rank - b.rank ||
			a.base.length - b.base.length ||
			a.name.m.localeCompare(b.name.m) ||
			a.base.localeCompare(b.base)
	);
	/** @type {Map<string, { hit: Hit, rank: number }>} */
	const found = new Map();
	for (const { name, base, rank } of ranked) {
		const key = `${name.m}/${base}`;
		const seen = found.get(key);
		if (seen) seen.hit.count++;
		else if (found.size < LIMIT) found.set(key, { hit: hit_of(name, base), rank });
	}
	const hits = [...found.values()];
	return {
		exact: hits.filter(({ rank }) => rank === 0).map(({ hit }) => hit),
		others: hits.filter(({ rank }) => rank > 0).map(({ hit }) => hit)
	};
}

/**
 * @param {Name} name
 * @param {string} base
 * @returns {Hit}
 */
const hit_of = (name, base) => ({
	title: base,
	where: name.m,
	href: address_of(name.root + name.m + '/', name.a),
	kind: name.k,
	summary: name.s.replaceAll('`', ''),
	count: 1
});

/**
 * 0 for the declaration `q` names, then the further the less it says; -1 for none.
 * @param {Entry} entry
 * @param {string} base  its anchor without an overload's `~n`
 * @param {string} q     the query, in lower case
 */
function rank_of(entry, base, q) {
	const name = entry.n.toLowerCase();
	const lower = base.toLowerCase();
	const qualified = `${entry.m}.${lower}`.toLowerCase();
	if (lower === q || qualified === q || qualified.endsWith(`/${q}`)) return 0;
	// The member of a type: many types have a `name`.
	if (name === q) return 1;
	if (name.startsWith(q) || lower.startsWith(q)) return 2;
	if (qualified.includes(q)) return 3;
	return -1;
}

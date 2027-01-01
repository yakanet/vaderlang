// The header of a site made of several builds: the site of the language writes it
// once, and the references `vader doc` builds beside it show the same one.

/**
 * The header as its site writes it, each path from the root of that site. `headings` is
 * the index of its titles (`{ entries: Heading[] }`), and `references` are the
 * references every search reads.
 * @typedef {{ path: string, label: string, about?: string }} Section
 * @typedef {{ docs: Section[], sections: Section[], download: string, github: string, headings: string, references: string[] }} Description
 */

/**
 * The header as a page shows it, each path an address. Without `site`, a reference on
 * its own: its title stands for the sections.
 * @typedef {{ href: string, label: string, about?: string }} Link
 * @typedef {{ docs: Link[], sections: Link[], download: string, github: string, headings: string }} Site
 * @typedef {{ home: string, site: Site | null, references: string[] }} Header
 */

/**
 * @param {Description} description
 * @param {string} root  the address of the site, which ends with a slash
 * @returns {Header}
 */
export function header_at(description, root) {
	/** @param {Section} section */
	const link = ({ path, ...shown }) => ({ href: root + path, ...shown });
	return {
		home: root,
		site: {
			docs: description.docs.map(link),
			sections: description.sections.map(link),
			download: root + description.download,
			github: description.github,
			headings: root + description.headings
		},
		references: description.references.map((path) => root + path)
	};
}

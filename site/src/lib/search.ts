/** A heading of the site: its title, the page it is in, and its address. */
export type Entry = { title: string; where: string; href: string };

const LIMIT = 12;

/** The entries of `all` whose title holds every word of `text`, those that start with it first. */
export function search(all: Entry[], text: string): Entry[] {
	const words = text.toLowerCase().split(/\s+/).filter(Boolean);
	if (words.length === 0) return [];
	const found = all.filter((entry) => words.every((word) => entry.title.toLowerCase().includes(word)));
	const head = words.join(' ');
	const starts = (entry: Entry) => entry.title.toLowerCase().startsWith(head);
	return [...found.filter(starts), ...found.filter((entry) => !starts(entry))].slice(0, LIMIT);
}

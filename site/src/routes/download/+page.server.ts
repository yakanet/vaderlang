import { GITHUB } from '#lib/links.js';
import { content_parts } from '#lib/server/content.js';
import { PLATFORMS } from '#lib/server/platforms.js';

/** The ways to get Vader, a tab each: the archive of a platform, or the sources. */
const WAYS = [
	...PLATFORMS.map(({ id, os, section, archive, href }) => ({
		id,
		label: os,
		section,
		action: `Download ${archive}`,
		href
	})),
	{
		id: 'source',
		label: 'From source',
		section: 'build-from-source',
		action: 'Source code on GitHub',
		href: GITHUB
	}
];

export const load = () => {
	const { parts, rest } = content_parts(
		'download.md',
		WAYS.map((way) => way.section)
	);
	const ways = WAYS.map((way) => {
		const install = parts.get(way.section);
		if (install === undefined) throw new Error(`download.md has no section for ${way.label}`);
		return { ...way, install };
	});
	return { ways, rest };
};

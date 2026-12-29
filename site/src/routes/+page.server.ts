import fs from 'node:fs';
import path from 'node:path';
import type { ApiSite } from '#lib/links.js';
import { content_html, content_sections, showcase } from '#lib/server/content.js';
import { API_DIR } from '#lib/server/repo.js';

/** The size the API reference `site` gives of itself, "" when it is not built. */
function stats_of(site: ApiSite) {
	const file = path.join(API_DIR, site, 'stats.json');
	if (!fs.existsSync(file)) return '';
	const { modules, exports } = JSON.parse(fs.readFileSync(file, 'utf8'));
	return `${modules} modules \u00b7 ${exports} exports`;
}

export const load = () => ({
	stats: { lib: stats_of('lib'), vader: stats_of('vader') },
	showcase: showcase(),
	why: content_sections('why.md'),
	toolchain: content_html('toolchain.md')
});

// The types of a program, where TypeScript looks for them: `app.d.vader.ts` beside
// `app.vader`, with the option `allowArbitraryExtensions`.

import fs from 'node:fs';
import path from 'node:path';

const SUFFIX = '.d.vader.ts';

/** The type the declarations of a build take from the runtime beside them. */
const OPTIONS_IMPORT = /^import type \{ Options \} from '(\.\/runtime\/program)\.js';$/m;

/** Whether `file` is one that `write_declaration` writes. */
export const is_declaration = (file: string) => file.endsWith(SUFFIX);

/**
 * Write beside the program `file` the types `built` declares, whole: the folder of the
 * build, a cache, may go.
 */
export function write_declaration(file: string, built: string) {
	const text = fs.readFileSync(built, 'utf8').replace(OPTIONS_IMPORT, (_, options) => {
		return fs.readFileSync(path.join(path.dirname(built), `${options}.d.ts`), 'utf8');
	});
	const declaration = file.replace(/\.vader$/, SUFFIX);
	// An editor reads again a file that is written, even the same.
	if (fs.existsSync(declaration) && fs.readFileSync(declaration, 'utf8') === text) return;
	fs.writeFileSync(declaration, text);
}

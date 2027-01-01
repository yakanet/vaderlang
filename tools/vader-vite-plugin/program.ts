// A Vader program a page imports: what it is compiled from, and its last compile.

import { createHash } from 'node:crypto';
import fs from 'node:fs';
import path from 'node:path';
import { compile, type Compiler } from './compile.ts';
import { is_declaration, write_declaration } from './declaration.ts';

/** What makes a folder a project. */
const PROJECT_FILES = ['vader.json', 'build.vader'];
/** The folders of a project that hold none of its sources. */
const FOREIGN_FOLDERS = ['build', 'node_modules', '.git'];

/** What a compile gave. */
export interface Built {
	/** The JavaScript that starts the program. */
	script: string;
	warnings: string;
	/** When the compile began, which tells it from the one before. */
	began: number;
}

export class Program {
	/** The folder whose files the program is compiled from. */
	readonly folder: string;
	#file: string;
	#compiler: Compiler;
	/** Where the compiler writes the program, without an extension. */
	#out: string;
	#in_project: boolean;
	#changed = 0;
	#last: { began: number; done: Promise<Built> } | null = null;

	/**
	 * @param file   absolute, with `/` between its folders
	 * @param cache  the folder the programs are compiled to, written the same way
	 */
	constructor(file: string, compiler: Compiler, cache: string) {
		const project = project_of(file);
		this.folder = project ?? path.posix.dirname(file);
		this.#in_project = project !== null;
		this.#file = file;
		this.#compiler = compiler;
		const name = path.posix.basename(file, '.vader');
		const place = createHash('sha256').update(file).digest('hex').slice(0, 8);
		this.#out = `${cache}/${name}-${place}/${name}`;
	}

	/**
	 * Whether a change of `file` may change the program. Any file of a project may be read
	 * while the program is compiled; a program without a project often sits among the sources
	 * of the page, and only its modules and its interfaces count.
	 */
	may_read(file: string) {
		if (!file.startsWith(`${this.folder}/`) || is_declaration(file)) return false;
		const folders = file.slice(this.folder.length + 1).split('/').slice(0, -1);
		if (folders.some((folder) => FOREIGN_FOLDERS.includes(folder))) return false;
		return this.#in_project || is_source(file);
	}

	/** A file of the program changed, `when` in milliseconds since the Unix epoch. */
	touch(when: number) {
		this.#changed = Math.max(this.#changed, when);
	}

	/**
	 * The program compiled from its files as they are. Those who ask between two changes share
	 * one compile, and a change during a compile makes another follow it.
	 */
	built(): Promise<Built> {
		if (this.#last === null || this.#last.began <= this.#changed) {
			const began = Date.now();
			const before = this.#last?.done.catch(() => {});
			this.#last = { began, done: Promise.resolve(before).then(() => this.#compile(began)) };
		}
		return this.#last.done;
	}

	async #compile(began: number): Promise<Built> {
		fs.mkdirSync(path.dirname(this.#out), { recursive: true });
		const warnings = await compile(this.#compiler, this.#file, `${this.#out}.wasm`);
		write_declaration(this.#file, `${this.#out}.d.ts`);
		return { script: `${this.#out}.js`, warnings, began };
	}
}

/** Whether `file` is a source of a Vader program, whoever else reads it. */
export const is_source = (file: string) => /\.(vader|wit)$/.test(file);

/** The folder of the project `file` belongs to, null without one. */
function project_of(file: string): string | null {
	let folder = path.posix.dirname(file);
	for (;;) {
		if (PROJECT_FILES.some((name) => fs.existsSync(path.join(folder, name)))) return folder;
		const above = path.posix.dirname(folder);
		if (above === folder) return null;
		folder = above;
	}
}

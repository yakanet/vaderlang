// The compiler the repository builds and its folders, for the tests that build programs.

import { execFile } from 'node:child_process';
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import { promisify } from 'node:util';

export const REPO = path.resolve(import.meta.dirname, '../..');

/** The compiler the repository builds. */
export const COMPILER = path.join(REPO, 'build/vader');

/** Build for a browser what `args` name, in the way of `vader build`. */
export async function build(...args: string[]) {
	const env = { ...process.env, VADER_HOME: REPO };
	await promisify(execFile)(COMPILER, ['build', '--target=browser-wasm32', ...args], { env });
}

/** A fresh copy of the folder `source` of the repository, without what a build left there. */
export function copy_of(source: string) {
	const folder = fs.mkdtempSync(path.join(os.tmpdir(), 'vader-page-'));
	const built = path.join(REPO, source, 'build');
	fs.cpSync(path.join(REPO, source), folder, { recursive: true, filter: (file) => file !== built });
	return folder;
}

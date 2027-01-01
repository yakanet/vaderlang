// One run of `vader build` for a browser, and what it says of an error.

import { execFile } from 'node:child_process';
import { promisify } from 'node:util';

const run = promisify(execFile);

/** Where the compiler points: `[file:line:column] error[code] text`. */
const FIRST_ERROR = /^\[(?<file>.+):(?<line>\d+):(?<column>\d+)\] error\[(?<code>\w+)\] (?<text>.*)$/m;

/** The lines that say what the compiler did, among those about the program. */
const PROGRESS = /^(vader build: (wrote|built) .*|# Diagnostics)$/gm;

/** How to run the compiler. */
export interface Compiler {
	command: string;
	/** What `VADER_HOME` is for it; that of this process without one. */
	home: string | undefined;
	release: boolean;
}

/** An error of the program, in the shape Vite shows with its line of source. */
export class CompileError extends Error {
	override name = 'CompileError';
	/** All that the compiler said. */
	readonly diagnostics: string;
	readonly loc: { file: string; line: number; column: number } | undefined;

	constructor(diagnostics: string) {
		const first = FIRST_ERROR.exec(diagnostics)?.groups;
		super(first === undefined ? diagnostics : `[${first.code}] ${first.text}`);
		this.diagnostics = diagnostics;
		if (first !== undefined) {
			// Vite counts the columns from 0.
			this.loc = { file: first.file, line: Number(first.line), column: Number(first.column) - 1 };
		}
	}
}

/**
 * Compile the program `file` to `wasm`, with the JavaScript that starts it beside, and give
 * the warnings, empty without any.
 *
 * @param compiler
 * @param file  absolute: a WIT package is found twice from a relative path
 * @param wasm  in a folder that exists
 */
export async function compile(compiler: Compiler, file: string, wasm: string): Promise<string> {
	const argv = ['build', '--target=browser-wasm32', `--out=${wasm}`];
	if (compiler.release) argv.push('--release');
	const env = { ...process.env };
	if (compiler.home !== undefined) env.VADER_HOME = compiler.home;
	try {
		const { stderr } = await run(compiler.command, [...argv, file], { env, maxBuffer: Infinity });
		return said_in(stderr);
	} catch (thrown) {
		const error = thrown as NodeJS.ErrnoException & { stderr?: string };
		if (error.code === 'ENOENT') {
			throw new Error(`no Vader compiler at \`${compiler.command}\`: build or install it, or name one with the option \`compiler\``);
		}
		throw new CompileError(said_in(error.stderr ?? '') || error.message);
	}
}

const said_in = (output: string) => output.replace(PROGRESS, '').trim();

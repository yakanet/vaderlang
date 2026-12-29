// The worker of the playground: the command line of Vader, built for WASI, which
// compiles the program it is sent and runs it on its VM. The page stays free
// meanwhile, and stops a program by ending the worker.

import { MemoryFiles } from './files.js';
import { run_program } from './host.js';

/**
 * What the page sends: a program to run, and where the toolchain is, the core modules
 * of the compiler then the library.
 * @typedef {{ source: string, files: string[] }} Request
 */
/**
 * What the worker answers. A run ends with `done`; `cut` says that its output passed
 * the limit, which ended it.
 * @typedef {{ kind: 'output', stream: 'stdout' | 'stderr', text: string }
 *   | { kind: 'done', succeeded: boolean, cut: boolean, milliseconds: number }
 *   | { kind: 'failed', message: string }} Answer
 */

const HOME = '/vader';
const FOLDER = '/playground';

// What a run may print, so that a program that prints forever ends.
const MAX_OUTPUT_BYTES = 256 * 1024;
const MAX_WRITES = 10_000;

class OutputLimit extends Error {}

const encoder = new TextEncoder();

/** @param {Answer} answer */
const answer = (answer) => postMessage(answer);

/** @param {string} url */
async function fetched(url) {
	const response = await fetch(url);
	if (!response.ok) throw new Error(`${url} answered ${response.status}`);
	return response;
}

/** @param {string[]} files */
async function load([memory, compiler, library]) {
	const [memory_module, program, texts] = await Promise.all([
		WebAssembly.compileStreaming(fetched(memory)),
		WebAssembly.compileStreaming(fetched(compiler)),
		fetched(library).then((response) => response.json())
	]);
	const files = new MemoryFiles();
	for (const [path, text] of Object.entries(texts)) files.write(`${HOME}/${path}`, encoder.encode(text));
	return { modules: [memory_module, program], library: files };
}

/** @type {ReturnType<typeof load> | undefined} */
let loaded;

/** @param {Request} request */
async function run({ source, files: toolchain }) {
	loaded ??= load(toolchain);
	const { modules, library } = await loaded;
	const files = library.copy();
	files.write(`${FOLDER}/main.vader`, encoder.encode(source));

	let bytes_left = MAX_OUTPUT_BYTES;
	let writes_left = MAX_WRITES;
	/** @param {'stdout' | 'stderr'} stream */
	const sink = (stream) => {
		const decoder = new TextDecoder();
		return (/** @type {Uint8Array} */ bytes) => {
			bytes_left -= bytes.length;
			writes_left -= 1;
			if (bytes_left < 0 || writes_left < 0) throw new OutputLimit();
			answer({ kind: 'output', stream, text: decoder.decode(bytes, { stream: true }) });
		};
	};

	const start = performance.now();
	let succeeded = false;
	let cut = false;
	try {
		succeeded = await run_program(modules, {
			args: ['vader', 'run', 'main.vader'],
			env: { VADER_HOME: HOME },
			cwd: FOLDER,
			files,
			stdout: sink('stdout'),
			stderr: sink('stderr')
		});
	} catch (error) {
		if (!(error instanceof OutputLimit)) throw error;
		cut = true;
	}
	answer({ kind: 'done', succeeded, cut, milliseconds: performance.now() - start });
}

/** @param {MessageEvent<Request>} message */
onmessage = async ({ data }) => {
	try {
		await run(data);
	} catch (error) {
		answer({ kind: 'failed', message: String(error) });
	}
};

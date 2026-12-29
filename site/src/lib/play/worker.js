// The worker of the playground: the command line of Vader, built for WASI, which
// compiles the program it is sent, then runs it on its VM or writes a stage of it. The page stays free
// meanwhile, and stops a program by ending the worker.

import { MemoryFiles } from './files.js';
import { run_program } from './host.js';
import { own_part, stage_command } from './stages.js';

/** @typedef {'run' | import('./stages.js').Stage} Job */
/**
 * What the page sends: a program, to run or to show a stage of, and where the toolchain
 * is, the core modules of the compiler then the library; or, for the program that asked,
 * the text it reads on stdin, null for its end.
 * @typedef {{ job: Job, source: string, files: string[] }} Request
 * @typedef {{ input: string | null }} Input
 */
/**
 * What the worker answers. A job ends with `done`; `cut` says that its output passed
 * the limit, which ended it. A `stage` that is not `found` is what the compiler said
 * instead, as the errors of the program. `input` asks for an `Input`.
 * @typedef {{ kind: 'output', stream: 'stdout' | 'stderr', text: string }
 *   | { kind: 'input' }
 *   | { kind: 'stage', found: boolean, text: string }
 *   | { kind: 'done', succeeded: boolean, cut: boolean, milliseconds: number }
 *   | { kind: 'failed', message: string }} Answer
 */

const HOME = '/vader';
const FOLDER = '/playground';
const FILE = 'main.vader';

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

/** What hands a run's output to the page as it comes, up to the limit. */
function output_writer() {
	let bytes_left = MAX_OUTPUT_BYTES;
	let writes_left = MAX_WRITES;
	/** @param {'stdout' | 'stderr'} stream */
	return (stream) => {
		const decoder = new TextDecoder();
		return (/** @type {Uint8Array} */ bytes) => {
			bytes_left -= bytes.length;
			writes_left -= 1;
			if (bytes_left < 0 || writes_left < 0) throw new OutputLimit();
			answer({ kind: 'output', stream, text: decoder.decode(bytes, { stream: true }) });
		};
	};
}

/** @type {(input: string | null) => void} */
let give_input = () => {};

/** @param {Request} request */
async function perform({ job, source, files: toolchain }) {
	loaded ??= load(toolchain);
	const { modules, library } = await loaded;
	const files = library.copy();
	files.write(`${FOLDER}/${FILE}`, encoder.encode(source));
	/**
	 * @param {string[]} args
	 * @param {(stream: 'stdout' | 'stderr') => (bytes: Uint8Array) => void} writer
	 * @param {() => Promise<Uint8Array | null>} stdin
	 */
	const vader = (args, writer, stdin) =>
		run_program(modules, {
			args,
			env: { VADER_HOME: HOME },
			cwd: FOLDER,
			files,
			stdin,
			stdout: writer('stdout'),
			stderr: writer('stderr')
		});

	// How long the program waited for the reader, which is not its own time.
	let waited = 0;
	/** What the program reads next on stdin, asked of the page. */
	const read_input = async () => {
		const asked = performance.now();
		answer({ kind: 'input' });
		/** @type {string | null} */
		const input = await new Promise((resolve) => (give_input = resolve));
		waited += performance.now() - asked;
		if (input === null) return null;
		return encoder.encode(input);
	};

	const start = performance.now();
	let succeeded = false;
	let cut = false;
	if (job === 'run') {
		try {
			succeeded = await vader(['vader', 'run', FILE], output_writer(), read_input);
		} catch (error) {
			if (!(error instanceof OutputLimit)) throw error;
			cut = true;
		}
	} else {
		const decoder = new TextDecoder();
		let dump = '';
		const write = (/** @type {Uint8Array} */ bytes) => {
			dump += decoder.decode(bytes, { stream: true });
		};
		await vader(stage_command(job, FILE), () => write, async () => null);
		const own = own_part(job, source, dump);
		succeeded = own !== null;
		answer({ kind: 'stage', found: succeeded, text: own ?? dump.trim() });
	}
	answer({ kind: 'done', succeeded, cut, milliseconds: performance.now() - start - waited });
}

/** @param {MessageEvent<Request | Input>} message */
onmessage = async ({ data }) => {
	if ('input' in data) {
		give_input(data.input);
		return;
	}
	try {
		await perform(data);
	} catch (error) {
		answer({ kind: 'failed', message: String(error) });
	}
};

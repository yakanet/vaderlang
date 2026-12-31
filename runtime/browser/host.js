/// <reference path="./jspi.d.ts" />

// The host of a program `vader build` wrote for WASM, in the browser: what `wasmtime run`
// gives a component, over files in memory. A `browser-wasm32` build is one core module
// (`program.js`), a `wasi-wasm32` one a component around it.
//
// The core module imports two sorts of functions, which take and return integers alone,
// a string or a record going through the linear memory as the canonical ABI lays it out
// (`CanonicalABI.md` of the `WebAssembly/component-model` repository):
//
// - the functions of WASI 0.3 it calls (`runtime/wasi/`), under the name of their
//   interface;
// - the canonical built-ins, under `canonical`: streams, futures, waitable sets and
//   threads, which it holds by integer handles.
//
// Nothing here waits but a clock and stdin: a file is read, and an output written, before
// the call returns, so any other stream, and a future, is always ready.

import {
	CALL_RETURNED,
	copy_status,
	Handles,
	LateStream,
	LinearMemory,
	set_reading,
	start_call,
	success,
	WASI_VERSION
} from './abi.js';
import { filesystem } from './filesystem.js';
import { Threads } from './threads.js';

/** @typedef {import('./files.js').MemoryFiles} MemoryFiles */
/** @typedef {import('./abi.js').Sink} Sink */
/** @typedef {import('./abi.js').WaitableSet} WaitableSet */

/**
 * What a program runs with: its command line, its environment, the folder its
 * relative paths start from, the files it sees, where its output goes, and what it reads:
 * `stdin` gives the next bytes, null at the end.
 * @typedef {{
 *   args: string[],
 *   env: Record<string, string>,
 *   cwd: string,
 *   files: MemoryFiles,
 *   stdin: () => Promise<Uint8Array | null>,
 *   stdout: Sink,
 *   stderr: Sink
 * }} Setup
 */

const CLI = 'wasi:cli/';
const CLOCKS = 'wasi:clocks/';

// ---- the canonical built-ins --------------------------------------------------

// The type that follows the name of a built-in on a stream or a future.
const ELEMENT_TYPE = /^((?:stream|future)\.\S+) .*$/;

/**
 * @param {LinearMemory} memory
 * @param {Handles} handles
 * @param {Threads} threads
 * @param {WebAssembly.Table | undefined} table
 */
function canonical_builtins(memory, handles, threads, table) {
	/** @param {number} handle */
	const drop = (handle) => handles.drop(handle);

	// Hand the thread an event of `set`, written at `at`; 0 when there is none.
	/**
	 * @param {WaitableSet} set
	 * @param {number} at
	 * @returns {number}
	 */
	const take_event = (set, at) => {
		const handle = [...set.members].find((member) => handles.get(member).event);
		if (handle === undefined) return 0;
		const waitable = handles.get(handle);
		const [event, payload] = waitable.event;
		waitable.event = null;
		waitable.deliver();
		memory.set_u32(at, handle);
		memory.set_u32(at + 4, payload);
		return event;
	};

	return {
		// Both ends are one object: the call that takes the readable end sets the sink.
		'stream.new': () => {
			const stream = { sink: null };
			return BigInt(handles.add(stream)) | (BigInt(handles.add(stream)) << 32n);
		},
		/**
		 * @param {number} writable
		 * @param {number} at
		 * @param {number} length
		 */
		'stream.write': (writable, at, length) => {
			handles.get(writable).sink(memory.bytes(at, length).slice());
			return length << 4;
		},
		/**
		 * @param {number} readable
		 * @param {number} at
		 * @param {number} max
		 */
		'stream.read': (readable, at, max) => copy_status(handles.get(readable).copy(at, max)),
		// Only a stream that waits has a read to cancel.
		/** @param {number} readable */
		'stream.cancel-read': (readable) => handles.get(readable).cancel(),
		'stream.drop-readable': drop,
		'stream.drop-writable': drop,
		/**
		 * @param {number} future
		 * @param {number} at
		 */
		'future.read': (future, at) => {
			handles.get(future).set(at);
			return 0;
		},
		'future.drop-readable': drop,
		'waitable-set.new': () => handles.add({ members: new Set(), waiter: null }),
		/**
		 * @param {number} waitable
		 * @param {number} set
		 */
		'waitable.join': (waitable, set) => {
			const joining = handles.get(waitable);
			if (handles.has(joining.set)) handles.get(joining.set).members.delete(waitable);
			joining.set = set;
			if (set) handles.get(set).members.add(waitable);
		},
		'waitable-set.wait': new WebAssembly.Suspending(
			/**
			 * @param {number} handle
			 * @param {number} at
			 */
			(handle, at) => {
				/** @type {WaitableSet} */
				const set = handles.get(handle);
				const event = take_event(set, at);
				if (event) return event;
				set.waiter = threads.running;
				return threads.suspend().then(() => take_event(set, at));
			}
		),
		/**
		 * @param {number} handle
		 * @param {number} at
		 */
		'waitable-set.poll': (handle, at) => take_event(handles.get(handle), at),
		'waitable-set.drop': drop,
		'subtask.cancel': () => CALL_RETURNED,
		'subtask.drop': drop,
		/**
		 * @param {number} slot
		 * @param {number} argument
		 */
		'thread.new-indirect': (slot, argument) => threads.create(table?.get(slot), argument),
		/** @param {number} index */
		'thread.resume-later': (index) => threads.resume_later(index),
		'thread.yield': new WebAssembly.Suspending(() => threads.yield()),
		'thread.suspend': new WebAssembly.Suspending(() => threads.suspend()),
		'thread.index': () => threads.running.index,
		'context.get': () => threads.running.context[0],
		/** @param {number} value */
		'context.set': (value) => {
			threads.running.context[0] = value;
		},
		'context.get 1': () => threads.running.context[1],
		/** @param {number} value */
		'context.set 1': (value) => {
			threads.running.context[1] = value;
		}
	};
}

// ---- the command line, the clocks and random bytes ----------------------------

/**
 * @param {LinearMemory} memory
 * @param {Handles} handles
 * @param {Threads} threads
 * @param {Setup} setup
 */
function command_line(memory, handles, threads, { args, env, cwd, stdin, stdout, stderr }) {
	/** @param {Sink} sink */
	const output = (sink) => ({
		/** @param {number} stream */
		'write-via-stream': (stream) => {
			handles.get(stream).sink = sink;
			return handles.add(success(memory));
		}
	});
	return {
		[`${CLI}stdout${WASI_VERSION}`]: output(stdout),
		[`${CLI}stderr${WASI_VERSION}`]: output(stderr),
		[`${CLI}stdin${WASI_VERSION}`]: {
			/** @param {number} at */
			'read-via-stream': (at) => set_reading(memory, handles, at, new LateStream(memory, handles, threads, stdin))
		},
		[`${CLI}environment${WASI_VERSION}`]: {
			/** @param {number} at */
			'get-environment': (at) =>
				memory.set_list(at, Object.entries(env), 16, (entry, [name, value]) => {
					memory.set_string(entry, name);
					memory.set_string(entry + 8, value);
				}),
			/** @param {number} at */
			'get-arguments': (at) => memory.set_list(at, args, 8, (entry, text) => memory.set_string(entry, text)),
			/** @param {number} at */
			'get-initial-cwd': (at) => {
				memory.set_u8(at, 1);
				memory.set_string(at + 4, cwd);
			}
		}
	};
}

/**
 * @param {LinearMemory} memory
 * @param {Handles} handles
 * @param {Threads} threads
 */
function clocks(memory, handles, threads) {
	return {
		[`${CLOCKS}monotonic-clock${WASI_VERSION}`]: {
			now: () => BigInt(Math.round(performance.now() * 1e6)),
			/** @param {bigint} nanoseconds */
			'wait-for': (nanoseconds) => {
				const elapsed = new Promise((resolve) => setTimeout(resolve, Number(nanoseconds) / 1e6));
				return start_call(handles, threads, elapsed);
			}
		},
		[`${CLOCKS}system-clock${WASI_VERSION}`]: {
			/** @param {number} at */
			now: (at) => {
				const milliseconds = Date.now();
				memory.set_u64(at, Math.floor(milliseconds / 1000));
				memory.set_u32(at + 8, (milliseconds % 1000) * 1e6);
			}
		}
	};
}

// The most bytes `getRandomValues` fills at once.
const RANDOM_CHUNK = 65536;

/** @param {LinearMemory} memory */
const random = (memory) => ({
	[`wasi:random/random${WASI_VERSION}`]: {
		/**
		 * @param {bigint} length
		 * @param {number} at
		 */
		'get-random-bytes': (length, at) => {
			const bytes = new Uint8Array(Number(length));
			for (let from = 0; from < bytes.length; from += RANDOM_CHUNK) {
				crypto.getRandomValues(bytes.subarray(from, from + RANDOM_CHUNK));
			}
			memory.set_numbers(at, bytes);
		},
		'get-random-u64': () => crypto.getRandomValues(new BigUint64Array(1))[0]
	}
});

// ---- a run --------------------------------------------------------------------

/**
 * What a core module imports beside its functions: its memory, the function that takes
 * room in it for what the host writes, and the table of the functions it calls by slot.
 * @typedef {{
 *   memory: WebAssembly.Memory,
 *   realloc?: (old: number, old_size: number, align: number, size: number) => number,
 *   table?: WebAssembly.Table
 * }} Support
 */

/**
 * The functions of interfaces, by interface and name, over the memory of a program.
 * @typedef {(memory: LinearMemory, handles: Handles, threads: Threads) => Record<string, Record<string, any>>} Interfaces
 */

/**
 * Run the component whose core modules are `modules`: the one that holds its memory,
 * then its own.
 * @param {WebAssembly.Module[]} modules
 * @param {Setup} setup
 * @returns {Promise<boolean>} whether `main` succeeded; rejected when the program
 *   traps, or with what a sink of `setup` threw.
 */
export async function run_component([memory_module, program], setup) {
	const support = (await WebAssembly.instantiate(memory_module)).exports;
	return run_program(program, /** @type {Support} */ (/** @type {unknown} */ (support)), setup);
}

/**
 * Run a core module.
 * @param {WebAssembly.Module} program
 * @param {Support} support
 * @param {Setup} setup
 * @param {Interfaces} interfaces  those it imports beside the ones of WASI.
 * @returns {Promise<boolean>} as `run_component`.
 */
export async function run_program(program, support, setup, interfaces = () => ({})) {
	const { realloc = () => 0, table } = support;
	const memory = new LinearMemory(support.memory, realloc);
	const handles = new Handles();
	const threads = new Threads();
	/** @type {Record<string, Record<string, any>>} */
	const provided = {
		...command_line(memory, handles, threads, setup),
		...clocks(memory, handles, threads),
		...random(memory),
		...filesystem(memory, handles, setup.files),
		...interfaces(memory, handles, threads),
		canonical: { ...support, ...canonical_builtins(memory, handles, threads, table) }
	};
	/** @type {WebAssembly.Imports} */
	const imports = {};
	for (const { module, name } of WebAssembly.Module.imports(program)) {
		const found = provided[module]?.[name.replace(ELEMENT_TYPE, '$1')];
		if (found === undefined) throw new Error(`the program imports ${name} of ${module}, which nothing here serves`);
		(imports[module] ??= {})[name] = found;
	}
	const instance = await WebAssembly.instantiate(program, imports);
	const run = WebAssembly.promising(/** @type {Function} */ (instance.exports.run));
	const failed = await Promise.race([run(), threads.failure]);
	return failed === 0;
}

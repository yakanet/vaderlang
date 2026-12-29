// The host of a program `vader build --target=wasi-wasm32` wrote, in the browser:
// what `wasmtime run` gives it, over files in memory.
//
// The core module inside the component imports two sorts of functions, which take
// and return integers alone, a string or a record going through the linear memory
// as the canonical ABI lays it out (`CanonicalABI.md` of the
// `WebAssembly/component-model` repository):
//
// - the functions of WASI 0.3 it calls (`runtime/wasi/`), under the name of their
//   interface;
// - the canonical built-ins, under `canonical`: streams, futures, waitable sets and
//   threads, which it holds by integer handles.
//
// Nothing here waits but a clock: a file is read, and an output written, before the
// call returns, so a stream or a future is always ready.

import {
	byte_stream,
	CALL_RETURNED,
	Handles,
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
 * relative paths start from, the files it sees, and where its output goes.
 * @typedef {{
 *   args: string[],
 *   env: Record<string, string>,
 *   cwd: string,
 *   files: MemoryFiles,
 *   stdout: Sink,
 *   stderr: Sink
 * }} Setup
 */

const CLI = 'wasi:cli/';
const CLOCKS = 'wasi:clocks/';

// What a built-in answers: a copy that found the end of its stream, and the event of a
// call that returned meanwhile.
const COPY_DROPPED = 1;
const EVENT_SUBTASK = 1;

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

	/** @param {WaitableSet} set */
	const returned_call = (set) => [...set.members].find((handle) => handles.get(handle).done) ?? 0;

	/** @param {number} at @param {number} subtask */
	const report = (at, subtask) => {
		memory.set_u32(at, subtask);
		memory.set_u32(at + 4, CALL_RETURNED);
		return EVENT_SUBTASK;
	};

	return {
		// Both ends are one object: the call that takes the readable end sets the sink.
		'stream.new': () => {
			const stream = { sink: null };
			return BigInt(handles.add(stream)) | (BigInt(handles.add(stream)) << 32n);
		},
		/** @param {number} writable @param {number} at @param {number} length */
		'stream.write': (writable, at, length) => {
			handles.get(writable).sink(memory.bytes(at, length).slice());
			return length << 4;
		},
		/** @param {number} readable @param {number} at @param {number} max */
		'stream.read': (readable, at, max) => {
			const copied = handles.get(readable).copy(at, max);
			if (copied === 0) return COPY_DROPPED;
			return copied << 4;
		},
		'stream.cancel-read': () => 0,
		'stream.drop-readable': drop,
		'stream.drop-writable': drop,
		/** @param {number} future @param {number} at */
		'future.read': (future, at) => {
			handles.get(future).set(at);
			return 0;
		},
		'future.drop-readable': drop,
		'waitable-set.new': () => handles.add({ members: new Set(), waiter: null }),
		/** @param {number} waitable @param {number} set */
		'waitable.join': (waitable, set) => {
			const joining = handles.get(waitable);
			if (handles.has(joining.set)) handles.get(joining.set).members.delete(waitable);
			joining.set = set;
			if (set) handles.get(set).members.add(waitable);
		},
		'waitable-set.wait': new WebAssembly.Suspending(
			/** @param {number} handle @param {number} at */
			(handle, at) => {
				/** @type {WaitableSet} */
				const set = handles.get(handle);
				const returned = returned_call(set);
				if (returned) return report(at, returned);
				set.waiter = threads.running;
				return threads.suspend().then(() => report(at, returned_call(set)));
			}
		),
		/** @param {number} handle @param {number} at */
		'waitable-set.poll': (handle, at) => {
			const returned = returned_call(handles.get(handle));
			if (returned) return report(at, returned);
			return 0;
		},
		'waitable-set.drop': drop,
		/** @param {number} subtask */
		'subtask.cancel': (subtask) => {
			handles.get(subtask).done = true;
			return CALL_RETURNED;
		},
		'subtask.drop': drop,
		/** @param {number} slot @param {number} argument */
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

// ---- the command line and the clocks ------------------------------------------

/**
 * @param {LinearMemory} memory
 * @param {Handles} handles
 * @param {Setup} setup
 */
function command_line(memory, handles, { args, env, cwd, stdout, stderr }) {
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
		// Nothing to read: the input is at its end.
		[`${CLI}stdin${WASI_VERSION}`]: {
			/** @param {number} at */
			'read-via-stream': (at) => set_reading(memory, handles, at, byte_stream(memory, new Uint8Array(0)))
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

// ---- a run --------------------------------------------------------------------

/**
 * Run the program whose core modules are `modules`: the one that holds its memory,
 * then its own.
 * @param {WebAssembly.Module[]} modules
 * @param {Setup} setup
 * @returns {Promise<boolean>} whether `main` succeeded; rejected when the program
 *   traps, or with what a sink of `setup` threw.
 */
export async function run_program([memory_module, program], setup) {
	const support = (await WebAssembly.instantiate(memory_module)).exports;
	const { realloc, table } = support;
	const memory = new LinearMemory(
		/** @type {WebAssembly.Memory} */ (support.memory),
		/** @type {(old: number, old_size: number, align: number, size: number) => number} */ (realloc)
	);
	const handles = new Handles();
	const threads = new Threads();
	/** @type {Record<string, Record<string, any>>} */
	const provided = {
		...command_line(memory, handles, setup),
		...clocks(memory, handles, threads),
		...filesystem(memory, handles, setup.files),
		canonical: {
			...support,
			...canonical_builtins(memory, handles, threads, /** @type {WebAssembly.Table} */ (table))
		}
	};
	/** @type {WebAssembly.Imports} */
	const imports = {};
	for (const { module, name } of WebAssembly.Module.imports(program)) {
		const found = provided[module]?.[name.replace(ELEMENT_TYPE, '$1')];
		if (found === undefined) throw new Error(`the program imports ${name} of ${module}, which this page lacks`);
		(imports[module] ??= {})[name] = found;
	}
	const instance = await WebAssembly.instantiate(program, imports);
	const run = WebAssembly.promising(/** @type {Function} */ (instance.exports.run));
	const failed = await Promise.race([run(), threads.failure]);
	return failed === 0;
}

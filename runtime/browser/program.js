/// <reference path="./jspi.d.ts" />

// What starts a program `vader build --target=browser-wasm32` wrote, from the module it
// writes beside it: the program calls the functions of the page through the interfaces of
// WIT it imports, and `std` through the ones of WASI (`host.js`).

import { start_call } from './abi.js';
import { Calls } from './calls.js';
import { MemoryFiles } from './files.js';
import { run_program } from './host.js';
import { layout_of, lift, load, lower_one, store } from './values.js';

/** @typedef {import('./abi.js').Handles} Handles */
/** @typedef {import('./abi.js').LinearMemory} LinearMemory */
/** @typedef {import('./calls.js').Published} Published */
/** @typedef {import('./abi.js').Sink} Sink */
/** @typedef {import('./program.d.ts').Options} Options */
/** @typedef {import('./threads.js').Threads} Threads */
/** @typedef {import('./values.js').Flat} Flat */
/** @typedef {import('./values.js').Type} Type */

/**
 * A function of an interface, by its WIT type: `result` is null for one that returns nothing.
 * @typedef {{ params: Type[], result: Type, async: boolean }} Signature
 */

/** @typedef {Record<string, Record<string, Signature>>} Signatures  by interface and name. */
/** @typedef {Record<string, Record<string, (...args: any[]) => unknown>>} Functions  by interface and name. */

/**
 * What `vader build` says of a program: where its module is, the slots of its table and the
 * one of its allocator, null when nothing takes room, the interfaces the page serves, and the
 * functions the program publishes, null when it publishes none.
 * @typedef {{
 *   module: URL,
 *   slots: number,
 *   allocator: number | null,
 *   interfaces: Signatures,
 *   published: Published | null
 * }} Program
 */

// What a program tells this runtime and asks of it, as `runtime/vader/browser@0.1.0/` types it.
const PROGRAM_INTERFACE = 'vader:browser/program@0.1.0';
/** @type {Record<string, Signature>} */
const PROGRAM_SIGNATURES = {
	stopped: { params: ['string'], result: null, async: false },
	'next-call': { params: [], result: { tuple: ['string', 's32'] }, async: true }
};

// How many flat values a call passes at most, past which they are a record in the memory.
const MAX_FLAT = 16;
const MAX_FLAT_ASYNC = 4;

// ---- the functions of the page ----------------------------------------------------------

/**
 * `call`, as the module calls it. What goes wrong names the function, `name`.
 * @param {string} name
 * @param {Signature} signature
 * @param {(...args: any[]) => unknown} call
 * @param {LinearMemory} memory
 * @param {Handles} handles
 * @param {Threads} threads
 */
function lowered(name, { params, result, async: waits }, call, memory, handles, threads) {
	const taken = { tuple: params };
	let limit = MAX_FLAT;
	if (waits) limit = MAX_FLAT_ASYNC;
	const in_memory = layout_of(taken).flat.length > limit;

	/** @param {Flat[]} flat */
	const arguments_of = (flat) => {
		if (in_memory) return /** @type {any[]} */ (load(memory, Number(flat.shift()) >>> 0, taken));
		return /** @type {any[]} */ (lift(memory, taken, flat));
	};

	/**
	 * @param {unknown} error
	 * @returns {never}
	 */
	const fail = (error) => {
		let reason = error;
		if (error instanceof Error) reason = error.message;
		throw new Error(`${name}: ${reason}`, { cause: error });
	};
	/**
	 * @template {any[]} A, R
	 * @param {(...args: A) => R} step
	 */
	const named =
		(step) =>
		(/** @type {A} */ ...args) => {
			try {
				return step(...args);
			} catch (error) {
				return fail(error);
			}
		};

	if (waits) {
		return named((/** @type {Flat[]} */ ...flat) => {
			const returned = Promise.resolve(call(...arguments_of(flat))).catch(fail);
			const at = Number(flat.shift()) >>> 0;
			const deliver = named((/** @type {unknown} */ value) => {
				if (result !== null) store(memory, at, result, value);
			});
			return start_call(handles, threads, returned, deliver);
		});
	}
	const comes_flat = result !== null && layout_of(result).flat.length === 1;
	return named((/** @type {Flat[]} */ ...flat) => {
		const value = call(...arguments_of(flat));
		if (value instanceof Promise) throw new TypeError('it returned a promise, and its WIT type is not `async`');
		if (result === null) return;
		if (comes_flat) return lower_one(result, value);
		store(memory, Number(flat.shift()) >>> 0, result, value);
	});
}

/**
 * The functions `signatures` declares, taken from `functions`.
 * @param {Signatures} signatures
 * @param {Functions} functions
 * @returns {import('./host.js').Interfaces}
 */
function served(signatures, functions) {
	return (memory, handles, threads) => {
		/** @type {Record<string, Record<string, any>>} */
		const out = {};
		for (const [module, declared] of Object.entries(signatures)) {
			out[module] = {};
			for (const [name, signature] of Object.entries(declared)) {
				const call = functions[module]?.[name];
				if (typeof call !== 'function') throw new Error(`the program calls ${name} of ${module}, which the page does not give`);
				out[module][name] = lowered(`${name} of ${module}`, signature, call, memory, handles, threads);
			}
		}
		return out;
	};
}

// ---- what the page leaves out --------------------------------------------------------------

/**
 * What writes each line of an output to the console, and the end of one with no line end.
 * @param {(line: string) => void} log
 */
function console_lines(log) {
	const decoder = new TextDecoder();
	let line = '';
	return {
		/** @type {Sink} */
		write: (bytes) => {
			const lines = (line + decoder.decode(bytes, { stream: true })).split('\n');
			line = lines.pop() ?? '';
			lines.forEach(log);
		},
		end: () => {
			if (line !== '') log(line);
			line = '';
		}
	};
}

/**
 * @param {string} cwd  the folder the program starts in, made with those above it
 * @param {Record<string, string | Uint8Array>} given
 */
function memory_files(cwd, given) {
	const files = new MemoryFiles();
	files.make_folder('/tmp');
	files.make_folder(cwd);
	for (const [path, content] of Object.entries(given)) {
		if (typeof content === 'string') files.write(path, new TextEncoder().encode(content));
		else files.write(path, content);
	}
	return files;
}

// ---- a stop before the end ---------------------------------------------------------------

/** Why the program stops before its end. */
class Stop {
	/** Why the program stops, once it says so. @type {string | undefined} */
	#reason;

	/**
	 * The first reason is the one: a defer that runs after it may stop too.
	 * @param {string} reason
	 */
	says(reason) {
		this.#reason ??= reason;
	}

	/**
	 * What `start` is rejected with for `error`, which ended the program.
	 * @param {unknown} error
	 */
	error_for(error) {
		if (this.#reason === undefined) return error;
		return new Error(this.#reason, { cause: error });
	}
}

// ---- the start ------------------------------------------------------------------------------

/**
 * The modules compiled so far, by address. A browser optimises the code of a module as it
 * runs: compiled again at each start, a program would begin with slow code every time.
 * @type {Map<string, Promise<WebAssembly.Module>>}
 */
const compiled_modules = new Map();

/** @param {URL} address */
function compiled_module(address) {
	let module = compiled_modules.get(address.href);
	if (module === undefined) {
		module = compile(address);
		compiled_modules.set(address.href, module);
		// A download that failed is tried again at the next start.
		module.catch(() => compiled_modules.delete(address.href));
	}
	return module;
}

/** @param {URL} address */
async function compile(address) {
	const response = await fetch(address);
	if (!response.ok) throw new Error(`${address} answered ${response.status}`);
	return WebAssembly.compileStreaming(response);
}

/**
 * Run `program` in this page.
 * @param {Program} program
 * @param {Options & { page?: Functions }} options  `page` holds the functions it calls of the page.
 * @returns {Promise<any>} whether `main` succeeded, or what calls the published functions
 *   once `main` is over; rejected when the program stops before, or when a function of the page
 *   throws.
 */
export async function start_program({ module, slots, allocator, interfaces, published }, options = {}) {
	if (!('Suspending' in WebAssembly)) {
		throw new Error('this browser is too old for the program: it lacks JavaScript Promise Integration');
	}
	const compiled = await compiled_module(module);

	const table = new WebAssembly.Table({ element: 'anyfunc', initial: slots, maximum: slots });
	/** @type {import('./host.js').Support} */
	const support = { memory: new WebAssembly.Memory({ initial: 1 }), table };
	if (allocator !== null) {
		support.realloc = (_old, _old_size, align, size) => table.get(allocator)(size, align);
	}
	const stdout = console_lines(console.log);
	const stderr = console_lines(console.error);
	const cwd = options.cwd ?? '/';
	const setup = {
		args: [module.pathname, ...(options.args ?? [])],
		env: options.env ?? {},
		cwd,
		files: memory_files(cwd, options.files ?? {}),
		stdin: options.stdin ?? (async () => null),
		stdout: options.stdout ?? stdout.write,
		stderr: options.stderr ?? stderr.write
	};
	const flush = () => {
		stdout.end();
		stderr.end();
	};
	const stop = new Stop();
	const calls = new Calls(published ?? {});
	const values = calls.interfaces();
	const own = { [PROGRAM_INTERFACE]: { stopped: stop.says.bind(stop), 'next-call': calls.next.bind(calls) } };
	const provided = served(
		{ ...interfaces, ...values.signatures, [PROGRAM_INTERFACE]: PROGRAM_SIGNATURES },
		{ ...options.page, ...values.functions, ...own }
	);
	const run = async () => {
		try {
			return await run_program(compiled, support, setup, provided);
		} catch (error) {
			throw stop.error_for(error);
		} finally {
			flush();
		}
	};
	if (published === null) return run();
	const app = await calls.app_until(run());
	flush();
	return app;
}

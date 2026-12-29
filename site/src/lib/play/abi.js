// The canonical ABI of the component model, on the side of the host: the linear
// memory a program shares, the integers it holds its host's values by, and the
// streams, futures and calls among them (`CanonicalABI.md` of the
// `WebAssembly/component-model` repository).

/** @typedef {import('./threads.js').Threads} Threads */
/** @typedef {(bytes: Uint8Array) => void} Sink */

/** The version of the interfaces of WASI a program imports, as their names end. */
export const WASI_VERSION = '@0.3.0';

// What an async call answers: that it runs, beside its handle, or that it has returned.
const CALL_STARTED = 1;
export const CALL_RETURNED = 2;

// ---- the linear memory --------------------------------------------------------

const encoder = new TextEncoder();
const decoder = new TextDecoder();

// The values of the canonical ABI, read from and written to the linear memory. The
// memory may grow at any call: no view of it is kept.
export class LinearMemory {
	#memory;
	#realloc;

	/**
	 * @param {WebAssembly.Memory} memory
	 * @param {(old: number, old_size: number, align: number, size: number) => number} realloc
	 */
	constructor(memory, realloc) {
		this.#memory = memory;
		this.#realloc = realloc;
	}

	get view() {
		return new DataView(this.#memory.buffer);
	}

	/** @param {number} at @param {number} length */
	bytes(at, length) {
		return new Uint8Array(this.#memory.buffer, at, length);
	}

	/** @param {number} at @param {number} length */
	text(at, length) {
		return decoder.decode(this.bytes(at, length));
	}

	/** @param {number} at */
	u32(at) {
		return this.view.getUint32(at, true);
	}

	/** @param {number} at @param {number} value */
	set_u8(at, value) {
		this.view.setUint8(at, value);
	}

	/** @param {number} at @param {number} value */
	set_u32(at, value) {
		this.view.setUint32(at, value, true);
	}

	/** @param {number} at @param {number} value */
	set_u64(at, value) {
		this.view.setBigUint64(at, BigInt(value), true);
	}

	/** @param {number} at @param {string} text */
	set_string(at, text) {
		const encoded = encoder.encode(text);
		const room = this.#room(1, encoded.length);
		this.bytes(room, encoded.length).set(encoded);
		this.set_u32(at, room);
		this.set_u32(at + 4, encoded.length);
	}

	/**
	 * @template T
	 * @param {number} at
	 * @param {T[]} items
	 * @param {number} size  the bytes of an item, which align on 4.
	 * @param {(at: number, item: T) => void} set
	 */
	set_list(at, items, size, set) {
		const room = this.#room(4, items.length * size);
		items.forEach((item, i) => set(room + i * size, item));
		this.set_u32(at, room);
		this.set_u32(at + 4, items.length);
	}

	/** @param {number} align @param {number} size */
	#room(align, size) {
		if (size === 0) return align;
		return this.#realloc(0, 0, align, size);
	}
}

// ---- handles ------------------------------------------------------------------

/**
 * A call that has returned or not, and the set it joined, 0 for none.
 * @typedef {{ done: boolean, set: number }} Subtask
 * The calls a thread waits for, and that thread while it waits.
 * @typedef {{ members: Set<number>, waiter: import('./threads.js').Thread | null }} WaitableSet
 */

// What the module holds by an integer.
export class Handles {
	/** @type {Map<number, any>} */
	#held = new Map();
	#last = 0;

	/** @param {object} value */
	add(value) {
		this.#held.set(++this.#last, value);
		return this.#last;
	}

	/** @param {number} handle */
	get(handle) {
		const value = this.#held.get(handle);
		if (value === undefined) throw new Error(`the program uses the handle ${handle}, which names nothing`);
		return value;
	}

	/** @param {number} handle */
	has(handle) {
		return this.#held.has(handle);
	}

	/** @param {number} handle */
	drop(handle) {
		this.#held.delete(handle);
	}
}

// ---- streams, futures and calls -----------------------------------------------

/**
 * What a program reads: `copy` writes up to `max` items at `at`, and answers how many,
 * 0 at the end.
 * @typedef {{ copy: (at: number, max: number) => number }} Readable
 */

/**
 * @template T
 * @param {T[]} items
 * @param {number} size  the bytes of an item.
 * @param {(at: number, item: T) => void} set
 * @returns {Readable}
 */
export function list_stream(items, size, set) {
	let next = 0;
	return {
		copy: (at, max) => {
			const taken = items.slice(next, next + max);
			taken.forEach((item, i) => set(at + i * size, item));
			next += taken.length;
			return taken.length;
		}
	};
}

/**
 * @param {LinearMemory} memory
 * @param {Uint8Array} bytes
 * @param {number} from
 * @returns {Readable}
 */
export function byte_stream(memory, bytes, from = 0) {
	let next = from;
	return {
		copy: (at, max) => {
			const taken = bytes.subarray(next, next + max);
			memory.bytes(at, taken.length).set(taken);
			next += taken.length;
			return taken.length;
		}
	};
}

/**
 * A future of a `result<_, error-code>` that holds no error.
 * @param {LinearMemory} memory
 */
export const success = (memory) => ({
	/** @param {number} at */
	set: (at) => memory.set_u8(at, 0)
});

/**
 * Write what a read returns: its stream, and the future of how it ended.
 * @param {LinearMemory} memory
 * @param {Handles} handles
 * @param {number} at
 * @param {Readable} stream
 */
export function set_reading(memory, handles, at, stream) {
	memory.set_u32(at, handles.add(stream));
	memory.set_u32(at + 4, handles.add(success(memory)));
}

/**
 * What an async call that returns once `ended` settles answers its caller.
 * @param {Handles} handles
 * @param {Threads} threads
 * @param {Promise<unknown>} ended
 */
export function start_call(handles, threads, ended) {
	/** @type {Subtask} */
	const call = { done: false, set: 0 };
	ended.then(() => {
		call.done = true;
		if (!handles.has(call.set)) return;
		/** @type {WaitableSet} */
		const set = handles.get(call.set);
		if (set.waiter) threads.make_ready(set.waiter);
		set.waiter = null;
	});
	return (handles.add(call) << 4) | CALL_STARTED;
}

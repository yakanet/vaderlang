// The canonical ABI of the component model, on the side of the host: the linear
// memory a program shares, the integers it holds its host's values by, and the
// streams, futures and calls among them (`CanonicalABI.md` of the
// `WebAssembly/component-model` repository).

/** @typedef {import('./threads.js').Threads} Threads */
/** @typedef {(bytes: Uint8Array) => void} Sink */
/**
 * @typedef {Int8Array | Uint8Array | Int16Array | Uint16Array | Int32Array | Uint32Array
 *   | BigInt64Array | BigUint64Array | Float32Array | Float64Array} Numbers
 */

/** The version of the interfaces of WASI a program imports, as their names end. */
export const WASI_VERSION = '@0.3.0';

// What an async call answers: that it runs, beside its handle, or that it has returned.
const CALL_STARTED = 1;
export const CALL_RETURNED = 2;

// What a read of a stream answers when it has to wait, and at the end of the stream.
const COPY_BLOCKED = -1;
const COPY_DROPPED = 1;

// The events of a call that returned and of a read that ended.
const EVENT_SUBTASK = 1;
const EVENT_STREAM_READ = 2;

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

	/**
	 * @param {number} at
	 * @param {number} length
	 */
	bytes(at, length) {
		return new Uint8Array(this.#memory.buffer, at, length);
	}

	/**
	 * @param {number} at
	 * @param {number} length
	 */
	text(at, length) {
		return decoder.decode(this.bytes(at, length));
	}

	/** @param {number} at */
	u32(at) {
		return this.view.getUint32(at, true);
	}

	/**
	 * @param {number} at
	 * @param {number} value
	 */
	set_u8(at, value) {
		this.view.setUint8(at, value);
	}

	/**
	 * @param {number} at
	 * @param {number} value
	 */
	set_u32(at, value) {
		this.view.setUint32(at, value, true);
	}

	/**
	 * @param {number} at
	 * @param {number} value
	 */
	set_u64(at, value) {
		this.view.setBigUint64(at, BigInt(value), true);
	}

	/**
	 * @param {number} at
	 * @param {string} text
	 */
	set_string(at, text) {
		this.set_numbers(at, encoder.encode(text));
	}

	/**
	 * The numbers of a list, copied whole.
	 * @param {number} at
	 * @param {Numbers} numbers
	 */
	set_numbers(at, numbers) {
		const { buffer, byteOffset, byteLength, BYTES_PER_ELEMENT } = numbers;
		const room = this.#room(BYTES_PER_ELEMENT, byteLength);
		this.bytes(room, byteLength).set(new Uint8Array(buffer, byteOffset, byteLength));
		this.set_u32(at, room);
		this.set_u32(at + 4, numbers.length);
	}

	/**
	 * @template T
	 * @param {number} at
	 * @param {T[]} items
	 * @param {number} size  the bytes of an item.
	 * @param {(at: number, item: T) => void} set
	 * @param {number} align  what an item aligns on.
	 */
	set_list(at, items, size, set, align = 4) {
		const room = this.#room(align, items.length * size);
		items.forEach((item, i) => set(room + i * size, item));
		this.set_u32(at, room);
		this.set_u32(at + 4, items.length);
	}

	/**
	 * @param {number} align
	 * @param {number} size
	 */
	#room(align, size) {
		if (size === 0) return align;
		return this.#realloc(0, 0, align, size);
	}
}

// ---- handles ------------------------------------------------------------------

/**
 * What a thread waits for, by handle, and that thread while it waits.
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

/** A call or a stream a thread can wait for. */
class Waitable {
	/** The set it joined, 0 for none. */
	set = 0;
	/** @type {[number, number] | null} what happened to it that no thread was told yet, and its payload. */
	event = null;
	/** Write what it returns, on the thread told of its event: the room it takes is that thread's. */
	deliver = () => {};

	/**
	 * Tell what happened to it, and wake the thread that waits for it.
	 * @param {Handles} handles
	 * @param {Threads} threads
	 * @param {[number, number]} event
	 */
	signal(handles, threads, event) {
		this.event = event;
		if (!handles.has(this.set)) return;
		/** @type {WaitableSet} */
		const set = handles.get(this.set);
		if (set.waiter) threads.make_ready(set.waiter);
		set.waiter = null;
	}
}

// ---- streams, futures and calls -----------------------------------------------

/**
 * What a program reads: `copy` writes up to `max` items at `at`, and answers how many,
 * 0 at the end, null when none has come yet.
 * @typedef {{ copy: (at: number, max: number) => number | null }} Readable
 */

/**
 * What a read that copied `count` items answers, null for one that waits.
 * @param {number | null} count
 */
export function copy_status(count) {
	if (count === null) return COPY_BLOCKED;
	if (count === 0) return COPY_DROPPED;
	return count << 4;
}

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

/** A stream of bytes that come later: `source` gives the next ones, null at the end. */
export class LateStream extends Waitable {
	/** @type {Readable} */
	#come;
	#asked = false;
	#ended = false;
	/** @type {{ at: number, max: number } | null} the read that waits. */
	#read = null;
	#handles;
	#threads;
	#memory;
	#source;

	/**
	 * @param {LinearMemory} memory
	 * @param {Handles} handles
	 * @param {Threads} threads
	 * @param {() => Promise<Uint8Array | null>} source
	 */
	constructor(memory, handles, threads, source) {
		super();
		this.#memory = memory;
		this.#handles = handles;
		this.#threads = threads;
		this.#source = source;
		this.#come = byte_stream(memory, new Uint8Array(0));
	}

	/**
	 * @param {number} at
	 * @param {number} max
	 */
	copy(at, max) {
		const copied = this.#come.copy(at, max);
		if (copied !== 0 || this.#ended) return copied;
		this.#read = { at, max };
		if (!this.#asked) this.#ask();
		return null;
	}

	/** Give up the read that waits; what it answers. */
	cancel() {
		const status = this.event?.[1] ?? 0;
		this.event = null;
		this.#read = null;
		return status;
	}

	async #ask() {
		this.#asked = true;
		const bytes = await this.#source();
		this.#asked = false;
		this.#ended = bytes === null;
		this.#come = byte_stream(this.#memory, bytes ?? new Uint8Array(0));
		if (this.#read === null) return;
		const { at, max } = this.#read;
		this.#read = null;
		this.signal(this.#handles, this.#threads, [EVENT_STREAM_READ, copy_status(this.copy(at, max))]);
	}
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
 * What an async call that returns once `ended` settles answers its caller. A rejection
 * stops the program.
 * @template T
 * @param {Handles} handles
 * @param {Threads} threads
 * @param {Promise<T>} ended
 * @param {(value: T) => void} deliver  writes what it returns.
 */
export function start_call(handles, threads, ended, deliver = () => {}) {
	const call = new Waitable();
	const settle = (/** @type {T} */ value) => {
		call.deliver = () => deliver(value);
		call.signal(handles, threads, [EVENT_SUBTASK, CALL_RETURNED]);
	};
	ended.then(settle, (reason) => threads.fail(reason));
	return (handles.add(call) << 4) | CALL_STARTED;
}

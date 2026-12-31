// `wasi:filesystem`, over files in memory. A path is absolute, from the one folder
// the program is lent, `/`.

import { byte_stream, CALL_RETURNED, list_stream, set_reading, success, WASI_VERSION } from './abi.js';
import { resolve_path } from './files.js';

/** @typedef {import('./abi.js').Handles} Handles */
/** @typedef {import('./abi.js').LinearMemory} LinearMemory */
/** @typedef {import('./abi.js').Sink} Sink */
/** @typedef {import('./files.js').MemoryFiles} MemoryFiles */

// Cases of `descriptor-type` and of `error-code`, in the order of
// `runtime/wasi/filesystem@0.3.0/types.wit`.
const DIRECTORY = 2;
const REGULAR_FILE = 5;
const EXIST = 6;
const IS_DIRECTORY = 13;
const NO_ENTRY = 19;
const NOT_DIRECTORY = 23;
const NOT_EMPTY = 24;

// The flags of `open-flags`.
const OPEN_CREATE = 1;
const OPEN_DIRECTORY = 2;
const OPEN_EXCLUSIVE = 4;
const OPEN_TRUNCATE = 8;

// The bytes of a `directory-entry` and of a `descriptor-stat`, and where the
// payload of a `result` of each type starts.
const DIRECTORY_ENTRY_SIZE = 24;
const STAT_SIZE = 104;
const STAT_PAYLOAD = 8;
const PAYLOAD = 4;

/** @param {import('./files.js').File | null} node */
function descriptor_type(node) {
	if (node === null) return DIRECTORY;
	return REGULAR_FILE;
}

// Every call returns before it is waited for: its result is written, and it answers
// `CALL_RETURNED`.
/**
 * @param {LinearMemory} memory
 * @param {Handles} handles
 * @param {MemoryFiles} files
 */
export function filesystem(memory, handles, files) {
	/** @param {number} at */
	const succeed = (at) => {
		memory.set_u8(at, 0);
		return CALL_RETURNED;
	};
	/**
	 * @param {number} at
	 * @param {number} error
	 * @param {number} payload
	 */
	const fail = (at, error, payload = PAYLOAD) => {
		memory.set_u8(at, 1);
		memory.set_u8(at + payload, error);
		return CALL_RETURNED;
	};
	/**
	 * @param {number} descriptor
	 * @returns {string}
	 */
	const path_of = (descriptor) => handles.get(descriptor).path;
	/**
	 * @param {number} folder
	 * @param {number} at
	 * @param {number} length
	 */
	const path_at = (folder, at, length) => resolve_path(path_of(folder), memory.text(at, length));

	/** @param {string} path */
	const bytes_of = (path) => files.get(path)?.bytes ?? new Uint8Array(0);
	/**
	 * @param {number} at
	 * @param {string} path
	 */
	const remove = (at, path) => {
		if (files.get(path) === undefined) return fail(at, NO_ENTRY);
		files.remove(path);
		return succeed(at);
	};

	/**
	 * @param {number} at
	 * @param {string} path
	 */
	const stat = (at, path) => {
		const node = files.get(path);
		if (node === undefined) return fail(at, NO_ENTRY, STAT_PAYLOAD);
		memory.bytes(at, STAT_PAYLOAD + STAT_SIZE).fill(0);
		memory.set_u8(at + STAT_PAYLOAD, descriptor_type(node));
		memory.set_u64(at + STAT_PAYLOAD + 16, 1);
		memory.set_u64(at + STAT_PAYLOAD + 24, bytes_of(path).length);
		return CALL_RETURNED;
	};

	// Write what comes through `stream` to the file `path`, from `offset` on.
	/**
	 * @param {number} stream
	 * @param {string} path
	 * @param {number} offset
	 */
	const write_from = (stream, path, offset) => {
		const file = /** @type {import('./files.js').File} */ (files.get(path));
		let end = offset;
		handles.get(stream).sink = /** @type {Sink} */ (bytes) => {
			const grown = new Uint8Array(Math.max(file.bytes.length, end + bytes.length));
			grown.set(file.bytes);
			grown.set(bytes, end);
			file.bytes = grown;
			end += bytes.length;
		};
		return handles.add(success(memory));
	};

	/**
	 * @param {number} at
	 * @param {[string, import('./files.js').File | null]} entry
	 */
	const set_directory_entry = (at, [name, node]) => {
		memory.bytes(at, DIRECTORY_ENTRY_SIZE).fill(0);
		memory.set_u8(at, descriptor_type(node));
		memory.set_string(at + 16, name);
	};

	return {
		[`wasi:filesystem/preopens${WASI_VERSION}`]: {
			/** @param {number} at */
			'get-directories': (at) =>
				memory.set_list(at, ['/'], 12, (entry, path) => {
					memory.set_u32(entry, handles.add({ path }));
					memory.set_string(entry + 4, path);
				})
		},
		[`wasi:filesystem/types${WASI_VERSION}`]: {
			/** @param {number} descriptor */
			'[resource-drop]descriptor': (descriptor) => handles.drop(descriptor),
			/**
			 * @param {number} descriptor
			 * @param {bigint} offset
			 * @param {number} at
			 */
			'[method]descriptor.read-via-stream': (descriptor, offset, at) =>
				set_reading(memory, handles, at, byte_stream(memory, bytes_of(path_of(descriptor)), Number(offset))),
			/**
			 * @param {number} descriptor
			 * @param {number} stream
			 * @param {bigint} offset
			 */
			'[method]descriptor.write-via-stream': (descriptor, stream, offset) =>
				write_from(stream, path_of(descriptor), Number(offset)),
			/**
			 * @param {number} descriptor
			 * @param {number} stream
			 */
			'[method]descriptor.append-via-stream': (descriptor, stream) => {
				const path = path_of(descriptor);
				return write_from(stream, path, bytes_of(path).length);
			},
			/**
			 * @param {number} descriptor
			 * @param {number} at
			 */
			'[method]descriptor.read-directory': (descriptor, at) =>
				set_reading(
					memory,
					handles,
					at,
					list_stream(files.list(path_of(descriptor)), DIRECTORY_ENTRY_SIZE, set_directory_entry)
				),
			/**
			 * @param {number} folder
			 * @param {number} text
			 * @param {number} length
			 * @param {number} at
			 */
			'[method]descriptor.create-directory-at': (folder, text, length, at) => {
				const path = path_at(folder, text, length);
				if (files.get(path) !== undefined) return fail(at, EXIST);
				files.make_folder(path);
				return succeed(at);
			},
			/**
			 * @param {number} descriptor
			 * @param {number} at
			 */
			'[method]descriptor.stat': (descriptor, at) => stat(at, path_of(descriptor)),
			/**
			 * @param {number} folder
			 * @param {number} _flags
			 * @param {number} text
			 * @param {number} length
			 * @param {number} at
			 */
			'[method]descriptor.stat-at': (folder, _flags, text, length, at) =>
				stat(at, path_at(folder, text, length)),
			// Its parameters are too many to come flat: they are a record in the memory.
			/**
			 * @param {number} params
			 * @param {number} at
			 */
			'[method]descriptor.open-at': (params, at) => {
				const path = path_at(memory.u32(params), memory.u32(params + 8), memory.u32(params + 12));
				const [flags] = memory.bytes(params + 16, 1);
				const node = files.get(path);
				if (node === undefined && !(flags & OPEN_CREATE)) return fail(at, NO_ENTRY);
				if (node !== undefined && flags & OPEN_EXCLUSIVE) return fail(at, EXIST);
				if (node && flags & OPEN_DIRECTORY) return fail(at, NOT_DIRECTORY);
				if (node === undefined) files.write(path, new Uint8Array(0));
				if (node && flags & OPEN_TRUNCATE) node.bytes = new Uint8Array(0);
				memory.set_u32(at + PAYLOAD, handles.add({ path }));
				return succeed(at);
			},
			/**
			 * @param {number} folder
			 * @param {number} text
			 * @param {number} length
			 * @param {number} at
			 */
			'[method]descriptor.remove-directory-at': (folder, text, length, at) => {
				const path = path_at(folder, text, length);
				if (files.get(path)) return fail(at, NOT_DIRECTORY);
				if (files.list(path).length > 0) return fail(at, NOT_EMPTY);
				return remove(at, path);
			},
			/**
			 * @param {number} folder
			 * @param {number} text
			 * @param {number} length
			 * @param {number} at
			 */
			'[method]descriptor.unlink-file-at': (folder, text, length, at) => {
				const path = path_at(folder, text, length);
				if (files.get(path) === null) return fail(at, IS_DIRECTORY);
				return remove(at, path);
			},
			/**
			 * @param {number} params
			 * @param {number} at
			 */
			'[method]descriptor.rename-at': (params, at) => {
				const from = path_at(memory.u32(params), memory.u32(params + 4), memory.u32(params + 8));
				const to = path_at(memory.u32(params + 12), memory.u32(params + 16), memory.u32(params + 20));
				if (files.get(from) === undefined) return fail(at, NO_ENTRY);
				files.rename(from, to);
				return succeed(at);
			}
		}
	};
}

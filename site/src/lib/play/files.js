// The files a program run in the page sees: a tree kept in memory.

/**
 * A file. Its bytes are replaced, never changed in place: two trees may share them.
 * @typedef {{ bytes: Uint8Array }} File
 */

/** Files and folders by absolute path; a folder is `null`. */
export class MemoryFiles {
	/** @type {Map<string, File | null>} */
	#nodes = new Map([['/', null]]);

	/** A tree of the same files, which changes on its own. */
	copy() {
		const copied = new MemoryFiles();
		for (const [path, node] of this.#nodes) copied.#nodes.set(path, node && { ...node });
		return copied;
	}

	/**
	 * What `path` holds, `undefined` when there is nothing there.
	 * @param {string} path
	 */
	get(path) {
		return this.#nodes.get(path);
	}

	/**
	 * Write a file, and the folders above it.
	 * @param {string} path
	 * @param {Uint8Array} bytes
	 */
	write(path, bytes) {
		let slash = path.lastIndexOf('/');
		while (slash > 0) {
			this.#nodes.set(path.slice(0, slash), null);
			slash = path.lastIndexOf('/', slash - 1);
		}
		this.#nodes.set(path, { bytes });
	}

	/** @param {string} path */
	make_folder(path) {
		this.#nodes.set(path, null);
	}

	/** @param {string} path */
	remove(path) {
		this.#nodes.delete(path);
	}

	/**
	 * Move `from`, and what a folder holds with it.
	 * @param {string} from
	 * @param {string} to
	 */
	rename(from, to) {
		for (const [path, node] of [...this.#nodes]) {
			if (path !== from && !path.startsWith(`${from}/`)) continue;
			this.#nodes.delete(path);
			this.#nodes.set(to + path.slice(from.length), node);
		}
	}

	/**
	 * The names and the nodes directly inside the folder `path`.
	 * @param {string} path
	 * @returns {[string, File | null][]}
	 */
	list(path) {
		const prefix = `${path}/`.replace('//', '/');
		return [...this.#nodes]
			.filter(([p]) => p !== '/' && p.startsWith(prefix) && !p.includes('/', prefix.length))
			.map(([p, node]) => [p.slice(prefix.length), node]);
	}
}

/**
 * The absolute path `path` names from the folder `base`.
 * @param {string} base
 * @param {string} path
 */
export function resolve_path(base, path) {
	let full = `${base}/${path}`;
	if (path.startsWith('/')) full = path;
	/** @type {string[]} */
	const parts = [];
	for (const part of full.split('/')) {
		if (part === '..') parts.pop();
		else if (part !== '' && part !== '.') parts.push(part);
	}
	return `/${parts.join('/')}`;
}

// The calls a page makes to the functions a program publishes (`@published`).
//
// Once `main` is over, the program asks for the next call, `next-call`, and runs each on a
// thread of its own (`lib/std/runtime/published`): it takes the arguments and gives the result
// by the number of the call, through one function each that the compiler wrote.

import { copied } from './values.js';

/** @typedef {import('./program.js').Functions} Functions */
/** @typedef {import('./program.js').Signatures} Signatures */
/** @typedef {import('./values.js').Type} Type */

/** The functions a program publishes, by name: `result` is null for one that returns nothing. */
/** @typedef {Record<string, { params: Record<string, Type>, result: Type }>} Published */

/** @typedef {{ args: unknown[], resolve: (value: any) => void, reject: (reason: unknown) => void }} Running */

const VALUES = 'vader:published/calls@0.1.0';

export class Calls {
	#published;
	#app;
	/** The calls the program has not asked for yet: a name and a number each. @type {[string, number][]} */
	#queue = [];
	/** Takes the next call, while the program waits for it. @type {((call: [string, number]) => void) | null} */
	#waiting = null;
	/** The calls that have no answer yet, by number. @type {Map<number, Running>} */
	#running = new Map();
	#last = 0;
	/** Why the program answers no call any more. @type {{ reason: unknown } | null} */
	#ended = null;
	/** Whether `main` is over. */
	#started = false;
	#on_start = () => {};

	/** @param {Published} published */
	constructor(published) {
		this.#published = published;
		this.#app = Object.freeze(
			Object.fromEntries(Object.keys(published).map((name) => [name, (/** @type {unknown[]} */ ...args) => this.#call(name, args)]))
		);
	}

	/**
	 * What the page calls the functions by, once `main` is over; rejected when the program
	 * ends before.
	 * @param {Promise<boolean>} ended  the end of the program.
	 * @returns {Promise<Record<string, (...args: any[]) => Promise<any>>>}
	 */
	app_until(ended) {
		return new Promise((resolve, reject) => {
			this.#on_start = () => resolve(this.#app);
			/** @param {unknown} reason */
			const end = (reason) => {
				reject(reason);
				this.#end(reason);
			};
			// The program answers calls for as long as it lives: it ends by itself when `main` fails.
			ended.then(() => end(new Error('`main` did not return 0')), end);
		});
	}

	/**
	 * The functions the arguments and the results cross through.
	 * @returns {{ signatures: Signatures, functions: Functions }}
	 */
	interfaces() {
		/** @type {Signatures[string]} */
		const signatures = {};
		/** @type {Functions[string]} */
		const functions = {};
		for (const [name, { params, result }] of Object.entries(this.#published)) {
			Object.entries(params).forEach(([param, type], i) => {
				signatures[`${name}/${i}/${param}`] = { params: ['s32'], result: type, async: false };
				functions[`${name}/${i}/${param}`] = (number) => this.#take(number, i);
			});
			const taken = ['s32'];
			if (result !== null) taken.push(result);
			signatures[name] = { params: taken, result: null, async: false };
			functions[name] = (number, value) => this.#answer(number, value);
		}
		return {
			signatures: { [VALUES]: signatures },
			functions: { [VALUES]: functions }
		};
	}

	/**
	 * A wrong argument rejects the call, which the program never hears of.
	 * @param {string} name
	 * @param {unknown[]} args
	 */
	async #call(name, args) {
		if (this.#ended) throw this.#ended.reason;
		const params = Object.entries(this.#published[name].params);
		if (args.length !== params.length) throw new TypeError(`${name}: expected ${params.length} arguments, got ${args.length}`);
		const taken = params.map(([param, type], i) => {
			try {
				return copied(type, args[i]);
			} catch (error) {
				throw new TypeError(`${name}: ${param}: ${/** @type {Error} */ (error).message}`, { cause: error });
			}
		});
		const number = (this.#last = (this.#last + 1) | 0);
		return new Promise((resolve, reject) => {
			this.#running.set(number, { args: taken, resolve, reject });
			if (this.#waiting) this.#waiting([name, number]);
			else this.#queue.push([name, number]);
			this.#waiting = null;
		});
	}

	/**
	 * The next call of the page; the first request says that `main` is over.
	 * @returns {Promise<[string, number]>}
	 */
	next() {
		if (!this.#started) {
			this.#started = true;
			this.#on_start();
		}
		return new Promise((resolve) => {
			const call = this.#queue.shift();
			if (call) resolve(call);
			else this.#waiting = resolve;
		});
	}

	/**
	 * The program takes each argument once: the call keeps none it has.
	 * @param {number} number
	 * @param {number} i
	 */
	#take(number, i) {
		const args = this.#running.get(number)?.args ?? [];
		const taken = args[i];
		args[i] = undefined;
		return taken;
	}

	/**
	 * @param {number} number
	 * @param {unknown} value
	 */
	#answer(number, value) {
		this.#running.get(number)?.resolve(value);
		this.#running.delete(number);
	}

	/**
	 * The program has ended: no call will have its answer.
	 * @param {unknown} reason
	 */
	#end(reason) {
		this.#ended = { reason };
		// No promise says it to the page.
		if (this.#started && this.#running.size === 0) reportError(reason);
		for (const { reject } of this.#running.values()) reject(reason);
		this.#running.clear();
	}
}

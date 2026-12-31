/// <reference path="./jspi.d.ts" />

// The threads of the component model, over JavaScript Promise Integration: a
// thread that waits leaves its WebAssembly stack suspended on a promise.
//
// One thread runs at a time, and the next one is resumed only once it blocks or
// ends: the module asks which thread runs (`thread.index`, `context.get`), and two
// promises settled together would interleave their threads before either answers.

/**
 * A thread: its index, the context the module keeps for it, and what gives it its
 * turn, which starts it, then resumes it.
 * @typedef {{ index: number, context: [number, number], go: () => void }} Thread
 */

export class Threads {
	/** @type {Thread} */
	#main = { index: 1, context: [0, 0], go: () => {} };
	#all = new Map([[1, this.#main]]);
	/** @type {Thread[]} */
	#ready = [];
	/** @type {Thread | undefined} */
	#running = this.#main;
	#last = 1;
	/** @type {(reason: unknown) => void} */
	#fail = () => {};
	/** Rejected with what stops a thread other than the main one. */
	failure = new Promise((_, reject) => {
		this.#fail = reject;
	});

	/**
	 * Stop the program.
	 * @param {unknown} reason
	 */
	fail(reason) {
		this.#fail(reason);
	}

	/** The thread that runs. */
	get running() {
		return /** @type {Thread} */ (this.#running);
	}

	/**
	 * A thread that runs `entry(argument)` once made ready; its index.
	 * @param {Function} entry  a function of the module.
	 * @param {number} argument
	 */
	create(entry, argument) {
		const index = ++this.#last;
		const run = WebAssembly.promising(entry);
		const end = () => {
			this.#all.delete(index);
			this.#run_next();
		};
		this.#all.set(index, { index, context: [0, 0], go: () => run(argument).then(end, this.#fail) });
		return index;
	}

	/** @param {number} index */
	resume_later(index) {
		this.make_ready(/** @type {Thread} */ (this.#all.get(index)));
	}

	/** @param {Thread} thread */
	make_ready(thread) {
		this.#ready.push(thread);
		if (!this.#running) this.#run_next();
	}

	/** Suspend the running thread until something makes it ready. */
	suspend() {
		const me = this.running;
		return new Promise((resolve) => {
			me.go = () => resolve(0);
			queueMicrotask(() => this.#run_next());
		});
	}

	/** Let the threads ready before the running one run. */
	yield() {
		if (this.#ready.length === 0) return 0;
		this.#ready.push(this.running);
		return this.suspend();
	}

	#run_next() {
		this.#running = this.#ready.shift();
		this.#running?.go();
	}
}

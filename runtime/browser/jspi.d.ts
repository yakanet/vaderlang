// JavaScript Promise Integration, which the DOM library of TypeScript does not declare yet.

declare namespace WebAssembly {
	/** An import that suspends the program until the promise `call` returns settles. */
	class Suspending {
		constructor(call: Function);
	}
	/** An export whose calls return a promise, settled once the program is done with them. */
	function promising(exported: Function): (...args: unknown[]) => Promise<unknown>;
}

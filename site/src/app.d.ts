declare global {
	namespace App {}

	// JavaScript Promise Integration, which TypeScript's libraries lack.
	namespace WebAssembly {
		class Suspending {
			constructor(import_function: Function);
		}
		function promising(exported: Function): (...args: unknown[]) => Promise<unknown>;
	}
}

export {};

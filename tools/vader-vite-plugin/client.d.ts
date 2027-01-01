// What an import of a `.vader` file gives until the plugin has compiled it, and written its
// own types beside it (`app.d.vader.ts`): those replace these.

declare module '*.vader' {
	/** The functions the program calls of the page. */
	export type Page = any;
	/** Run the program: its published functions, or whether its `main` succeeded. */
	export function start(page: Page, options?: object): Promise<any>;
}

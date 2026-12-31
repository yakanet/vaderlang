/** The window of the game in a page. */
export interface GameWindow {
	/** The functions of the page, which `start` takes. */
	page: Record<string, Record<string, (...args: any[]) => unknown>>;
	/** Stop the game, and leave the element that held it as it was. */
	close(): void;
}

/** Make the window of the game in `holder`, an empty element, and give it the focus. */
export function window_in(holder: HTMLElement): GameWindow;

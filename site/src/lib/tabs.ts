/** Only the selected tab of a row is in the tab order. */
export function tab_index(selected: boolean): 0 | -1 {
	if (selected) return 0;
	return -1;
}

/**
 * Move between the tabs of a row with the arrows.
 *
 * @param at      the tab `event` was pressed on, among `tabs`.
 * @param select  shows the tab it is given.
 */
export function press_tab(event: KeyboardEvent, at: number, tabs: HTMLElement[], select: (index: number) => void) {
	const step = { ArrowRight: 1, ArrowLeft: -1 }[event.key];
	if (step === undefined) return;
	event.preventDefault();
	const next = (at + step + tabs.length) % tabs.length;
	select(next);
	tabs[next].focus();
}

// The bar between the two panes of the playground: dragged, or moved with the arrows,
// it sets `--split`, the share of the width the first pane takes, or of the height when
// the bar is horizontal.

const STEP = 5;

/** @param {HTMLElement} bar */
export function wire_split(bar) {
	/** @param {string} name */
	const value = (name) => Number(bar.getAttribute(`aria-value${name}`));
	const panes = /** @type {HTMLElement} */ (bar.parentElement);
	const horizontal = bar.getAttribute('aria-orientation') === 'horizontal';

	/** @param {number} percent */
	const set_split = (percent) => {
		const split = Math.round(Math.min(value('max'), Math.max(value('min'), percent)));
		panes.style.setProperty('--split', `${split}%`);
		bar.setAttribute('aria-valuenow', String(split));
	};

	bar.addEventListener('pointerdown', (event) => {
		event.preventDefault();
		bar.setPointerCapture(event.pointerId);
	});
	bar.addEventListener('pointermove', (event) => {
		if (!bar.hasPointerCapture(event.pointerId)) return;
		const { left, top, width, height } = panes.getBoundingClientRect();
		if (horizontal) set_split(((event.clientY - top) / height) * 100);
		else set_split(((event.clientX - left) / width) * 100);
	});
	bar.addEventListener('keydown', (event) => {
		if (event.key === 'ArrowLeft' || event.key === 'ArrowUp') set_split(value('now') - STEP);
		else if (event.key === 'ArrowRight' || event.key === 'ArrowDown') set_split(value('now') + STEP);
	});
}

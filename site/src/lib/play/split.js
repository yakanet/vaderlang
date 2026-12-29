// The bar between the two panes of the playground: dragged, or moved with the arrows,
// it sets `--split`, the share of the width the first pane takes.

const STEP = 5;

/** @param {HTMLElement} bar */
export function wire_split(bar) {
	/** @param {string} name */
	const value = (name) => Number(bar.getAttribute(`aria-value${name}`));
	const panes = /** @type {HTMLElement} */ (bar.parentElement);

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
		const { left, width } = panes.getBoundingClientRect();
		set_split(((event.clientX - left) / width) * 100);
	});
	bar.addEventListener('keydown', (event) => {
		if (event.key === 'ArrowLeft') set_split(value('now') - STEP);
		else if (event.key === 'ArrowRight') set_split(value('now') + STEP);
	});
}

<script lang="ts">
	// The bar between two panes, dragged or moved with the arrows: it sets `percent`, the
	// share of their box the first one takes.

	type Props = { percent: number; orientation: 'horizontal' | 'vertical' };
	let { percent = $bindable(), orientation }: Props = $props();

	const MIN = 20;
	const MAX = 80;
	const STEP = 5;

	const move_to = (share: number) => {
		percent = Math.round(Math.min(MAX, Math.max(MIN, share)));
	};

	function grab(event: PointerEvent & { currentTarget: HTMLElement }) {
		event.preventDefault();
		event.currentTarget.setPointerCapture(event.pointerId);
	}

	function drag({ currentTarget: bar, pointerId, clientX, clientY }: PointerEvent & { currentTarget: HTMLElement }) {
		if (!bar.hasPointerCapture(pointerId) || !bar.parentElement) return;
		const { left, top, width, height } = bar.parentElement.getBoundingClientRect();
		if (orientation === 'horizontal') move_to(((clientY - top) / height) * 100);
		else move_to(((clientX - left) / width) * 100);
	}

	function press({ key }: KeyboardEvent) {
		if (key === 'ArrowLeft' || key === 'ArrowUp') move_to(percent - STEP);
		else if (key === 'ArrowRight' || key === 'ArrowDown') move_to(percent + STEP);
	}
</script>

<!-- svelte-ignore a11y_no_noninteractive_tabindex, a11y_no_noninteractive_element_interactions (a separator that moves takes the focus) -->
<div
	class="split"
	role="separator"
	tabindex="0"
	aria-label="Size of the program"
	aria-orientation={orientation}
	aria-valuemin={MIN}
	aria-valuemax={MAX}
	aria-valuenow={percent}
	onpointerdown={grab}
	onpointermove={drag}
	onkeydown={press}
></div>

<style>
	/* One pixel to see, more to grab. */
	.split {
		position: relative;
		width: 1px;
		background: var(--line);
		cursor: col-resize;
		touch-action: none;
	}
	.split::after {
		content: '';
		position: absolute;
		z-index: 1;
		inset: 0 -4px;
	}
	.split[aria-orientation='horizontal'] {
		width: auto;
		height: 1px;
		cursor: row-resize;
	}
	.split[aria-orientation='horizontal']::after {
		inset: -4px 0;
	}
	.split:is(:hover, :active, :focus-visible)::after {
		background: var(--accent);
		opacity: 0.5;
	}

	@media (max-width: 860px) {
		.split {
			display: none;
		}
	}
</style>

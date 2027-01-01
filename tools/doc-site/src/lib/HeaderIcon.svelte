<script module>
	/** The icons of the header, on a grid of 16. */
	const PATHS = {
		download: 'M8 2v8M4.5 6.5 8 10l3.5-3.5M2.5 13.5h11',
		system: 'M2 3h12v8H2zM5.5 14h5M8 11v3',
		light: 'M8 5a3 3 0 1 0 0 6 3 3 0 0 0 0-6M8 1v1.5M8 13.5V15M1 8h1.5M13.5 8H15M3 3l1.1 1.1M11.9 11.9 13 13M13 3l-1.1 1.1M4.1 11.9 3 13',
		dark: 'M13.5 9.6A5.8 5.8 0 0 1 6.4 2.5a5.8 5.8 0 1 0 7.1 7.1'
	};
	const GITHUB =
		'M8 0c4.42 0 8 3.58 8 8a8.01 8.01 0 0 1-5.45 7.59c-.4.08-.55-.17-.55-.38 0-.27.01-1.13.01-2.2 0-.75-.25-1.23-.54-1.48 1.78-.2 3.65-.88 3.65-3.95 0-.88-.31-1.59-.82-2.15.08-.2.36-1.02-.08-2.12 0 0-.67-.22-2.2.82-.64-.18-1.32-.27-2-.27s-1.36.09-2 .27c-1.53-1.03-2.2-.82-2.2-.82-.44 1.1-.16 1.92-.08 2.12-.51.56-.82 1.28-.82 2.15 0 3.06 1.86 3.75 3.64 3.95-.23.2-.44.55-.51 1.07-.46.21-1.61.55-2.33-.66-.15-.24-.6-.83-1.23-.82-.67.01-.27.38.01.53.34.19.73.9.82 1.13.16.45.68 1.31 2.69.94 0 .67.01 1.3.01 1.49 0 .21-.15.45-.55.38A8 8 0 0 1 0 8c0-4.42 3.58-8 8-8';
</script>

<script>
	/** @type {{ name: keyof typeof PATHS | 'github' }} */
	let { name } = $props();
</script>

<!-- What it stands for is named by the control that holds it. -->
<svg viewBox="0 0 16 16" aria-hidden="true">
	{#if name === 'github'}
		<path d={GITHUB} fill="currentColor" />
	{:else}
		<path d={PATHS[name]} />
	{/if}
</svg>

<style>
	svg {
		display: block;
		width: 1.1rem;
		height: 1.1rem;
	}
	path:not([fill]) {
		fill: none;
		stroke: currentColor;
		stroke-width: 1.5;
		stroke-linecap: round;
		stroke-linejoin: round;
	}
</style>

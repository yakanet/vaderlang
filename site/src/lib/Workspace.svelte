<script>
	// A program and what comes of it: the editor, and the output, the bytecode and the C
	// beside it, or under it when `stacked`. `play/play.js` drives it.

	// `?worker&url` bundles a script with what it imports, a script of the page too.
	import play_js from '#lib/play/play.js?worker&url';
	import worker_js from '#lib/play/worker.js?worker&url';

	/**
	 * @type {{
	 *   toolchain: { files: string[], grammars: string },
	 *   program: string,
	 *   introduction: string,
	 *   stacked?: boolean,
	 *   actions: import('svelte').Snippet
	 * }}
	 */
	let { toolchain, program, introduction, stacked = false, actions } = $props();

	const TABS = [
		{ name: 'output', label: 'Output' },
		{ name: 'bytecode', label: 'Bytecode' },
		{ name: 'c', label: 'C' }
	];

	/**
	 * The way the bar between the panes runs.
	 * @returns {'horizontal' | 'vertical'}
	 */
	function split_orientation() {
		if (stacked) return 'horizontal';
		return 'vertical';
	}

	/** @param {number} i */
	function tab_index(i) {
		if (i === 0) return 0;
		return -1;
	}
</script>

<svelte:head>
	<link rel="preload" as="fetch" crossorigin="anonymous" href={toolchain.grammars} />
	<script type="module" src={play_js}></script>
</svelte:head>

<div
	class="workspace"
	class:stacked
	data-playground
	data-worker={worker_js}
	data-files={toolchain.files.join(' ')}
	data-grammars={toolchain.grammars}
>
	<section class="pane" aria-labelledby="program-title">
		<div class="bar">
			<h2 class="tab" id="program-title">main.vader</h2>
			{@render actions()}
			<button class="button small" type="button" data-play="stop" disabled>Stop</button>
			<button class="button small primary" type="button" data-play="run" disabled>Run</button>
		</div>
		<div class="editor" data-play="edited">
			<div class="caret-line" data-play="caret-line"></div>
			<div class="numbers" aria-hidden="true"><pre class="text" data-play="numbers"></pre></div>
			<div class="source">
				<pre class="text" data-play="colours" aria-hidden="true"></pre>
				<textarea
					class="text"
					data-play="editor"
					aria-label="Source of the program"
					aria-describedby="editor-keys"
					spellcheck="false"
					autocomplete="off"
					autocapitalize="off"
					wrap="off">{program}</textarea
				>
			</div>
		</div>
		<p class="keys" id="editor-keys">
			<kbd>Ctrl</kbd> or <kbd>Cmd</kbd> + <kbd>Enter</kbd> runs. <kbd>Tab</kbd> indents;
			<kbd>Escape</kbd>, then <kbd>Tab</kbd>, leaves the editor.
		</p>
	</section>
	<!-- svelte-ignore a11y_no_noninteractive_tabindex (a separator that moves takes the focus) -->
	<div
		class="split"
		data-play="split"
		role="separator"
		tabindex="0"
		aria-label="Size of the program"
		aria-orientation={split_orientation()}
		aria-valuemin="20"
		aria-valuemax="80"
		aria-valuenow="50"
	></div>
	<section class="pane" aria-label="Result">
		<div class="bar">
			<div class="tabs" role="tablist" aria-label="Result">
				{#each TABS as { name, label }, i (name)}
					<button
						class="tab"
						id="{name}-tab"
						type="button"
						role="tab"
						aria-selected={i === 0}
						aria-controls="{name}-panel"
						tabindex={tab_index(i)}
						data-play="{name}-tab">{label}</button
					>
				{/each}
			</div>
			<span class="status" data-play="status" role="status"></span>
		</div>
		<div class="panel" id="output-panel" role="tabpanel" aria-labelledby="output-tab">
			<div class="text printed" data-play="output"><span class="intro"
					>{introduction}<noscript
						>The playground needs JavaScript.</noscript
					></span
				></div>
			<form class="input" data-play="input" hidden>
				<input
					class="text"
					data-play="input-line"
					aria-label="Line for the program to read"
					autocomplete="off"
					autocapitalize="off"
					spellcheck="false"
				/>
				<button class="button small">Send</button>
				<button class="button small" type="button" data-play="end-input">End of input</button>
			</form>
		</div>
		<div
			class="text printed stage"
			id="bytecode-panel"
			role="tabpanel"
			aria-labelledby="bytecode-tab"
			data-stage="bytecode"
			data-language="virt"
			hidden
		></div>
		<div
			class="text printed stage"
			id="c-panel"
			role="tabpanel"
			aria-labelledby="c-tab"
			data-stage="c"
			data-language="c"
			hidden
		></div>
	</section>
</div>

<style>
	.workspace {
		flex: 1;
		min-width: 0;
		min-height: 0;
		display: grid;
		grid-template-columns: minmax(0, var(--split, 50%)) auto minmax(0, 1fr);
	}
	.stacked {
		grid-template: minmax(0, var(--split, 60%)) auto minmax(0, 1fr) / minmax(0, 1fr);
	}
	.pane {
		container-type: inline-size;
		display: flex;
		flex-direction: column;
		min-width: 0;
		min-height: 0;
	}
	.bar {
		display: flex;
		flex-wrap: wrap;
		align-items: center;
		gap: var(--s1) var(--s2);
		min-height: 2.75rem;
		padding: 0 var(--s4) 0 0;
		background: var(--surface);
		border-bottom: var(--hair) solid var(--line);
		font-size: var(--step--1);
	}
	.bar > :first-child {
		margin-right: auto;
	}
	.tabs {
		align-self: stretch;
		display: flex;
	}
	/* The file, or what a pane shows, underlined over the border of its bar. */
	.tab {
		align-self: stretch;
		display: flex;
		align-items: center;
		margin-bottom: calc(-1 * var(--hair));
		padding: 0 var(--s4);
		background: none;
		border: 0;
		border-bottom: 2px solid var(--accent);
		color: var(--fg);
		font-size: inherit;
		font-weight: 700;
		white-space: nowrap;
	}
	button.tab {
		cursor: pointer;
	}
	.tab[aria-selected='false'] {
		border-bottom-color: transparent;
		color: var(--muted);
	}
	.tab[aria-selected='false']:hover {
		color: var(--fg);
	}
	/* A narrow pane keeps its controls on one line, without the name of the file. */
	@container (max-width: 30rem) {
		h2.tab {
			display: none;
		}
		.bar:has(> h2) {
			padding-left: var(--s4);
		}
	}
	.bar .button:disabled {
		opacity: 0.5;
		cursor: default;
	}
	.status {
		color: var(--muted);
		text-align: right;
	}

	/* The numbers, the coloured text and the text area share one box: only so does each
	   line fall beside its number, and each character under its own. */
	.text {
		margin: 0;
		padding: var(--s3) var(--s4);
		border: 0;
		font-family: var(--font-code);
		font-size: 0.875rem;
		font-variant-ligatures: none;
		line-height: 1.6;
		tab-size: 4;
	}
	.editor {
		position: relative;
		flex: 1;
		min-height: 0;
		display: grid;
		grid-template-columns: auto minmax(0, 1fr);
		overflow: hidden;
		background: var(--sunken);
	}
	.numbers,
	.source {
		position: relative;
		overflow: hidden;
	}
	.numbers {
		min-width: 3.25rem;
		border-right: var(--hair) solid var(--line);
		color: var(--muted);
		text-align: right;
		user-select: none;
	}
	.numbers .text {
		padding-inline: var(--s3);
	}
	.source .text {
		position: absolute;
		top: 0;
		left: 0;
	}
	textarea {
		width: 100%;
		height: 100%;
		resize: none;
		/* The caret and its line show the focus. */
		outline: none;
		background: none;
		color: var(--fg);
	}
	.caret-line {
		position: absolute;
		inset: var(--s3) 0 auto;
		height: calc(0.875rem * 1.6);
		background: var(--accent-wash);
		visibility: hidden;
	}
	.editor:global(.coloured):focus-within .caret-line {
		visibility: visible;
	}
	.editor:global(.coloured) textarea {
		color: transparent;
		caret-color: var(--fg);
	}
	.editor:global(.coloured) textarea::selection {
		color: transparent;
		background: color-mix(in srgb, var(--accent) 30%, transparent);
	}
	.keys {
		padding: var(--s1) var(--s4);
		border-top: var(--hair) solid var(--line);
		background: var(--surface);
		font-size: var(--step--1);
		color: var(--muted);
	}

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
	.stacked .split {
		width: auto;
		height: 1px;
		cursor: row-resize;
	}
	.stacked .split::after {
		inset: -4px 0;
	}
	.split:is(:hover, :active, :focus-visible)::after {
		background: var(--accent);
		opacity: 0.5;
	}

	.panel:not([hidden]) {
		flex: 1;
		min-height: 0;
		display: flex;
		flex-direction: column;
	}
	.input:not([hidden]) {
		display: flex;
		gap: var(--s2);
		align-items: center;
		padding: var(--s2) var(--s4);
		border-top: var(--hair) solid var(--line);
		background: var(--surface);
		font-size: var(--step--1);
	}
	.input input {
		flex: 1;
		min-width: 0;
		padding: var(--s1) var(--s2);
		border: var(--hair) solid var(--line);
		border-radius: var(--r1);
		background: var(--sunken);
		color: var(--fg);
	}
	.printed {
		flex: 1;
		min-height: 0;
		overflow: auto;
		background: var(--surface);
		white-space: pre-wrap;
		overflow-wrap: anywhere;
	}
	/* Code keeps its lines. */
	.stage {
		white-space: pre;
	}
	.stage :global([data-stream]) {
		white-space: pre-wrap;
	}
	.printed :global([data-stream='stdin']) {
		color: var(--accent-ink);
	}
	.printed :global([data-stream='stderr']) {
		color: var(--tk-k);
	}
	.intro {
		display: block;
		max-width: 34rem;
		color: var(--muted);
		font-family: var(--font-text);
		white-space: normal;
	}

	/* One pane over the other, and the page scrolls. */
	@media (max-width: 860px) {
		.workspace {
			grid-template: none / minmax(0, 1fr);
		}
		.editor {
			flex: none;
			height: 60dvh;
		}
		.split {
			display: none;
		}
		.printed {
			min-height: 40dvh;
		}
	}
	@media (pointer: coarse) {
		.keys {
			display: none;
		}
	}
</style>

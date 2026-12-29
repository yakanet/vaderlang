<script module lang="ts">
	/** What the buttons of a page do to the workspace they stand in. */
	export type Actions = { open: (program: string) => void; share: () => void };
</script>

<script lang="ts">
	// A program and what comes of it: the editor, and the output, the bytecode and the C
	// beside it, or under it when `stacked`.
	import { goto } from '$app/navigation';
	import { onMount, untrack, type Snippet } from 'svelte';
	import { fragment_of, program_of_address } from './play/address.js';
	import Editor from './play/Editor.svelte';
	import { load_highlighter } from './play/highlighter.js';
	import { Playground, type Panel } from './play/playground.svelte.js';
	import Split from './play/Split.svelte';
	import { press_tab, tab_index } from './tabs.js';

	type Props = {
		toolchain: { files: string[]; grammars: string };
		program: string;
		introduction: string;
		stacked?: boolean;
		actions: Snippet<[Actions]>;
	};
	let { toolchain, program, introduction, stacked = false, actions }: Props = $props();

	const STAGES = [
		{ name: 'bytecode', label: 'Bytecode', language: 'virt' },
		{ name: 'c', label: 'C', language: 'c' }
	] as const;
	const TABS: { name: Panel; label: string }[] = [{ name: 'output', label: 'Output' }, ...STAGES];

	// How long the reader stops typing before an open stage follows the program.
	const TYPING_PAUSE = 400;

	const playground = untrack(() => new Playground(toolchain.files, program));
	let split = $state(untrack(() => first_split()));
	let code_html: ((code: string, language: string) => string) | null = $state.raw(null);
	let editor: Editor;
	const tabs: HTMLElement[] = [];
	let line = $state('');
	let line_input: HTMLInputElement;

	function first_split() {
		if (stacked) return 60;
		return 50;
	}

	function split_orientation() {
		if (stacked) return 'horizontal';
		return 'vertical';
	}

	function open_address() {
		playground.source = program_of_address() ?? playground.source;
	}

	/** The program of the editor, for a page left and come back to. */
	export const program_now = () => playground.source;

	/** Put back a program `program_now` gave. */
	export const put_back = (program: string) => {
		playground.source = program;
	};

	const page_actions: Actions = {
		open: (program) => editor.replace(program),
		async share() {
			const address = new URL(fragment_of(playground.source), location.href);
			goto(address, { shallow: true, replace: true });
			try {
				await navigator.clipboard.writeText(address.href);
				playground.status = 'Link copied.';
			} catch {
				playground.status = 'The address of the page now holds the program.';
			}
		}
	};

	onMount(() => {
		open_address();
		playground.enable();
		load_highlighter(toolchain.grammars).then((loaded) => (code_html = loaded));
		return () => playground.close();
	});

	$effect(() => {
		void playground.source;
		const typing = setTimeout(() => playground.advance(), TYPING_PAUSE);
		return () => clearTimeout(typing);
	});

	$effect(() => {
		if (!playground.reading) return;
		line = '';
		line_input.focus();
	});

	function send_line(event: SubmitEvent) {
		event.preventDefault();
		playground.give_input(`${line}\n`);
	}

	const show_tab = (index: number) => playground.show(TABS[index].name);
</script>

<svelte:head>
	<link rel="preload" as="fetch" crossorigin="anonymous" href={toolchain.grammars} />
</svelte:head>
<svelte:window onhashchange={open_address} />

<div class="workspace" class:stacked style:--split="{split}%">
	<section class="pane" aria-labelledby="program-title">
		<div class="bar">
			<h2 class="tab" id="program-title">main.vader</h2>
			{@render actions(page_actions)}
			<button
				class="button small"
				type="button"
				data-play="stop"
				disabled={!playground.can_stop}
				onclick={() => playground.stop()}>Stop</button
			>
			<button
				class="button small primary"
				type="button"
				data-play="run"
				disabled={!playground.can_run}
				onclick={() => playground.run()}>Run</button
			>
		</div>
		<Editor
			bind:this={editor}
			bind:source={playground.source}
			{code_html}
			run={() => playground.run()}
		/>
	</section>
	<Split bind:percent={split} orientation={split_orientation()} />
	<section class="pane" aria-label="Result">
		<div class="bar">
			<div class="tabs" role="tablist" aria-label="Result">
				{#each TABS as { name, label }, i (name)}
					<button
						class="tab"
						id="{name}-tab"
						type="button"
						role="tab"
						aria-selected={name === playground.open}
						aria-controls="{name}-panel"
						tabindex={tab_index(name === playground.open)}
						data-play="{name}-tab"
						bind:this={tabs[i]}
						onclick={() => show_tab(i)}
						onkeydown={(event) => press_tab(event, i, tabs, show_tab)}>{label}</button
					>
				{/each}
			</div>
			<span class="status" data-play="status" role="status">{playground.status}</span>
		</div>
		<div
			class="panel"
			id="output-panel"
			role="tabpanel"
			aria-labelledby="output-tab"
			hidden={playground.open !== 'output'}
		>
			<div class="text printed" data-play="output">
				{#if playground.printed === null}
					<span class="intro">{introduction}<noscript>The playground needs JavaScript.</noscript></span>
				{:else}
					{#each playground.printed as { stream, text }, i (i)}<span data-stream={stream}>{text}</span>{/each}
				{/if}
			</div>
			<form class="input" data-play="input" hidden={!playground.reading} onsubmit={send_line}>
				<input
					class="text"
					data-play="input-line"
					aria-label="Line for the program to read"
					autocomplete="off"
					autocapitalize="off"
					spellcheck="false"
					bind:this={line_input}
					bind:value={line}
				/>
				<button class="button small">Send</button>
				<button
					class="button small"
					type="button"
					data-play="end-input"
					onclick={() => playground.give_input(null)}>End of input</button
				>
			</form>
		</div>
		{#each STAGES as { name, language } (name)}
			{@const stage = playground.stages[name]}
			<div
				class="text printed stage"
				id="{name}-panel"
				role="tabpanel"
				aria-labelledby="{name}-tab"
				data-stage={name}
				hidden={playground.open !== name}
			>
				{#if stage && !stage.found}<span data-stream="stderr">{stage.text}</span
					>{:else if stage && code_html}{@html code_html(stage.text, language)}{:else if stage}{stage.text}{/if}
			</div>
		{/each}
	</section>
</div>

<style>
	.workspace {
		flex: 1;
		min-width: 0;
		min-height: 0;
		display: grid;
		grid-template-columns: minmax(0, var(--split)) auto minmax(0, 1fr);
	}
	.stacked {
		grid-template: minmax(0, var(--split)) auto minmax(0, 1fr) / minmax(0, 1fr);
	}
	/* The numbers, the coloured text and the text area share one box: only so does each
	   line fall beside its number, and each character under its own. */
	.workspace :global(.text) {
		margin: 0;
		padding: var(--s3) var(--s4);
		border: 0;
		font-family: var(--font-code);
		font-size: 0.875rem;
		font-variant-ligatures: none;
		line-height: 1.6;
		tab-size: 4;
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
	.stage [data-stream] {
		white-space: pre-wrap;
	}
	.printed [data-stream='stdin'] {
		color: var(--accent-ink);
	}
	.printed [data-stream='stderr'] {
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
		.printed {
			min-height: 40dvh;
		}
	}
</style>

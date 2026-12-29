<script lang="ts">
	// A text area to edit a program in, with what it lacks: colours, line numbers, a mark on
	// the line of the caret, Tab. The coloured text lies under the text area, whose own text
	// turns transparent; the text area keeps the caret, the selection and every other key.

	type Props = {
		source: string;
		/** Writes code as coloured HTML; null until the grammars are there. */
		code_html: ((code: string, language: string) => string) | null;
		run: () => void;
	};
	let { source = $bindable(), code_html, run }: Props = $props();

	const INDENT = '    ';

	let area: HTMLTextAreaElement;
	// The line of the caret, from 0.
	let line = $state(0);
	let left = $state(0);
	let top = $state(0);

	let line_count = $derived(source.split('\n').length);
	let numbers = $derived(Array.from({ length: line_count }, (_, index) => index + 1).join('\n'));

	// Replace the selection by `text`, as if typed: the reader can undo it.
	function type_text(text: string) {
		area.focus();
		document.execCommand('insertText', false, text);
	}

	/** Replace the whole program, which the reader can undo. */
	export function replace(program: string) {
		area.select();
		type_text(program);
		area.setSelectionRange(0, 0);
		area.scrollTop = 0;
	}

	function follow_caret() {
		if (document.activeElement !== area) return;
		line = area.value.slice(0, area.selectionStart).split('\n').length - 1;
	}

	// Tab indents, except right after Escape, which leaves the editor to the keyboard.
	let leaving = false;
	function press(event: KeyboardEvent) {
		if (event.key === 'Enter' && (event.metaKey || event.ctrlKey)) {
			event.preventDefault();
			run();
		} else if (event.key === 'Tab' && !event.shiftKey && !leaving) {
			event.preventDefault();
			type_text(INDENT);
		}
		leaving = event.key === 'Escape';
	}
</script>

<svelte:document onselectionchange={follow_caret} />

<div class="editor" class:coloured={code_html !== null}>
	<div class="caret-line" style:--line={line} style:--top="{top}px"></div>
	<div class="numbers" aria-hidden="true">
		<pre class="text" data-play="numbers" style:transform="translateY({-top}px)">{numbers}</pre>
	</div>
	<div class="source">
		<pre
			class="text"
			data-play="colours"
			aria-hidden="true"
			style:transform="translate({-left}px, {-top}px)">{@html code_html?.(source, 'vader') ?? ''}</pre>
		<textarea
			class="text"
			data-play="editor"
			aria-label="Source of the program"
			aria-describedby="editor-keys"
			spellcheck="false"
			autocomplete="off"
			autocapitalize="off"
			wrap="off"
			bind:this={area}
			bind:value={source}
			onkeydown={press}
			onscroll={() => {
				left = area.scrollLeft;
				top = area.scrollTop;
			}}></textarea>
	</div>
</div>
<p class="keys" id="editor-keys">
	<kbd>Ctrl</kbd> or <kbd>Cmd</kbd> + <kbd>Enter</kbd> runs. <kbd>Tab</kbd> indents;
	<kbd>Escape</kbd>, then <kbd>Tab</kbd>, leaves the editor.
</p>

<style>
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
		--height: calc(0.875rem * 1.6);
		height: var(--height);
		transform: translateY(calc(var(--line) * var(--height) - var(--top)));
		background: var(--accent-wash);
		visibility: hidden;
	}
	.editor.coloured:focus-within .caret-line {
		visibility: visible;
	}
	.editor.coloured textarea {
		color: transparent;
		caret-color: var(--fg);
	}
	.editor.coloured textarea::selection {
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

	@media (max-width: 860px) {
		.editor {
			flex: none;
			height: 60dvh;
		}
	}
	@media (pointer: coarse) {
		.keys {
			display: none;
		}
	}
</style>

<script lang="ts">
	// A search over the headings of the site: the guides, the lessons of the tutorial and the
	// pages of the reference, fetched at the first use. Cmd+K (Ctrl+K off macOS) opens it
	// from anywhere, as the button does.
	import { afterNavigate, goto } from '$app/navigation';
	import { resolve } from '$app/paths';
	import { onMount } from 'svelte';
	import { client_platform } from './platform.js';
	import { search, type Entry } from './search.js';

	let dialog: HTMLDialogElement;
	let input: HTMLInputElement;
	let shortcut = $state('');
	let entries: Entry[] | null = $state.raw(null);
	let unreadable = $state(false);
	let query = $state('');
	let hits = $derived(search(entries ?? [], query));
	let selected = $state(0);

	onMount(() => {
		shortcut = 'Ctrl K';
		if (client_platform() === 'darwin-arm64') shortcut = '\u2318K';
	});

	async function load_index() {
		if (entries || unreadable) return;
		const response = await fetch(resolve('/search.json'));
		if (response.ok) entries = (await response.json()).entries;
		else unreadable = true;
	}

	function open() {
		dialog.showModal();
		input.focus();
		load_index();
	}

	function press_anywhere(event: KeyboardEvent) {
		if (event.key.toLowerCase() !== 'k' || !(event.metaKey || event.ctrlKey)) return;
		event.preventDefault();
		if (dialog.open) dialog.close();
		else open();
	}

	function press(event: KeyboardEvent) {
		if (hits.length === 0) return;
		if (event.key === 'ArrowDown') selected = (selected + 1) % hits.length;
		else if (event.key === 'ArrowUp') selected = (selected - 1 + hits.length) % hits.length;
		else if (event.key === 'Enter') follow(hits[selected].href);
		else return;
		event.preventDefault();
	}

	function follow(href: string) {
		dialog.close();
		goto(href);
	}

	afterNavigate(() => dialog.close());

	// A hit on this same page is no navigation ; one opened in a tab beside leaves the search.
	function leave(event: MouseEvent) {
		if (!event.metaKey && !event.ctrlKey && !event.shiftKey) dialog.close();
	}

	function active_option() {
		if (hits.length === 0) return undefined;
		return `hit-${selected}`;
	}
</script>

<svelte:window onkeydown={press_anywhere} />

<button class="trigger" type="button" aria-keyshortcuts="Meta+K Control+K" onclick={open}>
	<span>Search</span>
	<kbd hidden={shortcut === ''}>{shortcut}</kbd>
</button>

<!-- A click on the backdrop, outside the panel, closes the search. -->
<!-- svelte-ignore a11y_click_events_have_key_events, a11y_no_noninteractive_element_interactions (Escape closes a dialog) -->
<dialog
	aria-label="Search"
	bind:this={dialog}
	onclick={(event) => {
		if (event.target === dialog) dialog.close();
	}}
	onclose={() => (query = '')}
>
	<div class="panel">
		<input
			type="search"
			placeholder="Search the site"
			aria-label="Search the site"
			role="combobox"
			aria-expanded={hits.length > 0}
			aria-controls="hits"
			aria-activedescendant={active_option()}
			bind:this={input}
			bind:value={query}
			oninput={() => (selected = 0)}
			onkeydown={press}
		/>
		<ul id="hits" role="listbox" hidden={hits.length === 0}>
			{#each hits as { title, where, href }, i (i)}
				<!-- svelte-ignore a11y_mouse_events_have_key_events (the arrows move between the hits) -->
				<li id="hit-{i}" role="option" aria-selected={i === selected} onmouseover={() => (selected = i)}>
					<a {href} onclick={leave}>{title}<span class="where">{where}</span></a>
				</li>
			{/each}
		</ul>
		{#if unreadable}
			<p class="empty">The search index could not be read.</p>
		{:else if entries && query.trim() !== '' && hits.length === 0}
			<p class="empty">No heading matches.</p>
		{/if}
	</div>
</dialog>

<style>
	.trigger {
		display: flex;
		align-items: center;
		justify-content: space-between;
		gap: var(--s4);
		flex: 1;
		max-width: 22rem;
		min-width: 7rem;
		font-size: var(--step--1);
		color: var(--muted);
		background: var(--bg);
		border: var(--hair) solid var(--line);
		border-radius: var(--r2);
		padding: var(--s2) var(--s3);
		cursor: pointer;
	}
	.trigger:hover {
		border-color: var(--accent);
	}
	kbd {
		font-family: var(--font-code);
		font-size: 0.75rem;
		padding: 0 var(--s1);
		border: var(--hair) solid var(--line);
		border-radius: var(--r1);
		background: var(--surface);
	}
	@media (max-width: 760px) {
		.trigger {
			max-width: none;
			min-width: 0;
		}
		.trigger kbd {
			display: none;
		}
	}
	dialog {
		width: min(40rem, calc(100vw - 2rem));
		margin: 12vh auto auto;
		padding: 0;
		color: var(--fg);
		background: var(--surface);
		border: var(--hair) solid var(--line);
		border-radius: 10px;
		box-shadow: 0 24px 60px -24px rgba(0, 0, 0, 0.6);
	}
	dialog::backdrop {
		background: rgba(0, 0, 0, 0.45);
	}
	.panel {
		padding: var(--s3);
	}
	input {
		width: 100%;
		color: var(--fg);
		background: var(--sunken);
		border: var(--hair) solid var(--line);
		border-radius: var(--r2);
		padding: var(--s2) var(--s3);
	}
	ul {
		margin: var(--s2) 0 0;
		padding: 0;
		list-style: none;
		max-height: 60vh;
		overflow-y: auto;
	}
	li a {
		display: flex;
		gap: var(--s3);
		justify-content: space-between;
		font-size: var(--step--1);
		color: var(--fg);
		text-decoration: none;
		border-radius: var(--r1);
		padding: var(--s2) var(--s3);
	}
	li[aria-selected='true'] a {
		background: var(--accent-wash);
		color: var(--accent-ink);
	}
	.where {
		min-width: 0;
		overflow: hidden;
		text-overflow: ellipsis;
		color: var(--muted);
		white-space: nowrap;
	}
	.empty {
		margin: var(--s3) var(--s2) var(--s1);
		color: var(--muted);
		font-size: var(--step--1);
	}
</style>

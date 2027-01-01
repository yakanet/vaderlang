<script>
	// A search over the titles of a site and the names of its references, fetched at the
	// first use. Cmd+K (Ctrl+K off macOS) and `/` open it from anywhere, as the button does.
	import { afterNavigate } from '$app/navigation';
	import { onMount } from 'svelte';
	import { search } from './search.js';

	/**
	 * `headings` is the index of the titles, if the site has one; `references` are the
	 * addresses of the references; `rel_of` gives the `rel` of a link to an address.
	 * @type {{ headings: string | undefined, references: string[], rel_of: (href: string) => string | undefined }}
	 */
	let { headings, references, rel_of } = $props();

	/** @type {HTMLDialogElement} */
	let dialog;
	/** @type {HTMLInputElement} */
	let input;
	let shortcut = $state('');
	/** @typedef {{ titles: import('./search.js').Heading[], names: import('./search.js').Name[] }} Index */
	let index = $state.raw(/** @type {Index | null} */ (null));
	let unreadable = $state(false);
	let query = $state('');
	let hits = $derived(search(index?.titles ?? [], index?.names ?? [], query));
	let selected = $state(0);

	onMount(() => {
		shortcut = 'Ctrl K';
		if (/Mac/.test(navigator.userAgent)) shortcut = '\u2318K';
	});

	// The entries of the index at `address`, null when there is none or it cannot be read.
	/** @param {string | undefined} address */
	async function entries_at(address) {
		if (address === undefined) return null;
		try {
			const response = await fetch(address);
			if (response.ok) return (await response.json()).entries;
		} catch {}
		return null;
	}

	/** @type {Promise<void> | undefined} */
	let loading;

	// A site is searched without the index it lacks: one of its builds may not be there.
	async function load_index() {
		const [titles, ...lists] = await Promise.all([
			entries_at(headings),
			...references.map((root) => entries_at(`${root}search-index.json`))
		]);
		unreadable = titles === null && lists.every((list) => list === null);
		const names = references.flatMap((root, i) =>
			(lists[i] ?? []).map((/** @type {import('./search.js').Entry} */ entry) => ({ ...entry, root }))
		);
		index = { titles: titles ?? [], names };
	}

	function open() {
		dialog.showModal();
		input.focus();
		loading ??= load_index();
	}

	/** @param {KeyboardEvent} event */
	function asks_for_search(event) {
		if (event.key.toLowerCase() === 'k') return event.metaKey || event.ctrlKey;
		const target = /** @type {Element | null} */ (event.target);
		return event.key === '/' && !target?.closest?.('input, textarea, select, [contenteditable]');
	}

	/** @param {KeyboardEvent} event */
	function press_anywhere(event) {
		if (!asks_for_search(event)) return;
		event.preventDefault();
		if (dialog.open) dialog.close();
		else open();
	}

	/** @param {KeyboardEvent} event */
	function press(event) {
		if (hits.length === 0) return;
		if (event.key === 'ArrowDown') select((selected + 1) % hits.length);
		else if (event.key === 'ArrowUp') select((selected - 1 + hits.length) % hits.length);
		else if (event.key === 'Enter') option(selected)?.querySelector('a')?.click();
		else return;
		event.preventDefault();
	}

	/** @param {number} i */
	const option = (i) => dialog.querySelector(`#hit-${i}`);

	/** @param {number} i */
	function select(i) {
		selected = i;
		option(i)?.scrollIntoView({ block: 'nearest' });
	}

	afterNavigate(() => dialog.close());

	// A hit on this same page is no navigation ; one opened in a tab beside leaves the search.
	/** @param {MouseEvent} event */
	function leave(event) {
		if (!event.metaKey && !event.ctrlKey && !event.shiftKey) dialog.close();
	}

	function active_option() {
		if (hits.length === 0) return undefined;
		return `hit-${selected}`;
	}
</script>

<svelte:window onkeydown={press_anywhere} />

<button class="trigger" type="button" aria-keyshortcuts="Meta+K Control+K /" onclick={open}>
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
			placeholder="Search"
			aria-label="Search"
			role="combobox"
			aria-expanded={hits.length > 0}
			aria-controls="hits"
			aria-activedescendant={active_option()}
			autocomplete="off"
			spellcheck="false"
			bind:this={input}
			bind:value={query}
			oninput={() => (selected = 0)}
			onkeydown={press}
		/>
		<ul id="hits" role="listbox" hidden={hits.length === 0}>
			{#each hits as { title, where, href, kind, summary, count }, i (i)}
				<!-- svelte-ignore a11y_mouse_events_have_key_events (the arrows move between the hits) -->
				<li id="hit-{i}" role="option" aria-selected={i === selected} onmouseover={() => (selected = i)}>
					<a {href} rel={rel_of(href)} onclick={leave}>
						<span class="title" class:name={kind !== ''}>{title}</span>
						{#if kind !== ''}<span class="kind">{kind}</span>{/if}
						{#if count > 1}<span class="kind">{count} overloads</span>{/if}
						<span class="where">{where}</span>
						{#if summary !== ''}<span class="summary">{summary}</span>{/if}
					</a>
				</li>
			{/each}
		</ul>
		{#if unreadable}
			<p class="empty">The search index could not be read.</p>
		{:else if index && query.trim() !== '' && hits.length === 0}
			<p class="empty">Nothing matches.</p>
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
		font: inherit;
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
		font: inherit;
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
		overscroll-behavior: contain;
	}
	li a {
		display: flex;
		flex-wrap: wrap;
		align-items: baseline;
		gap: 0 var(--s2);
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
	.title {
		min-width: 0;
		overflow-wrap: anywhere;
	}
	.name,
	.kind {
		font-family: var(--font-code);
	}
	.kind,
	.where,
	.summary {
		color: var(--muted);
	}
	.kind {
		font-size: 0.75rem;
	}
	.where {
		margin-left: auto;
	}
	.where,
	.summary {
		min-width: 0;
		overflow: hidden;
		text-overflow: ellipsis;
		white-space: nowrap;
	}
	.summary {
		flex-basis: 100%;
		font-size: 0.8rem;
	}
	.empty {
		margin: var(--s3) var(--s2) var(--s1);
		color: var(--muted);
		font-size: var(--step--1);
	}
</style>

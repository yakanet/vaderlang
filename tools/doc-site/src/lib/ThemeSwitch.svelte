<script>
	// The system's theme unless the reader picks one, kept in the browser for the next
	// pages: `app.html` applies it before the first paint, in every build of a site.
	import { onMount } from 'svelte';
	import HeaderIcon from './HeaderIcon.svelte';

	const CHOICES = /** @type {const} */ ([
		{ name: 'system', label: "The system's theme" },
		{ name: 'light', label: 'Light theme' },
		{ name: 'dark', label: 'Dark theme' }
	]);

	const THEME_KEY = 'vader-doc-theme';

	let chosen = $state('system');

	onMount(() => {
		chosen = document.documentElement.dataset.theme ?? 'system';
	});

	/** @param {string} name */
	function choose(name) {
		chosen = name;
		const root = document.documentElement;
		if (name === 'system') delete root.dataset.theme;
		else root.dataset.theme = name;
		try {
			localStorage.setItem(THEME_KEY, name);
		} catch {}
	}
</script>

<div class="seg" role="group" aria-label="Theme">
	{#each CHOICES as { name, label } (name)}
		<button
			type="button"
			aria-pressed={name === chosen}
			aria-label={label}
			title={label}
			onclick={() => choose(name)}><HeaderIcon {name} /></button
		>
	{/each}
</div>

<style>
	.seg {
		display: inline-flex;
		border: var(--hair) solid var(--line);
		border-radius: var(--r2);
		overflow: hidden;
		flex: none;
	}
	button {
		font: inherit;
		background: var(--surface);
		color: var(--muted);
		border: 0;
		padding: var(--s1) var(--s2);
		cursor: pointer;
	}
	button:hover {
		color: var(--fg);
	}
	button + button {
		border-left: var(--hair) solid var(--line);
	}
	button[aria-pressed='true'] {
		background: var(--accent-wash);
		color: var(--accent-ink);
	}
</style>

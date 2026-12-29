<script lang="ts">
	// The system's theme unless the reader picks one: `app.html` applies the choice before
	// the first paint, under the key the API references read too.
	import { onMount } from 'svelte';
	import Icon from './Icon.svelte';

	const CHOICES = [
		{ name: 'system', label: "The system's theme" },
		{ name: 'light', label: 'Light theme' },
		{ name: 'dark', label: 'Dark theme' }
	] as const;

	const THEME_KEY = 'vader-doc-theme';

	let chosen = $state('system');

	onMount(() => {
		chosen = document.documentElement.dataset.theme ?? 'system';
	});

	function choose(name: string) {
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
			onclick={() => choose(name)}><Icon {name} /></button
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

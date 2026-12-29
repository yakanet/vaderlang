<script>
	// The system's theme unless the reader picks one: `app.html` applies the
	// choice before the first paint, `site.js` switches it.
	import Icon from './Icon.svelte';

	/** @type {{ name: 'system' | 'light' | 'dark', label: string }[]} */
	const CHOICES = [
		{ name: 'system', label: "The system's theme" },
		{ name: 'light', label: 'Light theme' },
		{ name: 'dark', label: 'Dark theme' }
	];
</script>

<div class="seg" role="group" aria-label="Theme">
	{#each CHOICES as { name, label } (name)}
		<button
			type="button"
			aria-pressed={name === 'system'}
			aria-label={label}
			title={label}
			data-theme-choice={name}><Icon {name} /></button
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

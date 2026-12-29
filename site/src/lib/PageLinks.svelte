<script>
	// The pages of a group, the one the reader is on marked.

	/** @type {{ links: { href: string, label: string }[], current: string }} */
	let { links, current } = $props();

	/** @param {string} href */
	function current_marker(href) {
		if (href !== current) return undefined;
		return 'page';
	}
</script>

<ul>
	{#each links as { href, label } (href)}
		<li><a {href} aria-current={current_marker(href)}>{label}</a></li>
	{/each}
</ul>

<style>
	ul {
		padding: 0;
		list-style: none;
	}
	a {
		display: block;
		padding: 2px var(--s2);
		color: var(--muted);
		text-decoration: none;
		border-radius: var(--r1);
	}
	a:hover {
		color: var(--fg);
		background: var(--sunken);
	}
	a[aria-current='page'] {
		background: var(--accent-wash);
		color: var(--accent-ink);
		font-weight: 700;
	}
</style>

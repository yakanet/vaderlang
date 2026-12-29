<script>
	// The sections of a page.

	/** @type {{ headings: { id: string, title: string }[] }} */
	let { headings } = $props();
</script>

<nav aria-labelledby="outline-title">
	<h2 id="outline-title">On this page</h2>
	<ul>
		{#each headings as heading (heading.id)}
			<li><a href="#{heading.id}">{heading.title}</a></li>
		{/each}
	</ul>
</nav>

<style>
	nav {
		font-size: var(--step--1);
	}
	h2 {
		margin: 0 0 var(--s2);
		font-size: var(--step-0);
	}
	ul {
		padding: 0;
		list-style: none;
		columns: 14rem;
	}
	li {
		padding: 2px 0;
		break-inside: avoid;
	}
	a {
		color: var(--muted);
		text-decoration: none;
	}
	a:hover {
		color: var(--fg);
	}
</style>

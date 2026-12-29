<script>
	// The chapters of the reference, by part, each with the sections it holds.

	let { data } = $props();
</script>

<svelte:head>
	<title>{data.title} &middot; Vader</title>
</svelte:head>

<main class="page index">
	<h1>{data.title}</h1>
	<div class="lede">{@html data.introduction}</div>
	{#each data.groups as group (group.title)}
		<h2>{group.title}</h2>
		<div class="cards">
			{#each group.links as { href, label, about } (href)}
				<section class="card">
					<h3><a {href}>{label}</a></h3>
					<div class="about">{about}</div>
				</section>
			{/each}
		</div>
	{/each}
</main>

<style>
	.index {
		--page-w: 68rem;
	}
	.lede {
		max-width: 46rem;
		color: var(--muted);
	}
	h2 {
		margin: var(--s6) 0 var(--s3);
		font-size: var(--step-1);
	}
	.cards {
		display: grid;
		grid-template-columns: repeat(auto-fill, minmax(min(100%, 19rem), 1fr));
		gap: var(--s3);
	}
	.card {
		padding: var(--s3) var(--s4);
	}
	h3 {
		margin: 0 0 var(--s1);
		font-size: var(--step-0);
	}
	/* Two lines say what a page is about: the page says the rest. */
	.about {
		display: -webkit-box;
		-webkit-box-orient: vertical;
		-webkit-line-clamp: 2;
		line-clamp: 2;
		overflow: hidden;
		font-size: var(--step--1);
		color: var(--muted);
	}
</style>

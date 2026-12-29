<script>
	import { onMount } from 'svelte';
	import { GITHUB, LATEST_RELEASE, LATEST_RELEASE_API } from '#lib/links.js';
	import Tabs from '#lib/Tabs.svelte';

	let { data } = $props();

	// The latest release, from GitHub's API ; null until it answers.
	/** @type {{ name: string, day: string } | null} */
	let latest = $state(null);

	onMount(async () => {
		try {
			const response = await fetch(LATEST_RELEASE_API);
			if (!response.ok) return;
			const { tag_name, published_at } = await response.json();
			latest = { name: tag_name, day: published_at.slice(0, 10) };
		} catch {}
	});
</script>

<svelte:head>
	<title>Download &middot; Vader</title>
</svelte:head>

<main class="page">
	<h1>Download Vader</h1>
	<p class="release">
		{#if latest}
			{latest.name}, released <time datetime={latest.day}>{latest.day}</time>:
		{/if}
		<a href={LATEST_RELEASE}>Release notes</a> &middot;
		<a href="{GITHUB}/releases">all releases</a> on GitHub.
	</p>

	<div class="platforms">
		<Tabs
			labels={data.platforms.map((p) => p.os)}
			label="Platforms"
			hashes={data.platforms.map((p) => p.section)}
			platforms={data.platforms.map((p) => p.id)}
		>
			{#snippet panel(/** @type {number} */ i)}
				{@const platform = data.platforms[i]}
				<div class="install doc">
					<a class="button primary" href={platform.href}>Download {platform.archive}</a>
					{@html platform.install}
				</div>
			{/snippet}
		</Tabs>
	</div>

	<article class="doc">
		{@html data.rest}
	</article>
</main>

<style>
	.release {
		margin: 0 0 var(--s5);
		color: var(--muted);
	}
	.platforms {
		margin-bottom: var(--s6);
	}
	.install {
		padding: var(--s4) var(--s5) var(--s2);
	}
	.install .button {
		margin-bottom: var(--s4);
	}
</style>

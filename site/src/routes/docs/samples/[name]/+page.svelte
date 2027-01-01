<script lang="ts">
	import DocsPage from '#lib/DocsPage.svelte';
	import { GITHUB } from '#lib/links.js';
	import Raycaster from '#lib/Raycaster.svelte';
	import Tabs from '#lib/Tabs.svelte';

	let { data } = $props();

	let views = $derived(views_of(data.output));

	// The source first; the output beside it, for a program that prints one.
	function views_of(output: string = '') {
		if (output === '') return ['Source'];
		return ['Source', 'Output'];
	}
</script>

<DocsPage {...data} set_title="Vader sample programs">
	<p class="where">
		<a href="{GITHUB}/tree/main/examples/{data.title}">examples/{data.title}</a> in the repository.
	</p>
	{#if data.title === 'raycaster'}
		<Raycaster />
	{/if}
	<!-- Each sample opens on its source. -->
	{#key data.href}
		<Tabs labels={views} label="Program">
			{#snippet panel(i: number)}
				{#if i === 0}
					<pre class="code"><code>{@html data.code}</code></pre>
				{:else}
					<pre class="output">{data.output}</pre>
				{/if}
			{/snippet}
		</Tabs>
	{/key}
</DocsPage>

<style>
	.where {
		color: var(--muted);
		font-size: var(--step--1);
	}
	.code,
	.output {
		margin: 0;
	}
	.code {
		border: 0;
		border-radius: 0;
	}
</style>

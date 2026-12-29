<script>
	import { afterNavigate } from '$app/navigation';
	import { page_href } from '#lib/links.js';
	import PageLinks from '#lib/PageLinks.svelte';
	import Workspace from '#lib/Workspace.svelte';

	let { data } = $props();

	/** @type {Workspace | undefined} */
	let workspace = $state();

	// The program of the reader, there again when they come back to the page.
	/** @type {import('@sveltejs/kit').Snapshot<string | undefined>} */
	export const snapshot = {
		capture: () => workspace?.program_now(),
		restore: (program) => {
			if (program !== undefined) workspace?.put_back(program);
		}
	};

	/** @type {HTMLElement} */
	let lessons;
	afterNavigate(() => lessons.hidePopover());
</script>

<svelte:head>
	<title>{data.title} &middot; Vader tutorial</title>
</svelte:head>

<main class="fill">
	<div class="bar">
		<button class="button small" type="button" popovertarget="lessons">Lessons</button>
		<nav class="drawer" id="lessons" popover bind:this={lessons} aria-label="Lessons">
			{#each data.groups as { title, links } (title)}
				<details open={title === data.group}>
					<summary>{title}</summary>
					<PageLinks {links} current={data.href} />
				</details>
			{/each}
		</nav>
		<p class="where">{data.group} <span aria-hidden="true">/</span> <strong>{data.title}</strong></p>
		<nav class="around" aria-label="Previous and next lesson">
			{#if data.previous}
				<a href={data.previous.href} rel="prev" title={data.previous.label}>&larr; Previous</a>
			{/if}
			{#if data.next}
				<a href={data.next.href} rel="next" title={data.next.label}>Next &rarr;</a>
			{/if}
		</nav>
	</div>

	<!-- Each lesson has a playground of its own, and opens at its top. -->
	{#key data.href}
		<div class="panes" class:alone={!data.toolchain}>
			<article class="doc lesson">
				{#if data.welcome !== ''}
					<div class="callout">{@html data.welcome}</div>
				{/if}
				<h1>{@html data.title_html}</h1>
				{@html data.introduction}
				{@html data.before}
				{#if data.code !== ''}
					<pre class="code"><code>{@html data.code}</code></pre>
				{/if}
				<p class="prints">The program prints:</p>
				<pre class="code" data-expected>{data.output}</pre>
				{@html data.after}
				<p class="onward">
					{#if data.next}
						<a class="button primary" href={data.next.href}>Next: {data.next.label}</a>
					{:else}
						That was the last lesson. The <a href={page_href('docs')}>guide</a> goes on with tests, C and
						WebAssembly, and the <a href={page_href('play')}>playground</a> is yours.
					{/if}
				</p>
			</article>
			{#if data.toolchain}
				<Workspace
					bind:this={workspace}
					toolchain={data.toolchain}
					program={data.program}
					introduction="Run the program to see what it prints. The first run downloads the compiler, about 1.2 MB."
					stacked
				>
					{#snippet actions({ open })}
						<button class="button small" type="button" data-program onclick={() => open(data.program)}>Reset</button>
					{/snippet}
				</Workspace>
			{/if}
		</div>
	{/key}
</main>

<style>
	.bar {
		display: flex;
		flex-wrap: wrap;
		align-items: center;
		gap: var(--s2) var(--s4);
		padding: var(--s2) var(--s4);
		border-bottom: var(--hair) solid var(--line);
		font-size: var(--step--1);
	}
	.where {
		color: var(--muted);
	}
	.where strong {
		color: var(--fg);
	}
	.around {
		display: flex;
		gap: var(--s4);
		margin-left: auto;
	}
	.around a {
		text-decoration: none;
	}
	.drawer details {
		padding-bottom: var(--s2);
	}
	.drawer summary {
		padding: var(--s1) 0;
		font-weight: 700;
		cursor: pointer;
	}
	.panes {
		flex: 1;
		min-height: 0;
		display: grid;
		grid-template: minmax(0, 1fr) / minmax(20rem, 2fr) minmax(0, 3fr);
	}
	.panes > :global(.workspace) {
		border-left: var(--hair) solid var(--line);
	}
	.lesson {
		max-width: none;
		overflow: auto;
		padding: var(--s5) var(--s5) var(--s6);
	}
	/* Without the compiler, the lesson is a page to read. */
	.alone {
		grid-template-columns: minmax(0, 52rem);
	}
	.callout {
		margin-bottom: var(--s5);
	}
	.callout > :global(p:last-child) {
		margin: 0;
	}
	.lesson h1 {
		margin-bottom: var(--s4);
	}
	.lesson .prints {
		margin: 0 0 var(--s1);
		font-size: var(--step--1);
		color: var(--muted);
	}
	.lesson .onward {
		margin-top: var(--s6);
	}
	@media (max-width: 860px) {
		.panes {
			grid-template: none / minmax(0, 1fr);
		}
		.panes > :global(.workspace) {
			border-left: 0;
			border-top: var(--hair) solid var(--line);
		}
	}
</style>

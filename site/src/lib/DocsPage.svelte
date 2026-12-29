<script>
	// A page of the documentation: the others on the side (behind a button on a narrow
	// screen), its text, its sections beside it, and the way to the pages around it.
	import { afterNavigate } from '$app/navigation';
	import Outline from './Outline.svelte';
	import PageLinks from './PageLinks.svelte';

	/** @typedef {{ href: string, label: string }} Link */
	/** @typedef {{ title: string, links: Link[], folded: boolean, part_of: Link | null }} Group */

	/**
	 * @type {{
	 *   groups: Group[],
	 *   group: string,
	 *   href: string,
	 *   title: string,
	 *   outline?: { id: string, title: string }[],
	 *   html: string,
	 *   guides?: { href: string, title: string }[],
	 *   edit?: string,
	 *   previous: Link | null,
	 *   next: Link | null,
	 *   set_title: string,
	 *   children?: import('svelte').Snippet
	 * }}
	 */
	let {
		groups,
		group,
		href,
		title,
		outline = [],
		html,
		guides = [],
		edit = '',
		previous,
		next,
		set_title,
		children
	} = $props();

	// On a narrow screen, the list of the pages hides behind a button.
	let listed = $state(false);
	afterNavigate(() => (listed = false));

	// Whether the group at `index` is the first of the part it is in.
	/** @param {number} index */
	const opens_part = (index) => groups[index].part_of?.href !== groups[index - 1]?.part_of?.href;
</script>

<svelte:head>
	<title>{title} &middot; {set_title}</title>
</svelte:head>

<div class="docs">
	<nav id="pages" class="side" class:listed aria-label="Pages">
		{#each groups as { title, links, folded, part_of }, i (title)}
			{#if part_of && opens_part(i)}
				<h2><a href={part_of.href}>{part_of.label}</a></h2>
			{/if}
			{#if folded}
				<details class:part={part_of !== null} open={title === group}>
					<summary>{title}</summary>
					<PageLinks {links} current={href} />
				</details>
			{:else}
				<h2>{title}</h2>
				<PageLinks {links} current={href} />
			{/if}
		{/each}
	</nav>

	<main class="main" class:outlined={outline.length > 1}>
		<button
			class="menu-btn"
			type="button"
			aria-expanded={listed}
			aria-controls="pages"
			onclick={() => (listed = !listed)}>Pages</button
		>
		<header class="doc">
			<p class="group">{group}</p>
			<h1>{title}</h1>
			{#if guides.length > 0}
				<p class="guides">
					In practice:
					{#each guides as guide, i (guide.href)}{#if i > 0},{/if}
						<a href={guide.href}>{guide.title}</a>{/each}
				</p>
			{/if}
		</header>
		{#if outline.length > 1}
			<div class="outline"><Outline headings={outline} /></div>
		{/if}
		<article class="doc">
			{@html html}
			{@render children?.()}
			{#if edit !== ''}
				<p class="edit"><a href={edit}>Edit this page on GitHub</a></p>
			{/if}
		</article>
		<nav class="pager" aria-label="Previous and next page">
			{#if previous}
				<a href={previous.href} rel="prev"><span>Previous</span>{previous.label}</a>
			{/if}
			{#if next}
				<a class="next" href={next.href} rel="next"><span>Next</span>{next.label}</a>
			{/if}
		</nav>
	</main>
</div>

<style>
	.docs {
		display: grid;
		grid-template-columns: 17rem minmax(0, 1fr);
	}
	.side {
		position: sticky;
		top: var(--head-h);
		align-self: start;
		height: calc(100vh - var(--head-h));
		overflow: auto;
		border-right: var(--hair) solid var(--line);
		padding: var(--s5) var(--s3) var(--s6);
		font-size: var(--step--1);
	}
	.side h2 {
		padding: 0 var(--s2);
		margin: 0 0 var(--s1);
		font-size: var(--step-0);
	}
	.side h2 a {
		color: inherit;
		text-decoration: none;
	}
	.side h2 a:hover {
		text-decoration: underline;
	}
	.side h2:not(:first-child),
	.side details:not(.part) {
		margin-top: var(--s5);
	}
	summary {
		padding: 2px var(--s2);
		border-radius: var(--r1);
		cursor: pointer;
	}
	summary:hover {
		background: var(--sunken);
	}
	details:not(.part) > summary {
		font-size: var(--step-0);
		font-weight: 700;
	}
	details.part > :global(ul) {
		margin: 0 0 var(--s2) var(--s3);
	}
	.main {
		min-width: 0;
		padding: var(--s6) var(--s6) var(--s7);
	}
	.group {
		margin: 0 0 var(--s1);
		font-size: var(--step--1);
		color: var(--muted);
	}
	.guides {
		margin: 0 0 var(--s5);
		font-size: var(--step--1);
		color: var(--muted);
	}
	.edit {
		margin: var(--s7) 0 0;
		font-size: var(--step--1);
	}
	.menu-btn {
		display: none;
		font-size: var(--step--1);
		background: var(--surface);
		color: var(--fg);
		border: var(--hair) solid var(--line);
		border-radius: var(--r2);
		padding: var(--s1) var(--s3);
		margin-bottom: var(--s4);
	}
	.pager {
		display: flex;
		gap: var(--s4);
		max-width: 46rem;
		margin-top: var(--s5);
		padding-top: var(--s4);
		border-top: var(--hair) solid var(--line);
	}
	.pager a {
		font-weight: 700;
		text-decoration: none;
	}
	.pager .next {
		margin-left: auto;
		text-align: right;
	}
	.pager span {
		display: block;
		font-size: var(--step--1);
		font-weight: 400;
		color: var(--muted);
	}

	/* Beside the text when there is room, above it otherwise. */
	.outline {
		max-width: 46rem;
		margin-bottom: var(--s5);
	}
	@media (min-width: 1200px) {
		.outlined {
			display: grid;
			grid-template-columns: minmax(0, 46rem) 15rem;
			column-gap: var(--s7);
			align-content: start;
		}
		.outlined > * {
			grid-column: 1;
		}
		.outlined > .outline {
			grid-column: 2;
			grid-row: 1 / span 2;
			position: sticky;
			top: calc(var(--head-h) + var(--s6));
			align-self: start;
			max-height: calc(100vh - var(--head-h) - var(--s7));
			overflow: auto;
		}
	}
	@media (max-width: 760px) {
		.docs {
			grid-template-columns: minmax(0, 1fr);
		}
		.menu-btn {
			display: inline-block;
		}
		.side {
			display: none;
			position: fixed;
			z-index: 6;
			inset: 0 auto 0 0;
			height: auto;
			width: min(18rem, 85%);
			background: var(--bg);
			box-shadow: 12px 0 30px -18px rgba(0, 0, 0, 0.5);
		}
		.side.listed {
			display: block;
		}
		.main {
			padding: var(--s5) var(--s4) var(--s6);
		}
	}
</style>

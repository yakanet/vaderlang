<script>
	// The header of a page: the logo, the sections of the site and its search. A reference
	// of `vader doc` on its own has its title for sections.
	import { afterNavigate } from '$app/navigation';
	import { page } from '$app/state';
	import HeaderIcon from './HeaderIcon.svelte';
	import Search from './Search.svelte';
	import ThemeSwitch from './ThemeSwitch.svelte';

	/**
	 * `title` names a reference on its own; `is_outside` says whether another build serves
	 * an address; `lead` is what the page puts before the logo.
	 * @type {{ header: import('./header.js').Header, title?: string, is_outside: (href: string) => boolean, lead?: import('svelte').Snippet }}
	 */
	let { header, title, is_outside, lead } = $props();

	/** @type {HTMLElement | undefined} */
	let docs_menu = $state();
	afterNavigate(() => docs_menu?.hidePopover());

	// The router and the prerenderer follow a link without `rel="external"`, and fail on a
	// page of another build.
	/** @param {string} href */
	function rel_of(href) {
		if (!is_outside(href)) return undefined;
		return 'external';
	}

	// `aria-current` for what leads to the pages under `addresses`: on one of them.
	/** @param {string[]} addresses */
	function section_marker(...addresses) {
		if (!addresses.some((address) => page.url.pathname.startsWith(address))) return undefined;
		return 'page';
	}
</script>

<header class="site-head">
	{@render lead?.()}
	<a class="logo" href={header.home} rel={rel_of(header.home)}>
		<svg viewBox="0 0 16 16" aria-hidden="true"
			><path d="M1 1 L4 1 L8 8 L12 1 L15 1 L8 15 Z" fill="var(--logo)" /></svg
		>
		Vader
	</a>
	{#if header.site}
		{@const { docs, sections } = header.site}
		<nav class="nav" aria-label="Site">
			<button
				class="docs-btn"
				type="button"
				popovertarget="docs-menu"
				aria-current={section_marker(...docs.map((part) => part.href))}
				>Docs <svg viewBox="0 0 10 6" aria-hidden="true"><path d="M1 1 L5 5 L9 1" /></svg></button
			>
			<div class="docs-menu" id="docs-menu" popover bind:this={docs_menu}>
				{#each docs as { href, label, about } (href)}
					<a {href} rel={rel_of(href)} aria-current={section_marker(href)}
						><strong>{label}</strong><span>{about}</span></a
					>
				{/each}
			</div>
			{#each sections as { href, label } (href)}
				<a {href} rel={rel_of(href)} aria-current={section_marker(href)}>{label}</a>
			{/each}
		</nav>
	{:else}
		<a class="own-title" href={header.home}>{title}</a>
	{/if}
	<div class="tools">
		<Search headings={header.site?.headings} references={header.references} {rel_of} />
		{#if header.site}
			{@const { download, github } = header.site}
			<a
				class="download"
				href={download}
				rel={rel_of(download)}
				aria-current={section_marker(download)}
				aria-label="Download"
				title="Download"><HeaderIcon name="download" /></a
			>
			<a class="github" href={github} aria-label="The sources on GitHub" title="The sources on GitHub"
				><HeaderIcon name="github" /></a
			>
		{/if}
		<ThemeSwitch />
	</div>
</header>

<style>
	.site-head {
		position: sticky;
		top: 0;
		z-index: 5;
		min-height: var(--head-h);
		display: flex;
		align-items: center;
		gap: var(--s4);
		padding: var(--s2) var(--s4);
		border-bottom: var(--hair) solid var(--line);
		background: var(--surface);
		min-width: 0;
	}
	.logo {
		display: flex;
		align-items: center;
		gap: var(--s2);
		font-weight: 700;
		color: var(--fg);
		text-decoration: none;
		white-space: nowrap;
	}
	.logo svg {
		width: 20px;
		height: 20px;
	}
	.own-title {
		color: var(--muted);
		text-decoration: none;
	}
	.nav {
		display: flex;
		gap: var(--s1);
	}
	.nav > :is(a, button) {
		font: inherit;
		padding: var(--s1) var(--s2);
		background: none;
		border: 0;
		border-radius: var(--r1);
		color: var(--fg);
		text-decoration: none;
		white-space: nowrap;
		cursor: pointer;
	}
	.nav > :is(a, button):hover {
		background: var(--sunken);
	}
	.nav > [aria-current='page'] {
		color: var(--accent-ink);
		font-weight: 700;
	}
	.docs-btn {
		anchor-name: --docs;
	}
	.docs-btn svg {
		width: 0.6rem;
		margin-left: 2px;
		fill: none;
		stroke: currentColor;
		stroke-width: 1.5;
	}
	/* Under its button; at the left of the header where a menu cannot be tied to one. */
	.docs-menu {
		inset: var(--head-h) auto auto var(--s4);
		width: min(22rem, calc(100vw - 2 * var(--s4)));
		margin: 0;
		padding: var(--s2);
		color: var(--fg);
		background: var(--surface);
		border: var(--hair) solid var(--line);
		border-radius: var(--r2);
		box-shadow: 0 24px 60px -24px rgba(0, 0, 0, 0.6);
	}
	@supports (top: anchor(bottom)) {
		.docs-menu {
			position-anchor: --docs;
			inset: anchor(bottom) auto auto anchor(left);
			margin-top: var(--s2);
		}
	}
	.docs-menu a {
		display: block;
		padding: var(--s2) var(--s3);
		color: var(--fg);
		text-decoration: none;
		border-radius: var(--r1);
	}
	.docs-menu a:hover {
		background: var(--sunken);
	}
	.docs-menu a[aria-current='page'] strong {
		color: var(--accent-ink);
	}
	.docs-menu span {
		display: block;
		font-size: var(--step--1);
		color: var(--muted);
	}
	/* What is not a section sits against the right edge. */
	.tools {
		flex: 1;
		display: flex;
		align-items: center;
		justify-content: flex-end;
		gap: var(--s3);
		min-width: 0;
		font-size: var(--step--1);
	}
	.download {
		padding: var(--s1) var(--s2);
		color: var(--on-accent);
		background: var(--accent);
		border: var(--hair) solid var(--accent);
		border-radius: var(--r2);
	}
	.download:hover {
		background: var(--accent-ink);
		border-color: var(--accent-ink);
	}
	.github {
		padding: var(--s1);
		color: var(--fg);
	}
	@media (max-width: 760px) {
		/* The header wraps, and scrolls away with the page: kept in place, it
		   would hide the title a link lands on. Nothing is left to clear. */
		.site-head {
			flex-wrap: wrap;
			position: static;
		}
		.tools {
			flex-basis: 100%;
		}
		.docs-menu {
			left: var(--s4);
		}
		:global(:root) {
			--head-h: 0rem;
		}
	}
</style>

<script>
	import '../fonts.css';
	import '../app.css';
	import { afterNavigate, beforeNavigate } from '$app/navigation';
	import { resolve } from '$app/paths';
	import { page } from '$app/state';
	import Icon from '#lib/Icon.svelte';
	import { DOCS, GITHUB, page_href, page_rel, SECTIONS } from '#lib/links.js';
	import Search from '#lib/Search.svelte';
	import ThemeSwitch from '#lib/ThemeSwitch.svelte';

	let { children } = $props();

	/** @type {HTMLElement} */
	let docs_menu;
	// The scroll glides to a heading of the page, and starts another page at its place.
	beforeNavigate(() => {
		document.documentElement.style.scrollBehavior = 'auto';
	});
	afterNavigate(() => {
		document.documentElement.style.scrollBehavior = '';
		docs_menu.hidePopover();
	});

	// `aria-current` for what leads to the pages `names`: on one of them.
	/** @param {string[]} names */
	function section_marker(names) {
		if (!names.some((name) => page.url.pathname.startsWith(page_href(name)))) return undefined;
		return 'page';
	}
</script>

<header class="site-head">
	<a class="logo" href={resolve('/')}>
		<svg viewBox="0 0 16 16" aria-hidden="true"
			><path d="M1 1 L4 1 L8 8 L12 1 L15 1 L8 15 Z" fill="var(--logo)" /></svg
		>
		Vader
	</a>
	<nav class="nav" aria-label="Site">
		<button
			class="docs-btn"
			type="button"
			popovertarget="docs-menu"
			aria-current={section_marker(DOCS.map((part) => part.name))}
			>Docs <svg viewBox="0 0 10 6" aria-hidden="true"><path d="M1 1 L5 5 L9 1" /></svg></button
		>
		<div class="docs-menu" id="docs-menu" popover bind:this={docs_menu}>
			{#each DOCS as { name, label, about } (name)}
				<a href={page_href(name)} rel={page_rel(name)} aria-current={section_marker([name])}
					><strong>{label}</strong><span>{about}</span></a
				>
			{/each}
		</div>
		{#each SECTIONS as { name, label } (name)}
			<a href={page_href(name)} aria-current={section_marker([name])}>{label}</a>
		{/each}
	</nav>
	<div class="tools">
		<Search />
		<a
			class="button primary download"
			href={page_href('download')}
			aria-current={section_marker(['download'])}
			aria-label="Download"
			title="Download"><Icon name="download" /></a
		>
		<a class="github" href={GITHUB} aria-label="The sources on GitHub" title="The sources on GitHub"
			><Icon name="github" /></a
		>
		<ThemeSwitch />
	</div>
</header>

{@render children()}

<footer class="foot">
	<a href={GITHUB}>The sources on GitHub</a> &middot;
	<a href={page_href('vader')} rel="external">The compiler's reference</a> &middot; Fonts: Atkinson
	Hyperlegible, JetBrains Mono, OFL.
</footer>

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
	.nav {
		display: flex;
		gap: var(--s1);
	}
	.nav > :is(a, button) {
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
	}
	.github {
		padding: var(--s1);
		color: var(--fg);
	}
	.foot {
		padding: var(--s5) var(--s4) var(--s6);
		border-top: var(--hair) solid var(--line);
		font-size: var(--step--1);
		color: var(--muted);
		text-align: center;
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

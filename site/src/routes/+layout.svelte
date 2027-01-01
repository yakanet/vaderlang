<script lang="ts">
	import '../fonts.css';
	import '../app.css';
	import { afterNavigate, beforeNavigate } from '$app/navigation';
	import { api_href, API_SITES, GITHUB, HEADER } from '#lib/links.js';
	import SiteHeader from '../../../tools/doc-site/src/lib/SiteHeader.svelte';

	let { children } = $props();

	// The scroll glides to a heading of the page, and starts another page at its place.
	beforeNavigate(() => {
		document.documentElement.style.scrollBehavior = 'auto';
	});
	afterNavigate(() => {
		document.documentElement.style.scrollBehavior = '';
	});

	const is_outside = (href: string) => API_SITES.some((site) => href.startsWith(api_href(site)));
</script>

<SiteHeader header={HEADER} {is_outside} />

{@render children()}

<footer class="foot">
	<a href={GITHUB}>The sources on GitHub</a> &middot;
	<a href={api_href('vader')} rel="external">The compiler's reference</a> &middot; Fonts: Atkinson
	Hyperlegible, JetBrains Mono, OFL.
</footer>

<style>
	.foot {
		padding: var(--s5) var(--s4) var(--s6);
		border-top: var(--hair) solid var(--line);
		font-size: var(--step--1);
		color: var(--muted);
		text-align: center;
	}
</style>

<script>
	import DocsIndex from '#lib/DocsIndex.svelte';
	import { page_href } from '#lib/links.js';

	let { data } = $props();
</script>

<DocsIndex title="Documentation" groups={data.groups}>
	<p>
		New to Vader? The <a href={page_href('tutorial')}>tutorial</a> teaches the language in the browser,
		with nothing to install. These pages say the rest.
	</p>
</DocsIndex>

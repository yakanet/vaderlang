<script>
	import DocsIndex from '#lib/DocsIndex.svelte';

	let { data } = $props();
</script>

<DocsIndex title={data.title} groups={data.groups}>
	{@html data.introduction}
</DocsIndex>

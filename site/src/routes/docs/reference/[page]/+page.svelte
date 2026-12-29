<script lang="ts">
	import DocsPage from '#lib/DocsPage.svelte';

	let { data } = $props();
</script>

<DocsPage {...data} />

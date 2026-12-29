<script lang="ts">
	import { resolve } from '$app/paths';
</script>

<svelte:head>
	<title>Not found &middot; Vader</title>
</svelte:head>

<main class="page">
	<h1>Not found</h1>
	<p>
		No page of the site is at this address. Start from the <a href={resolve('/')}>home page</a>, the
		<a href={resolve('docs/')}>documentation</a>, or search with the button above.
	</p>
</main>

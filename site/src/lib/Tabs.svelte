<script lang="ts">
	// Panels behind a row of tabs, in one frame, the first one open. An address that ends
	// with one of `hashes` opens its tab; without one, the tab of the visitor's platform
	// opens when `platforms` names it.
	import { page } from '$app/state';
	import { onMount, type Snippet } from 'svelte';
	import { client_platform } from './platform.js';
	import { press_tab, tab_index } from './tabs.js';

	type Props = {
		labels: string[];
		label: string;
		hashes?: string[];
		platforms?: string[];
		panel: Snippet<[number]>;
	};
	let { labels, label, hashes = [], platforms = [], panel }: Props = $props();

	const id = $props.id();
	const tabs: HTMLElement[] = $state([]);
	let selected = $state(0);

	onMount(() => {
		selected = Math.max(0, platforms.indexOf(client_platform()));
	});

	$effect(() => {
		const named = hashes.indexOf(page.url.hash.slice(1));
		if (named >= 0) selected = named;
	});

	const select = (index: number) => {
		selected = index;
	};
</script>

<!-- What an address scrolls to: above the row, as a panel may be hidden. -->
{#each hashes as hash (hash)}
	<div id={hash}></div>
{/each}
<div class="tabbed">
	<div class="tabs" role="tablist" aria-label={label}>
		{#each labels as text, i (text)}
			<button
				id="{id}-tab-{i}"
				type="button"
				role="tab"
				aria-selected={i === selected}
				aria-controls="{id}-panel-{i}"
				tabindex={tab_index(i === selected)}
				bind:this={tabs[i]}
				onclick={() => select(i)}
				onkeydown={(event) => press_tab(event, i, tabs, select)}>{text}</button
			>
		{/each}
	</div>
	{#each labels as text, i (text)}
		<div id="{id}-panel-{i}" role="tabpanel" aria-labelledby="{id}-tab-{i}" hidden={i !== selected}>
			{@render panel(i)}
		</div>
	{/each}
</div>

<style>
	.tabbed {
		min-width: 0;
		background: var(--surface);
		border: var(--hair) solid var(--line);
		border-radius: var(--r3);
		overflow: hidden;
	}
	.tabs {
		display: flex;
		overflow-x: auto;
		border-bottom: var(--hair) solid var(--line);
		background: var(--sunken);
	}
	button {
		font-size: var(--step--1);
		white-space: nowrap;
		color: var(--muted);
		background: none;
		border: 0;
		border-bottom: 2px solid transparent;
		padding: var(--s2) var(--s4);
		cursor: pointer;
	}
	button:hover {
		color: var(--fg);
	}
	button[aria-selected='true'] {
		color: var(--accent-ink);
		border-bottom-color: var(--accent);
		font-weight: 700;
	}
</style>

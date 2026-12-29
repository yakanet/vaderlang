<script lang="ts">
	import type { Snapshot } from '@sveltejs/kit';
	import Workspace from '#lib/Workspace.svelte';

	let { data } = $props();

	let workspace: Workspace | undefined = $state();

	// The program of the reader, there again when they come back to the page.
	export const snapshot: Snapshot<string | undefined> = {
		capture: () => workspace?.program_now(),
		restore: (program) => {
			if (program !== undefined) workspace?.put_back(program);
		}
	};

	const PROGRAM = `module "main"

import "std/console"

Shape :: Circle | Square

Circle :: struct {
    radius: f64
}

Square :: struct {
    side: f64
}

area :: fn(shape: Shape) -> f64 = match shape {
    is Circle -> 3.14159 * shape.radius * shape.radius
    is Square -> shape.side * shape.side
}

main :: fn() -> i32 {
    shapes: Shape[]: [Circle { .radius = 1.0 }, Square { .side = 2.0 }]
    for shape in shapes {
        println("area: \${area(shape)}")
    }
    return 0
}
`;
	const INTRODUCTION =
		'Run the program to see what it prints. The compiler and its VM run in this page: nothing is ' +
		'sent to a server. The first run downloads them, about 1.2 MB. Files live in memory for the ' +
		'time of a run. Calls to C do not work here.';

	let programs = $derived([
		{ name: 'shapes', caption: '<p>A sum type and the <code class="ic">match</code> that covers it.</p>', source: PROGRAM },
		...data.examples
	]);
</script>

<svelte:head>
	<title>Playground &middot; Vader</title>
	<meta name="description" content="Write a Vader program and run it in the browser." />
</svelte:head>

{#if data.toolchain}
	<main class="fill">
		<h1 class="unseen">Playground</h1>
		<Workspace bind:this={workspace} toolchain={data.toolchain} program={PROGRAM} introduction={INTRODUCTION}>
			{#snippet actions({ open, share })}
				<button class="button small" type="button" popovertarget="examples">Examples</button>
				<div class="drawer" id="examples" popover aria-label="Examples" role="dialog">
					{#each programs as { name, caption, source } (name)}
						<section class="example">
							<h3><button
									type="button"
									data-program
									popovertarget="examples"
									popovertargetaction="hide"
									onclick={() => open(source)}>{name}</button
								></h3>
							{@html caption}
						</section>
					{/each}
				</div>
				<button class="button small" type="button" data-play="share" onclick={share}>Copy link</button>
			{/snippet}
		</Workspace>
	</main>
{:else}
	<main class="page">
		<h1>Playground</h1>
		<p class="callout">
			This build of the site has no playground: it was made without the compiler, which
			<code class="ic">site/README.md</code> says how to build.
		</p>
	</main>
{/if}

<style>
	.example {
		position: relative;
		padding: var(--s2) var(--s3);
		border-radius: var(--r2);
		color: var(--muted);
		font-size: var(--step--1);
	}
	.example:hover {
		background: var(--sunken);
	}
	.example button {
		padding: 0;
		background: none;
		border: 0;
		color: var(--fg);
		font-family: var(--font-code);
		font-weight: 700;
		cursor: pointer;
	}
	/* The button takes the whole of its example. */
	.example button::after {
		content: '';
		position: absolute;
		inset: 0;
	}
</style>

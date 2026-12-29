<script>
	import play_js from '#lib/play/play.js?url&no-inline';
	import worker_js from '#lib/play/worker.js?worker&url';

	let { data } = $props();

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
</script>

<svelte:head>
	<title>Playground &middot; Vader</title>
	<meta name="description" content="Write a Vader program and run it in the browser." />
	{#if data.available}
		<script type="module" src={play_js}></script>
	{/if}
</svelte:head>

<main class="page playground">
	<h1>Playground</h1>
	<p class="lede">
		The compiler and its VM run in this page: nothing is sent to a server. The first run downloads
		them, about 1.2 MB. Tasks, the clock, files and the standard input do not work here yet.
	</p>
	{#if data.available}
		<div
			class="panes"
			data-playground
			data-worker={worker_js}
			data-files={data.files.join(' ')}
		>
			<section class="pane" aria-label="Program">
				<div class="bar">
					<button class="button primary" type="button" data-play="run" disabled>Run</button>
					<button class="button" type="button" data-play="stop" disabled>Stop</button>
					<span class="keys"><kbd>Ctrl</kbd> or <kbd>Cmd</kbd> + <kbd>Enter</kbd> runs</span>
				</div>
				<textarea
					class="code"
					data-play="editor"
					aria-label="Source of the program"
					aria-describedby="leave-editor"
					spellcheck="false"
					autocomplete="off"
					autocapitalize="off"
					wrap="off">{PROGRAM}</textarea
				>
				<p class="hint" id="leave-editor">Tab indents. Escape, then Tab, leaves the editor.</p>
			</section>
			<section class="pane" aria-label="Output">
				<div class="bar"><span data-play="status" role="status"></span></div>
				<pre class="output" data-play="output"></pre>
			</section>
		</div>
		<noscript><p class="callout">The playground needs JavaScript.</p></noscript>
	{:else}
		<p class="callout">This build of the site has no playground: it was built without the compiler.</p>
	{/if}
</main>

<style>
	.playground {
		--page-w: 80rem;
	}
	.lede {
		margin: 0 0 var(--s5);
		max-width: 46rem;
		color: var(--muted);
	}
	.panes {
		display: grid;
		grid-template-columns: minmax(0, 1fr) minmax(0, 1fr);
		gap: var(--s4);
	}
	.pane {
		display: flex;
		flex-direction: column;
		min-width: 0;
	}
	.bar {
		display: flex;
		flex-wrap: wrap;
		align-items: center;
		gap: var(--s2) var(--s3);
		min-height: 3rem;
		font-size: var(--step--1);
		color: var(--muted);
	}
	.bar .button {
		padding: var(--s1) var(--s4);
		cursor: pointer;
	}
	.bar .button:disabled {
		opacity: 0.5;
		cursor: default;
	}
	textarea,
	.output {
		height: 30rem;
		margin: 0;
	}
	textarea {
		width: 100%;
		resize: vertical;
		color: var(--fg);
		font-family: var(--font-code);
		font-variant-ligatures: none;
	}
	.output {
		overflow: auto;
		background: var(--surface);
		border: var(--hair) solid var(--line);
		border-radius: var(--r2);
		color: var(--fg);
		font-size: 0.875rem;
		line-height: 1.6;
		white-space: pre-wrap;
		overflow-wrap: anywhere;
	}
	.output :global([data-stream='stderr']) {
		color: var(--tk-k);
	}
	.hint {
		margin-top: var(--s2);
		font-size: var(--step--1);
		color: var(--muted);
	}
	@media (max-width: 860px) {
		.panes {
			grid-template-columns: minmax(0, 1fr);
		}
		textarea {
			height: 22rem;
		}
		.output {
			height: auto;
			min-height: 10rem;
			max-height: 30rem;
		}
	}
	@media (pointer: coarse) {
		.keys,
		.hint {
			display: none;
		}
	}
</style>

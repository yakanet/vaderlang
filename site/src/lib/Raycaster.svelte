<script lang="ts">
	// The raycaster of `examples/`, played in its page: a picture of it, and the game in its
	// place once the reader asks for it. Nothing of the game is downloaded before.
	import { GITHUB, under_base } from './links.js';
	import { OLDEST_BROWSERS } from './platform.js';
	import '../../../examples/raycaster/page.css';

	let { program, licence }: { program: string | null; licence: string } = $props();

	let playing = $state(false);
	let problem = $state('');

	/** Run the game in `holder`, until it ends or the reader leaves the page. */
	function play(holder: HTMLElement) {
		let left = false;
		let close = () => {};
		async function run() {
			const [{ window_in }, { start }] = await Promise.all([
				import('../../../examples/raycaster/page.js'),
				import(/* @vite-ignore */ program!)
			]);
			if (left) return;
			const game = window_in(holder);
			close = game.close;
			await start(game.page);
		}
		run()
			.catch((error: Error) => (problem = error.message))
			.finally(() => (playing = false));
		return () => {
			left = true;
			close();
		};
	}

	function ask() {
		problem = '';
		playing = true;
	}
</script>

{#snippet picture()}
	<img src={under_base('raycaster.webp')} width="960" height="540" alt="A zombie by a column, in a hall with red walls" />
{/snippet}

<figure>
	{#if playing}
		<div class="raycaster game" {@attach play}></div>
	{:else if program}
		<button type="button" class="poster" onclick={ask}>
			{@render picture()}
			<span class="button primary play">Play</span>
		</button>
	{:else}
		{@render picture()}
	{/if}
	<figcaption>
		{#if problem}<p role="alert">The game stopped: {problem}.</p>{/if}
		{#if program}
			<p>
				Play downloads the game, about 0.7 MB. It takes the keyboard once clicked, and Escape gives the mouse back. It
				needs {OLDEST_BROWSERS}.
			</p>
		{/if}
		<p>
			Sprites and sounds: the Freedoom project, <a href={licence}>under its licence</a>. Textures: ambientCG, CC0.
			<a href="{GITHUB}/blob/main/examples/raycaster/assets/README.md">What comes from where</a>.
		</p>
	</figcaption>
</figure>

<style>
	figure {
		margin: 0 0 var(--s5);
	}
	img,
	.poster,
	.game {
		display: block;
		width: 100%;
		height: auto;
		aspect-ratio: 16 / 9;
	}
	.poster {
		position: relative;
		padding: 0;
		border: 0;
		background: none;
		cursor: pointer;
	}
	.play {
		position: absolute;
		inset: 50% auto auto 50%;
		translate: -50% -50%;
		font-size: var(--step-1);
	}
	.game:focus-visible {
		outline: 2px solid var(--accent);
		outline-offset: 2px;
	}
	/* Fingers need more room than the column gives: the game takes the whole window. */
	@media (pointer: coarse) {
		.game {
			position: fixed;
			inset: 0;
			z-index: 10;
			height: 100dvh;
			aspect-ratio: auto;
		}
	}
	figcaption {
		margin-top: var(--s2);
		font-size: var(--step--1);
		color: var(--muted);
	}
	figcaption p {
		margin: 0 0 var(--s1);
	}
</style>

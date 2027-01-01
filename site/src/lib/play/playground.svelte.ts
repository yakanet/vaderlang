// The state of a playground: its program, the worker that compiles and runs it, and what
// came of it. The worker and the toolchain, 1.2 MB compressed, are fetched at the first
// run, not when the page opens.

import { OLDEST_BROWSERS } from '#lib/platform.js';
import type { Stage } from './stages.js';
import type { Answer, Input, Request } from './worker.js';
import PlaygroundWorker from './worker.js?worker';

/** What the pane of the result shows: the output of a run, or a stage of the program. */
export type Panel = 'output' | Stage;

/** What the program printed or read, in one go on one stream. */
type Printed = { stream: 'stdin' | 'stdout' | 'stderr'; text: string };

/** What the compiler made of the program, or, when not `found`, what it said instead. */
type StageText = { found: boolean; text: string };

const TOO_OLD = `This browser is too old to run programs: it takes ${OLDEST_BROWSERS}.`;

function end_text({ cut, succeeded, milliseconds }: Extract<Answer, { kind: 'done' }>) {
	if (cut) return 'Stopped: the program prints too much.';
	if (!succeeded) return 'Ended with an error.';
	return `Done in ${Math.round(milliseconds)} ms.`;
}

export class Playground {
	source: string = $state('');
	/** The panel shown, which `show` sets. */
	open: Panel = $state('output');
	status = $state('');
	/** What the last run printed; null before the first. */
	printed: Printed[] | null = $state(null);
	stages: Record<Stage, StageText | null> = $state({ bytecode: null, c: null });
	/** Whether the program waits for a line. */
	reading = $state(false);

	// Whether the browser runs programs, known once the page is live.
	#able = $state(false);
	#run_wanted = $state(false);
	// The panel of the job under way.
	#busy: Panel | null = $state(null);

	can_run = $derived(this.#able && !this.#run_wanted && this.#busy !== 'output');
	can_stop = $derived(this.#busy !== null);

	#library: string;
	#worker: Worker | undefined;
	// What the program printed since the last frame, a text per change of stream.
	#unshown: Printed[] = [];
	// The program each stage shows.
	#staged = new Map<Panel, string>();

	/**
	 * @param library  where the library is, for the worker.
	 * @param source   the program to start with.
	 */
	constructor(library: string, source: string) {
		this.#library = library;
		this.source = source;
	}

	/** Make the controls live, in a browser that can run programs. */
	enable() {
		this.#able = 'Suspending' in WebAssembly;
		if (!this.#able) this.status = TOO_OLD;
	}

	run() {
		if (!this.can_run) return;
		this.#run_wanted = true;
		this.show('output');
	}

	stop() {
		this.#run_wanted = false;
		this.#abandon_job('Stopped.');
	}

	/** End the worker, and the program it runs. */
	close() {
		this.#worker?.terminate();
		this.#worker = undefined;
	}

	show(panel: Panel) {
		this.open = panel;
		this.advance();
	}

	/**
	 * Start what is wanted next, if the worker is free: a run, else the open stage when it
	 * shows another program.
	 */
	advance() {
		if (this.#busy || !this.#able) return;
		if (this.#run_wanted) {
			this.#run_wanted = false;
			this.printed = [];
			this.#start('output');
		} else if (this.open !== 'output' && this.#staged.get(this.open) !== this.source) {
			this.#staged.set(this.open, this.source);
			this.#start(this.open);
		}
	}

	/** Give the program `line`, shown among what it prints; null ends its input. */
	give_input(line: string | null) {
		if (line !== null) append(this.printed ?? [], { stream: 'stdin', text: line });
		this.status = 'Running...';
		this.reading = false;
		this.#worker?.postMessage({ input: line } satisfies Input);
	}

	#start(panel: Panel) {
		this.#busy = panel;
		if (!this.#worker) this.status = 'Loading the compiler...';
		else if (panel === 'output') this.status = 'Running...';
		else this.status = 'Compiling...';
		this.#worker ??= this.#start_worker();
		this.#worker.postMessage({ job: job_of(panel), source: this.source, library: this.#library } satisfies Request);
	}

	#start_worker() {
		const worker = new PlaygroundWorker();
		worker.onmessage = ({ data }: MessageEvent<Answer>) => this.#receive(data);
		worker.onerror = () => this.#abandon_job('The playground did not load.');
		return worker;
	}

	#receive(answer: Answer) {
		if (answer.kind === 'output') {
			if (this.#unshown.length === 0) requestAnimationFrame(() => this.#show_output());
			append(this.#unshown, answer);
		} else if (answer.kind === 'input') {
			this.#show_output();
			this.status = 'Waiting for a line.';
			this.reading = true;
		} else if (answer.kind === 'stage') {
			if (this.#busy && this.#busy !== 'output') this.stages[this.#busy] = answer;
		} else if (answer.kind === 'failed') {
			this.#abandon_job(`The playground failed: ${answer.message}`);
		} else {
			this.#end_job(end_text(answer));
			this.advance();
		}
	}

	#show_output() {
		for (const printed of this.#unshown) append(this.printed ?? [], printed);
		this.#unshown = [];
	}

	#end_job(status: string) {
		this.status = status;
		this.#busy = null;
		this.reading = false;
	}

	// End the job under way and its worker. A stage it leaves unfinished is tried again when
	// its tab opens or the program changes, not at once: it could fail forever.
	#abandon_job(status: string) {
		this.close();
		if (this.#busy) this.#staged.delete(this.#busy);
		this.#end_job(status);
		if (this.#run_wanted) this.advance();
	}
}

// Add `text` to what was printed, to its last part when that one is of the same stream.
function append(printed: Printed[], { stream, text }: Printed) {
	const last = printed.at(-1);
	if (last?.stream === stream) last.text += text;
	else printed.push({ stream, text });
}

function job_of(panel: Panel) {
	if (panel === 'output') return 'run';
	return panel;
}

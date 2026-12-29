// What the playground does in the browser: run the program of the editor in a worker and
// show what it prints, or what the compiler makes of it. The worker and the toolchain,
// 1.2 MB compressed, are fetched at the first run, not when the page opens.

import c from 'shiki/langs/c.mjs';
import { new_highlighter } from '../highlight.js';
import { fragment_of, program_of_address } from './address.js';
import { replace_program, wire_editor } from './editor.js';
import { wire_split } from './split.js';

/** @typedef {import('./worker.js').Answer} Answer */
/** @typedef {import('./worker.js').Job} Job */

// How long the reader stops typing before an open stage follows the program.
const TYPING_PAUSE = 400;

/** @param {HTMLElement} root  the element the page marks `data-playground`. */
async function wire_playground(root) {
	const grammars = await (await fetch(root.dataset.grammars ?? '')).json();

	/** @param {string} name */
	const part = (name) => /** @type {HTMLElement} */ (root.querySelector(`[data-play="${name}"]`));
	const editor = /** @type {HTMLTextAreaElement} */ (part('editor'));
	const run_button = /** @type {HTMLButtonElement} */ (part('run'));
	const stop_button = /** @type {HTMLButtonElement} */ (part('stop'));
	const status = part('status');
	const output = part('output');
	const output_tab = part('output-tab');
	const input = /** @type {HTMLFormElement} */ (part('input'));
	const input_line = /** @type {HTMLInputElement} */ (part('input-line'));
	const stages = /** @type {HTMLElement[]} */ ([...root.querySelectorAll('[data-stage]')]);
	const code_html = new_highlighter([...grammars, ...c]);
	const can_run = 'Suspending' in WebAssembly;

	// ---- the output of a run ----

	// What the program printed since the last frame, a text per change of stream.
	/** @type {{ stream: string, text: string }[]} */
	let unshown = [];

	/** @param {HTMLElement} panel @param {string} stream @param {string} text */
	const append = (panel, stream, text) => {
		const span = document.createElement('span');
		span.dataset.stream = stream;
		span.textContent = text;
		panel.append(span);
	};

	const show_output = () => {
		for (const { stream, text } of unshown) append(output, stream, text);
		unshown = [];
	};

	// ---- what the program reads ----

	const ask_input = () => {
		show_output();
		status.textContent = 'Waiting for a line.';
		input.hidden = false;
		input_line.value = '';
		input_line.focus();
	};

	// Give the program `line`, shown among what it prints; null ends its input.
	/** @param {string | null} line */
	const give_input = (line) => {
		if (line !== null) append(output, 'stdin', line);
		status.textContent = 'Running...';
		input.hidden = true;
		worker?.postMessage({ input: line });
	};

	// ---- the jobs of the worker, one at a time ----

	/** @type {Worker | undefined} */
	let worker;
	// The panel of the job under way.
	/** @type {HTMLElement | undefined} */
	let busy;
	let run_wanted = false;
	// The program each stage shows.
	/** @type {Map<HTMLElement, string>} */
	const staged = new Map();

	const show_controls = () => {
		run_button.disabled = !can_run || run_wanted || busy === output;
		stop_button.disabled = !busy;
	};

	/** @param {HTMLElement} panel */
	const start = (panel) => {
		busy = panel;
		show_controls();
		if (!worker) status.textContent = 'Loading the compiler...';
		else if (panel === output) status.textContent = 'Running...';
		else status.textContent = 'Compiling...';
		worker ??= start_worker();
		const job = /** @type {Job} */ (panel.dataset.stage ?? 'run');
		worker.postMessage({ job, source: editor.value, files: root.dataset.files?.split(' ') });
	};

	// Start what is wanted next, if the worker is free: a run, else the open stage when it
	// shows another program.
	const advance = () => {
		if (busy || !can_run) return;
		const stage = stages.find((panel) => !panel.hidden);
		if (run_wanted) {
			run_wanted = false;
			output.replaceChildren();
			start(output);
		} else if (stage && staged.get(stage) !== editor.value) {
			staged.set(stage, editor.value);
			start(stage);
		}
	};

	/** @param {string} text */
	const end_job = (text) => {
		status.textContent = text;
		busy = undefined;
		input.hidden = true;
		show_controls();
	};

	// End the job under way and its worker. A stage it leaves unfinished is tried again when
	// its tab opens or the program changes, not at once: it could fail forever.
	/** @param {string} text */
	const abandon_job = (text) => {
		worker?.terminate();
		worker = undefined;
		if (busy) staged.delete(busy);
		end_job(text);
		if (run_wanted) advance();
	};

	/** @param {Extract<Answer, { kind: 'done' }>} answer */
	const end_text = ({ cut, succeeded, milliseconds }) => {
		if (cut) return 'Stopped: the program prints too much.';
		if (!succeeded) return 'Ended with an error.';
		return `Done in ${Math.round(milliseconds)} ms.`;
	};

	/** @param {HTMLElement} panel @param {Extract<Answer, { kind: 'stage' }>} answer */
	const show_stage = (panel, { found, text }) => {
		if (found) {
			panel.innerHTML = code_html(text, panel.dataset.language ?? '');
		} else {
			panel.replaceChildren();
			append(panel, 'stderr', text);
		}
	};

	/** @param {MessageEvent<Answer>} message */
	const receive = ({ data }) => {
		if (data.kind === 'output') {
			if (unshown.length === 0) requestAnimationFrame(show_output);
			const last = unshown.at(-1);
			if (last?.stream === data.stream) last.text += data.text;
			else unshown.push(data);
		} else if (data.kind === 'input') {
			ask_input();
		} else if (data.kind === 'stage') {
			if (busy) show_stage(busy, data);
		} else if (data.kind === 'failed') {
			abandon_job(`The playground failed: ${data.message}`);
		} else {
			end_job(end_text(data));
			advance();
		}
	};

	const start_worker = () => {
		const started = new Worker(root.dataset.worker ?? '', { type: 'module' });
		started.onmessage = receive;
		started.onerror = () => abandon_job('The playground did not load.');
		return started;
	};

	// ---- the controls ----

	const run = () => {
		if (run_button.disabled) return;
		run_wanted = true;
		show_controls();
		output_tab.click();
		advance();
	};

	run_button.addEventListener('click', run);
	stop_button.addEventListener('click', () => {
		run_wanted = false;
		abandon_job('Stopped.');
	});
	input.addEventListener('submit', (event) => {
		event.preventDefault();
		give_input(`${input_line.value}\n`);
	});
	part('end-input').addEventListener('click', () => give_input(null));
	for (const stage of stages) stage.addEventListener('open', advance);

	/** @type {ReturnType<typeof setTimeout> | undefined} */
	let typing;
	editor.addEventListener('input', () => {
		clearTimeout(typing);
		typing = setTimeout(advance, TYPING_PAUSE);
	});
	editor.addEventListener('keydown', (event) => {
		if (event.key !== 'Enter' || !(event.metaKey || event.ctrlKey)) return;
		event.preventDefault();
		run();
	});

	// A button that opens a program: an example, or the one of the lesson again.
	root.querySelectorAll('[data-program]').forEach((button) => {
		button.addEventListener('click', () => {
			/** @type {HTMLElement | null} */ (button.closest('[popover]'))?.hidePopover();
			replace_program(editor, button.getAttribute('data-program') ?? '');
		});
	});

	const open_program = () => {
		const program = program_of_address();
		if (program === null) return;
		editor.value = program;
		editor.dispatchEvent(new Event('input'));
	};
	window.addEventListener('hashchange', open_program);

	part('share')?.addEventListener('click', async () => {
		history.replaceState(null, '', fragment_of(editor.value));
		try {
			await navigator.clipboard.writeText(location.href);
			status.textContent = 'Link copied.';
		} catch {
			status.textContent = 'The address of the page now holds the program.';
		}
	});

	wire_editor(part('edited'), (code) => code_html(code, 'vader'));
	wire_split(part('split'));
	open_program();
	show_controls();
	if (!can_run) {
		status.textContent = 'This browser is too old to run programs: it takes Chrome 137, Firefox 153 or Safari 27.';
	}
}

document.querySelectorAll('[data-playground]').forEach((root) => {
	wire_playground(/** @type {HTMLElement} */ (root));
});

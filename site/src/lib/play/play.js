// @ts-check
// What the playground does in the browser: run the program of the editor in a
// worker, and show what it prints. The worker and the toolchain, 1.2 MB compressed,
// are fetched at the first run, not when the page opens.

/** @typedef {import('./worker.js').Answer} Answer */

const INDENT = '    ';

/** @param {HTMLElement} root  the element the page marks `data-playground`. */
function wire_playground(root) {
	/** @param {string} name */
	const part = (name) => /** @type {HTMLElement} */ (root.querySelector(`[data-play="${name}"]`));
	const editor = /** @type {HTMLTextAreaElement} */ (part('editor'));
	const run_button = /** @type {HTMLButtonElement} */ (part('run'));
	const stop_button = /** @type {HTMLButtonElement} */ (part('stop'));
	const status = part('status');
	const output = part('output');

	/** @type {Worker | undefined} */
	let worker;
	// What the program printed since the last frame, a text per change of stream.
	/** @type {{ stream: string, text: string }[]} */
	let unshown = [];

	const show_output = () => {
		for (const { stream, text } of unshown) {
			const span = document.createElement('span');
			span.dataset.stream = stream;
			span.textContent = text;
			output.append(span);
		}
		unshown = [];
	};

	/** @param {string} text */
	const end_run = (text) => {
		status.textContent = text;
		run_button.disabled = false;
		stop_button.disabled = true;
	};

	const end_worker = () => {
		worker?.terminate();
		worker = undefined;
	};

	/** @param {MessageEvent<Answer>} message */
	const receive = ({ data }) => {
		if (data.kind === 'output') {
			if (unshown.length === 0) requestAnimationFrame(show_output);
			const last = unshown.at(-1);
			if (last?.stream === data.stream) last.text += data.text;
			else unshown.push(data);
		} else if (data.kind === 'failed') {
			end_worker();
			end_run(`The playground failed: ${data.message}`);
		} else if (data.cut) {
			end_run('Stopped: the program prints too much.');
		} else if (data.succeeded) {
			end_run(`Done in ${Math.round(data.milliseconds)} ms.`);
		} else {
			end_run('Ended with an error.');
		}
	};

	const start_worker = () => {
		const started = new Worker(root.dataset.worker ?? '', { type: 'module' });
		started.onmessage = receive;
		started.onerror = () => {
			end_worker();
			end_run('The playground did not load.');
		};
		return started;
	};

	const run = () => {
		if (run_button.disabled) return;
		run_button.disabled = true;
		stop_button.disabled = false;
		output.replaceChildren();
		if (worker) status.textContent = 'Running...';
		else status.textContent = 'Loading the compiler...';
		worker ??= start_worker();
		worker.postMessage({ source: editor.value, files: root.dataset.files?.split(' ') });
	};

	run_button.addEventListener('click', run);
	stop_button.addEventListener('click', () => {
		end_worker();
		end_run('Stopped.');
	});

	// Tab indents, except right after Escape, which leaves the editor to the keyboard.
	let leaving = false;
	editor.addEventListener('keydown', (event) => {
		if (event.key === 'Enter' && (event.metaKey || event.ctrlKey)) {
			event.preventDefault();
			run();
		} else if (event.key === 'Tab' && !event.shiftKey && !leaving) {
			event.preventDefault();
			editor.setRangeText(INDENT, editor.selectionStart, editor.selectionEnd, 'end');
		}
		leaving = event.key === 'Escape';
	});

	if ('Suspending' in WebAssembly) {
		run_button.disabled = false;
	} else {
		status.textContent = 'This browser is too old to run programs: it takes Chrome 137, Firefox 153 or Safari 27.';
	}
}

document.querySelectorAll('[data-playground]').forEach((root) => {
	wire_playground(/** @type {HTMLElement} */ (root));
});

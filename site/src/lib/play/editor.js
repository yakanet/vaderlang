// What a text area lacks to edit a program: colours, line numbers, a mark on the line of
// the caret, Tab. The coloured text lies under the text area, whose own text turns
// transparent; the text area keeps the caret, the selection and every other key.

const INDENT = '    ';

/**
 * Replace the selection of `editor` by `text`, as if typed: the reader can undo it.
 * @param {HTMLTextAreaElement} editor
 * @param {string} text
 */
function type_text(editor, text) {
	editor.focus();
	document.execCommand('insertText', false, text);
}

/**
 * Replace the whole program, which the reader can undo.
 * @param {HTMLTextAreaElement} editor
 * @param {string} program
 */
export function replace_program(editor, program) {
	editor.select();
	type_text(editor, program);
	editor.setSelectionRange(0, 0);
	editor.scrollTop = 0;
}

/**
 * @param {HTMLElement} root  the box of the text area and of what goes with it.
 * @param {(code: string) => string} code_html
 */
export function wire_editor(root, code_html) {
	/** @param {string} name */
	const part = (name) => /** @type {HTMLElement} */ (root.querySelector(`[data-play="${name}"]`));
	const editor = /** @type {HTMLTextAreaElement} */ (part('editor'));
	const colours = part('colours');
	const numbers = part('numbers');
	const caret_line = part('caret-line');
	const line_height = parseFloat(getComputedStyle(editor).lineHeight);

	// Counted from 0.
	let line = 0;
	let line_count = 0;

	const place_caret_line = () => {
		caret_line.style.transform = `translateY(${line * line_height - editor.scrollTop}px)`;
	};

	const follow_caret = () => {
		if (document.activeElement !== editor) return;
		line = editor.value.slice(0, editor.selectionStart).split('\n').length - 1;
		place_caret_line();
	};

	const show_text = () => {
		colours.innerHTML = code_html(editor.value);
		const lines = editor.value.split('\n');
		if (lines.length === line_count) return;
		line_count = lines.length;
		numbers.textContent = lines.map((_, index) => index + 1).join('\n');
	};

	const follow_scroll = () => {
		colours.style.transform = `translate(${-editor.scrollLeft}px, ${-editor.scrollTop}px)`;
		numbers.style.transform = `translateY(${-editor.scrollTop}px)`;
		place_caret_line();
	};

	// Tab indents, except right after Escape, which leaves the editor to the keyboard.
	let leaving = false;
	editor.addEventListener('keydown', (event) => {
		if (event.key === 'Tab' && !event.shiftKey && !leaving) {
			event.preventDefault();
			type_text(editor, INDENT);
		}
		leaving = event.key === 'Escape';
	});

	show_text();
	follow_scroll();
	editor.addEventListener('input', show_text);
	editor.addEventListener('scroll', follow_scroll);
	document.addEventListener('selectionchange', follow_caret);
	root.classList.add('coloured');
}

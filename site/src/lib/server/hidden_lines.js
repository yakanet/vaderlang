// The lines of a Vader example that set it up without being shown: a lone `#`,
// or `# ` and code, past the indentation. vaderdoc's `@example` reads them the
// same way (`compiled_example_line` in `lib/toolchain/ast/vaderdoc.vader`), and
// `tools/cli_tests/site` compiles what the site shows by it.

const HIDDEN = /^([ \t]*)#(?: |$)/;

/**
 * `code` as it is compiled: its hidden lines without their mark.
 * @param {string} code
 */
export const compiled_code = (code) =>
	code
		.split('\n')
		.map((line) => line.replace(HIDDEN, '$1'))
		.join('\n');

/**
 * `code` as a whole program to edit: compiled, with the blank lines the hidden ones leave
 * out, after `module`, after the imports and between two declarations.
 * @param {string} code
 */
export function whole_program(code) {
	const lines = compiled_code(code).trimEnd().split('\n');
	return lines.flatMap((line, i) => {
		if (i > 0 && parted(lines[i - 1], line)) return ['', line];
		return [line];
	}).join('\n') + '\n';
}

/** A line that imports a module, its name captured. */
export const IMPORT = /^(?:\w+ :: )?import "([^"]+)"/;

// Whether a blank line belongs between two lines of the top of a file.
/** @param {string} above @param {string} below */
function parted(above, below) {
	if (above === '' || below === '') return false;
	if (above.startsWith('module "')) return true;
	if (IMPORT.test(above)) return !IMPORT.test(below);
	return above === '}' || below.startsWith('main :: ');
}

/**
 * What a reader sees of `code`: its lines but the hidden ones, without the
 * indentation they share and the blank lines around them.
 * @param {string} code
 */
export function shown_code(code) {
	const shown = code.split('\n').filter((line) => !HIDDEN.test(line));
	const filled = shown.filter((line) => line.trim() !== '');
	const indent = Math.min(...filled.map((line) => line.length - line.trimStart().length));
	return shown
		.map((line) => line.slice(indent))
		.join('\n')
		.replace(/^(?:[ \t]*\n)+/, '')
		.trimEnd();
}

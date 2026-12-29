// What the compiler makes of a program, as the playground shows it. `vader dump` writes
// the whole program, the library it calls included; the page shows the part that comes
// from the module of the reader, with the types and the strings its bytecode names.

/** @typedef {'bytecode' | 'c'} Stage */

const MODULE = /^module "([^"]+)"/m;

/** @type {Record<Stage, { args: string[], comment: string, parts: (prefix: string) => RegExp }>} */
const STAGES = {
	bytecode: {
		args: ['--stage=bytecode', '--annotate'],
		comment: ';',
		// The types of the module, one per line, and its functions, up to their `end`.
		parts: (prefix) => new RegExp(`^type \\d+ \\w+ ${prefix}.*|^fn \\d+ ${prefix}[^]*?^end$`, 'gm')
	},
	c: {
		args: ['--stage=c'],
		comment: '//',
		// The structs of the module and its functions, up to the brace that closes them.
		parts: (prefix) =>
			new RegExp(`^struct vader_struct_${prefix}\\w+ \\{[^]*?^\\};|^[\\w$ *]*[ *]${prefix}[^;{]*\\{[^]*?^\\}$`, 'gm')
	}
};

// An operation that takes a type first, and one that takes it second.
const TYPE_FIRST = /^ +(?:(?:struct|array)\.\w+|ref\.cast|type_check|retag|type\.const|call\.indirect) (\d+)/gm;
const TYPE_SECOND = /^ +(?:fn\.ref|data\.const) \d+ (\d+)/gm;
const STRING = /^ +string\.const (\d+)/gm;

/**
 * The numbers `patterns` capture in `text`.
 * @param {string} text
 * @param {...RegExp} patterns
 */
const numbers_of = (text, ...patterns) =>
	patterns.flatMap((pattern) => [...text.matchAll(pattern)].map((found) => Number(found[1])));

/**
 * The types the line `type N ...` is made of: those of the fields of a struct, or the
 * elements of an array, a union or a function, whose line holds no other number but the
 * length of an array.
 * @param {string} line
 */
function types_within(line) {
	if (/^type \d+ struct /.test(line)) return numbers_of(line, /:(\d+)/g);
	if (/^type \d+ (?:array|union|fn) ?/.test(line)) {
		return numbers_of(line.replace(/^type \d+ \w+(?:\[\d+\])?/, ''), /\b(\d+)\b/g);
	}
	return [];
}

/**
 * The lines of `dump` that declare the types and the strings `code` names, the types those
 * are made of included.
 * @param {string} dump
 * @param {string} code
 */
function named_lines(dump, code) {
	const declared = dump.match(/^type .*$/gm) ?? [];
	const types = new Map(declared.map((line) => [numbers_of(line, /^type (\d+)/g)[0], line]));
	const named = new Set(numbers_of(code, TYPE_FIRST, TYPE_SECOND, /^type (\d+)/gm));
	// A set visits what is added to it on the way.
	for (const type of named) types_within(types.get(type) ?? '').forEach((within) => named.add(within));
	const strings = new Set(numbers_of(code, STRING));
	const type_lines = [...types].filter(([type]) => named.has(type)).map(([, line]) => line);
	const string_lines = (dump.match(/^string .*$/gm) ?? []).filter((_, i) => strings.has(i));
	return [...type_lines, ...string_lines];
}

/**
 * The command that writes `stage` of the program in `file`.
 * @param {Stage} stage
 * @param {string} file
 */
export const stage_command = (stage, file) => ['vader', 'dump', ...STAGES[stage].args, file];

/**
 * The part of `dump` that comes from the module of `source`; null when there is none, as
 * when the program has errors.
 * @param {Stage} stage
 * @param {string} source
 * @param {string} dump
 */
export function own_part(stage, source, dump) {
	const { comment, parts } = STAGES[stage];
	const module = MODULE.exec(source)?.[1] ?? '';
	const found = dump.match(parts(`${module.replaceAll(/\W/g, '_')}\\$`));
	if (module === '' || found === null) return null;
	const command = stage_command(stage, 'main.vader').join(' ');
	const head = `${comment} What comes from this module, and what it names. The whole program:\n${comment} ${command}`;
	const lines = named_lines(dump, found.join('\n'));
	const blocks = found.filter((part) => part.includes('\n'));
	return `${[head, lines.join('\n'), ...blocks].filter(Boolean).join('\n\n')}\n`;
}

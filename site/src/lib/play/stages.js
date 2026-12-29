// What the compiler makes of a program, as the playground shows it. `vader dump` writes
// the whole program, the library it calls included; the page shows the part that comes
// from the module of the reader.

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
	const head = `${comment} What comes from this module. The whole program:\n${comment} ${command}`;
	const lines = found.filter((part) => !part.includes('\n'));
	const blocks = found.filter((part) => part.includes('\n'));
	return `${[head, lines.join('\n'), ...blocks].filter(Boolean).join('\n\n')}\n`;
}

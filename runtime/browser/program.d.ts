// What a page gives a program it starts, beside the functions the program calls.

export interface Options {
	/** The arguments of the program, past its name. */
	args?: string[];
	/** Its environment. */
	env?: Record<string, string>;
	/** The folder it starts in, `/` without it. */
	cwd?: string;
	/** The files it finds, by absolute path. They live in memory, as those it writes. */
	files?: Record<string, string | Uint8Array>;
	/** The next bytes it reads on stdin, null at the end; stdin is empty without it. */
	stdin?: () => Promise<Uint8Array | null>;
	/** Takes what it writes on stdout, in place of the console. */
	stdout?: (bytes: Uint8Array) => void;
	/** Takes what it writes on stderr, in place of the console. */
	stderr?: (bytes: Uint8Array) => void;
}

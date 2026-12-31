// The values that cross between a program and the functions of the page, by their WIT
// type: flat, as the arguments of a call, or laid out in the linear memory
// (`CanonicalABI.md` of the `WebAssembly/component-model` repository).
//
// `vader build` describes a type as data, and a value has this form on the side of JS:
//
//   'bool'                        a boolean
//   's8' ... 'u32', 'f32', 'f64'  a number
//   's64', 'u64'                  a bigint
//   'char', 'string'              a string
//   { list: 's8' } ... { list: 'f64' }  the typed array of these numbers, `Int8Array` to
//                                 `Float64Array`; the page may give an array too
//   { list: T }                   an array, for any other T
//   { tuple: [T, U] }             an array
//   { record: { name: T } }       an object, its names as WIT writes them
//   { option: T }                 the value, or null
//   { result: [T, E] }            { ok: value } or { error: value }
//   { enum: ['a', 'b'] }          the name of the case
//   { variant: { a: T, b: null } }  { tag: 'a', value } or { tag: 'b' }
//   { flags: ['a', 'b'] }         { a: true, b: false }

/** @typedef {import('./abi.js').LinearMemory} LinearMemory */
/** @typedef {import('./abi.js').Numbers} Numbers */
/** @typedef {any} Type  a type, as above; null for the nothing a case or a side carries. */
/** @typedef {number | bigint} Flat */
/** @typedef {'i32' | 'i64' | 'f32' | 'f64'} Core */

// ---- the scalars ----------------------------------------------------------------

// The bytes of each scalar, which it aligns on, and the core type it crosses flat as.
/** @type {Record<string, [number, Core]>} */
const SCALARS = {
	bool: [1, 'i32'],
	s8: [1, 'i32'],
	u8: [1, 'i32'],
	s16: [2, 'i32'],
	u16: [2, 'i32'],
	s32: [4, 'i32'],
	u32: [4, 'i32'],
	s64: [8, 'i64'],
	u64: [8, 'i64'],
	f32: [4, 'f32'],
	f64: [8, 'f64'],
	char: [4, 'i32']
};

// The typed array of each type of number. It holds them as the linear memory does on every
// machine a browser runs on, the low byte first.
/** @type {Record<string, { new (buffer: ArrayBuffer): Numbers, from(items: unknown[], number: (item: unknown) => Flat): Numbers }>} */
const TYPED_ARRAYS = {
	s8: Int8Array,
	u8: Uint8Array,
	s16: Int16Array,
	u16: Uint16Array,
	s32: Int32Array,
	u32: Uint32Array,
	s64: BigInt64Array,
	u64: BigUint64Array,
	f32: Float32Array,
	f64: Float64Array
};

/**
 * @param {Type} type
 * @param {unknown} value
 */
function mismatch(type, value) {
	let got = `${typeof value} ${String(value)}`;
	if (ArrayBuffer.isView(value)) got = value.constructor.name;
	return new TypeError(`expected ${JSON.stringify(type)}, got ${got}`);
}

/**
 * @param {string} type
 * @param {Flat} flat
 */
function scalar_of(type, flat) {
	switch (type) {
		case 'bool':
			return flat !== 0;
		case 's8':
			return (Number(flat) << 24) >> 24;
		case 'u8':
			return Number(flat) & 0xff;
		case 's16':
			return (Number(flat) << 16) >> 16;
		case 'u16':
			return Number(flat) & 0xffff;
		case 'char':
			return String.fromCodePoint(Number(flat));
		case 'u32':
			return Number(flat) >>> 0;
		case 'u64':
			return BigInt.asUintN(64, BigInt(flat));
		default:
			return flat;
	}
}

/**
 * @param {string} type
 * @param {any} value
 * @returns {Flat}
 */
function flat_scalar(type, value) {
	if (type === 'bool' && typeof value === 'boolean') return Number(value);
	if (type === 'char' && typeof value === 'string' && [...value].length === 1) return Number(value.codePointAt(0));
	if (type.startsWith('f') && typeof value === 'number') return value;
	const bits = SCALARS[type][0] * 8;
	const signed = type.startsWith('s');
	if (!(signed || type.startsWith('u')) || !(typeof value === 'bigint' || Number.isInteger(value))) throw mismatch(type, value);
	let wrapped = BigInt.asUintN(bits, BigInt(value));
	if (signed) wrapped = BigInt.asIntN(bits, wrapped);
	if (wrapped !== BigInt(value)) throw mismatch(type, value);
	if (bits === 64) return wrapped;
	return Number(wrapped);
}

/**
 * @param {LinearMemory} memory
 * @param {number} at
 * @param {string} type
 */
function load_scalar({ view }, at, type) {
	switch (type) {
		case 's8':
			return view.getInt8(at);
		case 's16':
			return view.getInt16(at, true);
		case 'u16':
			return view.getUint16(at, true);
		case 's32':
			return view.getInt32(at, true);
		case 's64':
			return view.getBigInt64(at, true);
		case 'u64':
			return view.getBigUint64(at, true);
		case 'f32':
			return view.getFloat32(at, true);
		case 'f64':
			return view.getFloat64(at, true);
		case 'u32':
		case 'char':
			return scalar_of(type, view.getUint32(at, true));
		default:
			return scalar_of(type, view.getUint8(at));
	}
}

/**
 * @param {LinearMemory} memory
 * @param {number} at
 * @param {string} type
 * @param {unknown} value
 */
function store_scalar({ view }, at, type, value) {
	const flat = flat_scalar(type, value);
	const [bytes, core] = SCALARS[type];
	if (core === 'f32') view.setFloat32(at, Number(flat), true);
	else if (core === 'f64') view.setFloat64(at, Number(flat), true);
	else if (bytes === 8) view.setBigInt64(at, BigInt(flat), true);
	else if (bytes === 4) view.setInt32(at, Number(flat), true);
	else if (bytes === 2) view.setInt16(at, Number(flat), true);
	else view.setInt8(at, Number(flat));
}

// ---- how a type is laid out ---------------------------------------------------------

/**
 * How the values of a type are laid out: their bytes, what they align on, and the core types
 * they flatten to; the types of the elements of a tuple or a record and where each starts;
 * what each case of a type that has cases carries, and where that starts.
 * @typedef {{
 *   size: number,
 *   align: number,
 *   flat: Core[],
 *   elements?: Type[],
 *   starts?: number[],
 *   cases?: Type[],
 *   payload?: number
 * }} Layout
 */

// Each type is laid out once: a program has a few, each a constant of the module that
// describes it.
/** @type {Map<Type, Layout>} */
const LAYOUTS = new Map();

/**
 * @param {Type} type
 * @returns {Layout}
 */
export function layout_of(type) {
	let layout = LAYOUTS.get(type);
	if (layout === undefined) {
		layout = laid_out(type);
		LAYOUTS.set(type, layout);
	}
	return layout;
}

/**
 * @param {Type} type
 * @returns {Layout}
 */
function laid_out(type) {
	if (type === 'string' || type.list) return { size: 8, align: 4, flat: ['i32', 'i32'] };
	if (typeof type === 'string') {
		const [bytes, core] = SCALARS[type];
		return { size: bytes, align: bytes, flat: [core] };
	}
	if (type.flags) {
		const bytes = bytes_for(type.flags.length);
		return { size: bytes, align: bytes, flat: ['i32'] };
	}
	if (type.tuple) return sequence(type.tuple);
	if (type.record) return sequence(Object.values(type.record));
	if (type.enum) return variant(type.enum.map(() => null));
	if (type.option) return variant([null, type.option]);
	if (type.result) return variant(type.result);
	return variant(Object.values(type.variant));
}

/**
 * Elements one after the other.
 * @param {Type[]} elements
 * @returns {Layout}
 */
function sequence(elements) {
	const layouts = elements.map(layout_of);
	const align = Math.max(1, ...layouts.map((layout) => layout.align));
	let end = 0;
	const starts = layouts.map((layout) => {
		const start = aligned(end, layout.align);
		end = start + layout.size;
		return start;
	});
	return { size: aligned(end, align), align, flat: layouts.flatMap((layout) => layout.flat), elements, starts };
}

/**
 * The position of a case, then what it carries.
 * @param {Type[]} cases
 * @returns {Layout}
 */
function variant(cases) {
	const carried = cases.filter((type) => type !== null).map(layout_of);
	const position = case_bytes(cases.length);
	const align = Math.max(position, ...carried.map((layout) => layout.align));
	const payload = aligned(position, Math.max(1, ...carried.map((layout) => layout.align)));
	const size = aligned(payload + Math.max(0, ...carried.map((layout) => layout.size)), align);
	/** @type {Core[]} */
	const joined = [];
	for (const { flat } of carried) flat.forEach((core, i) => (joined[i] = join(joined[i] ?? core, core)));
	return { size, align, flat: ['i32', ...joined], cases, payload };
}

/**
 * The core type two cases share a position as.
 * @param {Core} a
 * @param {Core} b
 * @returns {Core}
 */
function join(a, b) {
	if (a === b) return a;
	if ([a, b].every((core) => core === 'i32' || core === 'f32')) return 'i32';
	return 'i64';
}

/**
 * @param {number} at
 * @param {number} align
 */
const aligned = (at, align) => Math.ceil(at / align) * align;

/**
 * The bytes of the integer that holds `bits` bits.
 * @param {number} bits
 */
function bytes_for(bits) {
	if (bits <= 8) return 1;
	if (bits <= 16) return 2;
	return 4;
}

/**
 * The bytes that hold one of `count` cases.
 * @param {number} count
 */
const case_bytes = (count) => bytes_for(Math.log2(count));

// ---- a value and its parts ------------------------------------------------------------

/** @param {unknown} value */
function text_in(value) {
	if (typeof value !== 'string') throw mismatch('string', value);
	return value;
}

/**
 * The numbers of a list, an array of them checked into a typed one; null for a list of another type.
 * @param {Type} type
 * @param {unknown} value
 */
function numbers_in(type, value) {
	const Typed = TYPED_ARRAYS[type.list];
	if (Typed === undefined) return null;
	if (value instanceof Typed) return value;
	return Typed.from(items_in(type, value), (item) => flat_scalar(type.list, item));
}

/**
 * @param {Type} type
 * @param {unknown} value
 * @returns {unknown[]}
 */
function items_in(type, value) {
	if (!Array.isArray(value)) throw mismatch(type, value);
	return value;
}

/**
 * @param {Type} type
 * @param {any} value
 * @returns {unknown[]}
 */
function elements_in(type, value) {
	if (type.tuple) {
		if (!Array.isArray(value) || value.length !== type.tuple.length) throw mismatch(type, value);
		return value;
	}
	if (value === null || typeof value !== 'object') throw mismatch(type, value);
	return Object.keys(type.record).map((name) => value[name]);
}

/**
 * @param {Type} type
 * @param {unknown[]} elements
 */
function made_of(type, elements) {
	if (type.tuple) return elements;
	return Object.fromEntries(Object.keys(type.record).map((name, i) => [name, elements[i]]));
}

/**
 * The position of the case `value` is of, and what it carries.
 * @param {Type} type
 * @param {any} value
 * @returns {[number, unknown]}
 */
function opened(type, value) {
	if (type.option) return [Number(value != null), value];
	let position = -1;
	let carried = null;
	if (type.enum) position = type.enum.indexOf(value);
	else if (type.variant && value) [position, carried] = [Object.keys(type.variant).indexOf(value.tag), value.value];
	else if (value && typeof value === 'object') {
		position = ['ok', 'error'].findIndex((side) => side in value);
		carried = value.ok ?? value.error;
	}
	if (position < 0) throw mismatch(type, value);
	return [position, carried];
}

/**
 * @param {Type} type
 * @param {number} position
 * @param {unknown} carried
 */
function closed(type, position, carried) {
	if (type.enum) return type.enum[position];
	if (type.option) return carried;
	if (type.result) return { [['ok', 'error'][position]]: carried };
	const tag = Object.keys(type.variant)[position];
	if (type.variant[tag] === null) return { tag };
	return { tag, value: carried };
}

/**
 * @param {Type} type
 * @param {number} bits
 */
const flags_of = (type, bits) =>
	Object.fromEntries(type.flags.map((/** @type {string} */ name, /** @type {number} */ i) => [name, ((bits >>> i) & 1) === 1]));

/**
 * @param {Type} type
 * @param {any} value
 * @returns {number}
 */
function bits_of(type, value) {
	if (value === null || typeof value !== 'object') throw mismatch(type, value);
	let bits = 0;
	for (const [name, raised] of Object.entries(value)) {
		const i = type.flags.indexOf(name);
		if (i < 0) throw mismatch(type, name);
		if (raised) bits += 2 ** i;
	}
	return bits;
}

/**
 * A copy of `value`, as the program would read it; throws when it is none of `type`.
 * @param {Type} type
 * @param {any} value
 * @returns {unknown}
 */
export function copied(type, value) {
	if (type === 'string') return text_in(value);
	if (typeof type === 'string') return scalar_of(type, flat_scalar(type, value));
	if (type.list) return copied_list(type, value);
	const { elements, cases } = layout_of(type);
	if (elements) {
		const values = elements_in(type, value);
		return made_of(type, elements.map((element, i) => copied(element, values[i])));
	}
	if (!cases) return flags_of(type, bits_of(type, value));
	const [position, carried] = opened(type, value);
	return closed(type, position, cases[position] && copied(cases[position], carried));
}

/**
 * @param {Type} type
 * @param {unknown} value
 */
function copied_list(type, value) {
	const numbers = numbers_in(type, value);
	if (numbers === null) return Array.from(items_in(type, value), (item) => copied(type.list, item));
	if (numbers === value) return numbers.slice();
	return numbers;
}

// ---- values in the memory ---------------------------------------------------------------

/**
 * The value of `type` at `at`.
 * @param {LinearMemory} memory
 * @param {number} at
 * @param {Type} type
 * @returns {unknown}
 */
export function load(memory, at, type) {
	if (type === 'string') return memory.text(memory.u32(at), memory.u32(at + 4));
	if (typeof type === 'string') return load_scalar(memory, at, type);
	if (type.list) return load_list(memory, memory.u32(at), type.list, memory.u32(at + 4));
	const { elements, starts = [], cases, payload = 0, size } = layout_of(type);
	if (elements) return made_of(type, elements.map((element, i) => load(memory, at + starts[i], element)));
	if (!cases) return flags_of(type, load_unsigned(memory, at, size));
	const position = load_unsigned(memory, at, case_bytes(cases.length));
	const carried = cases[position];
	return closed(type, position, carried && load(memory, at + payload, carried));
}

/**
 * @param {LinearMemory} memory
 * @param {number} at
 * @param {Type} element
 * @param {number} length
 */
function load_list(memory, at, element, length) {
	const { size } = layout_of(element);
	const Typed = TYPED_ARRAYS[element];
	if (Typed !== undefined) return new Typed(memory.bytes(at, length * size).slice().buffer);
	return Array.from({ length }, (_, i) => load(memory, at + i * size, element));
}

/**
 * Write `value` at `at`, what it points to in room of the program's.
 * @param {LinearMemory} memory
 * @param {number} at
 * @param {Type} type
 * @param {any} value
 */
export function store(memory, at, type, value) {
	if (type === 'string') return memory.set_string(at, text_in(value));
	if (typeof type === 'string') return store_scalar(memory, at, type, value);
	if (type.list) return store_list(memory, at, type, value);
	const { elements, starts = [], cases, payload = 0, size } = layout_of(type);
	if (elements) {
		const values = elements_in(type, value);
		return elements.forEach((element, i) => store(memory, at + starts[i], element, values[i]));
	}
	if (!cases) return store_unsigned(memory, at, size, bits_of(type, value));
	const [position, carried] = opened(type, value);
	store_unsigned(memory, at, case_bytes(cases.length), position);
	if (cases[position] !== null) store(memory, at + payload, cases[position], carried);
}

/**
 * @param {LinearMemory} memory
 * @param {number} at
 * @param {Type} type
 * @param {any} value
 */
function store_list(memory, at, type, value) {
	const numbers = numbers_in(type, value);
	if (numbers !== null) return memory.set_numbers(at, numbers);
	const { size, align } = layout_of(type.list);
	memory.set_list(at, items_in(type, value), size, (item_at, item) => store(memory, item_at, type.list, item), align);
}

/**
 * @param {LinearMemory} memory
 * @param {number} at
 * @param {number} bytes
 */
const load_unsigned = (memory, at, bytes) => Number(load_scalar(memory, at, `u${bytes * 8}`));
/**
 * @param {LinearMemory} memory
 * @param {number} at
 * @param {number} bytes
 * @param {number} value
 */
const store_unsigned = (memory, at, bytes, value) => store_scalar(memory, at, `u${bytes * 8}`, value);

// ---- flat values ----------------------------------------------------------------------

const scratch = new DataView(new ArrayBuffer(8));

/**
 * `flat`, held as `joined`, as the `core` it stands for.
 * @param {Flat} flat
 * @param {Core} joined
 * @param {Core} core
 * @returns {Flat}
 */
function parted(flat, joined, core) {
	if (joined === core) return flat;
	scratch.setBigInt64(0, BigInt(flat), true);
	if (core === 'f64') return scratch.getFloat64(0, true);
	if (core === 'f32') return scratch.getFloat32(0, true);
	return scratch.getInt32(0, true);
}

/**
 * The value of `type` at the head of `flat`, which it is taken off.
 * @param {LinearMemory} memory
 * @param {Type} type
 * @param {Flat[]} flat
 * @returns {unknown}
 */
export function lift(memory, type, flat) {
	const next = () => /** @type {Flat} */ (flat.shift());
	if (type === 'string') return memory.text(Number(next()) >>> 0, Number(next()) >>> 0);
	if (typeof type === 'string') return scalar_of(type, next());
	if (type.list) return load_list(memory, Number(next()) >>> 0, type.list, Number(next()) >>> 0);
	const { elements, cases, flat: cores } = layout_of(type);
	if (elements) return made_of(type, elements.map((element) => lift(memory, element, flat)));
	if (!cases) return flags_of(type, Number(next()));
	const position = Number(next());
	const joined = cores.slice(1);
	const held = joined.map(next);
	const carried = cases[position];
	if (carried === null) return closed(type, position, null);
	const own = layout_of(carried).flat.map((core, i) => parted(held[i], joined[i], core));
	return closed(type, position, lift(memory, carried, own));
}

/**
 * `value`, whose type flattens to one core value.
 * @param {Type} type
 * @param {unknown} value
 * @returns {Flat}
 */
export function lower_one(type, value) {
	if (typeof type === 'string') return flat_scalar(type, value);
	const { elements, cases } = layout_of(type);
	if (elements) return lower_one(elements[0], elements_in(type, value)[0]);
	if (cases) return opened(type, value)[0];
	return bits_of(type, value);
}

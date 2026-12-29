// The core modules inside a WebAssembly component, which no browser loads.
//
// `vader build --target=wasi-wasm32` writes a component: a preamble, then
// sections of an id, a size in LEB128 and their bytes (`Binary.md` of the
// `WebAssembly/component-model` repository). A section of id 1 is a core module.

const COMPONENT_PREAMBLE = [0x00, 0x61, 0x73, 0x6d, 0x0d, 0x00, 0x01, 0x00];
const CORE_MODULE_SECTION = 1;

/**
 * The bytes of the core modules of `component`, in the order it holds them.
 * @param {Buffer<ArrayBuffer>} component
 */
export function core_modules(component) {
	if (COMPONENT_PREAMBLE.some((byte, i) => component[i] !== byte)) {
		throw new Error('not a WebAssembly component');
	}
	const modules = [];
	let at = COMPONENT_PREAMBLE.length;
	while (at < component.length) {
		const id = component[at++];
		let size = 0;
		let shift = 0;
		let byte;
		do {
			byte = component[at++];
			size += (byte & 0x7f) * 2 ** shift;
			shift += 7;
		} while (byte & 0x80);
		if (id === CORE_MODULE_SECTION) modules.push(component.subarray(at, at + size));
		at += size;
	}
	return modules;
}

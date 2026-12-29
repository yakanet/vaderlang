// A program in the address of the page. It goes after the `#`, which no server is sent,
// as the base64 of its UTF-8 in the alphabet of URLs.

const FRAGMENT = '#program=';

/** @param {string} program */
export function fragment_of(program) {
	const bytes = new TextEncoder().encode(program);
	const base64 = btoa(Array.from(bytes, (byte) => String.fromCharCode(byte)).join(''));
	return FRAGMENT + base64.replaceAll('+', '-').replaceAll('/', '_').replaceAll('=', '');
}

/** The program the address carries, null when it carries none that can be read. */
export function program_of_address() {
	if (!location.hash.startsWith(FRAGMENT)) return null;
	const base64 = location.hash.slice(FRAGMENT.length).replaceAll('-', '+').replaceAll('_', '/');
	try {
		const bytes = Uint8Array.from(atob(base64), (character) => character.charCodeAt(0));
		return new TextDecoder('utf-8', { fatal: true }).decode(bytes);
	} catch {
		return null;
	}
}

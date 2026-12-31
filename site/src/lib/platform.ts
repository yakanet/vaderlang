/** The oldest browsers that run a Vader program: those with JavaScript Promise Integration. */
export const OLDEST_BROWSERS = 'Chrome or Edge 137, Firefox 153 or Safari 27';

/**
 * The platform the visitor's browser says it runs on, as the id of a release archive
 * (`darwin-arm64`), or "" when none fits.
 */
export function client_platform(): string {
	const agent = navigator.userAgent;
	if (/Windows/.test(agent)) return 'windows-x64';
	if (/Macintosh|Mac OS X/.test(agent)) return 'darwin-arm64';
	if (/Linux/.test(agent) && !/Android/.test(agent)) return 'linux-x64';
	return '';
}

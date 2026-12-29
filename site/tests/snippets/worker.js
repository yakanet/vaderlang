// Runs the program built in the folder it is sent, and answers with what it wrote.

self.onmessage = async ({ data: name }) => {
	const written = { stdout: '', stderr: '' };
	/** @param {'stdout' | 'stderr'} stream */
	const into = (stream) => {
		const decoder = new TextDecoder();
		return (/** @type {Uint8Array} */ bytes) => {
			written[stream] += decoder.decode(bytes, { stream: true });
		};
	};
	let succeeded = false;
	let error;
	try {
		const { start } = await import(`./${name}/app.js`);
		succeeded = await start({}, { stdout: into('stdout'), stderr: into('stderr') });
	} catch (thrown) {
		error = /** @type {Error} */ (thrown).message;
	}
	self.postMessage({ ...written, succeeded, error });
};

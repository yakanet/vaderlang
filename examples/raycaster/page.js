// The window of the game in a web page: a canvas, the keyboard, the mouse, controls for
// fingers, and the sounds. It gives the functions of `wit/demo/raycaster@0.1.0/raycaster.wit`.
//
// The element that holds the game takes the keys only while it has the focus. `page.css`
// lays out what is put in it.

/** The keys the game reads, by their place on the keyboard (`KeyboardEvent.code`). */
const KEYS = {
	KeyW: 'w',
	KeyA: 'a',
	KeyS: 's',
	KeyD: 'd',
	ArrowUp: 'up',
	ArrowDown: 'down',
	ArrowLeft: 'left',
	ArrowRight: 'right',
	Space: 'space',
	Enter: 'enter',
	NumpadEnter: 'enter',
	Escape: 'escape',
	F11: 'f11'
};

/** The keys the pad holds, by eighths of a turn clockwise from the right. */
const DIRECTIONS = [['d'], ['d', 's'], ['s'], ['s', 'a'], ['a'], ['a', 'w'], ['w'], ['w', 'd']];

/** Follows the pointer the user has: a finger is a coarse one. */
const COARSE_POINTER = matchMedia('(pointer: coarse)');

/** How far from its centre a finger counts on the pad, as a share of its radius. */
const DEAD_ZONE = 0.2;

/** How many pixels of the mouse a finger is worth, for each one it slides. */
const FINGER_TURN = 2.5;

/** The most a frame lasts: a tab comes back from the background after minutes, in one step. */
const LONGEST_FRAME = 0.1;

/**
 * Make the window of the game in `holder`, an empty element, and give it the focus.
 *
 * @param {HTMLElement} holder
 * @returns the `page` that `start` takes, and `close`, which stops the game and leaves `holder` as it was
 */
export function window_in(holder) {
	const closed = new AbortController();
	const canvas = document.createElement('canvas');
	const display = new Display(canvas, holder);
	const speaker = new Speaker(holder, closed.signal);
	const input = new Input();
	const mouse = new Mouse(canvas, input, closed.signal);
	holder.append(canvas, touch_controls(input, mouse));
	listen_to_keys(holder, input, mouse, closed.signal);
	listen_to_fingers(canvas, input);
	holder.tabIndex = 0;
	holder.focus();

	const functions = {
		open: (title, picture, hud) => {
			display.open(picture, hud);
			holder.classList.add('open');
			canvas.setAttribute('aria-label', title);
		},
		show: (pixels) => display.show(pixels),
		darken: () => display.darken(),
		'draw-text': (text, x, y, size) => display.text(text, x, y, size),
		'draw-centred': (text, y, size) => display.centred(text, y, size),
		'add-icon': (size, pixels) => display.add_icon(picture_of(size, pixels)),
		'draw-icon': (icon, x, y, size) => display.icon(icon, x, y, size),
		'add-sound': (file) => speaker.add(file),
		'play-sound': (sound, volume) => speaker.play(sound, volume),
		'has-keyboard': () => !played_by_touch(),
		'frame-rate': () => input.frame_rate,
		// Closed, no frame comes any more: the program waits for one, and goes with the page.
		'next-frame': () =>
			new Promise((drawn) => {
				requestAnimationFrame((now) => {
					if (!closed.signal.aborted) drawn(input.take(now));
				});
			}),
		'hold-mouse': (held) => mouse.hold(held),
		// `start` refuses the promise of a function that is not `async` in the interface.
		'toggle-full-screen': () => void toggle_full_screen(holder),
		'save-picture': (name) => canvas.toBlob((picture) => download(picture, name))
	};
	return {
		page: { 'demo:raycaster/window@0.1.0': functions },
		close: () => {
			closed.abort();
			mouse.hold(false);
			holder.replaceChildren();
			holder.removeAttribute('tabindex');
			holder.classList.remove('open');
		}
	};
}

/** Whether the user plays with their fingers. */
const played_by_touch = () => COARSE_POINTER.matches;

/**
 * A canvas that holds `pixels`, one RGBA pixel per number.
 *
 * @param {{ width: number, height: number }} size
 * @param {Uint32Array} pixels
 */
function picture_of(size, pixels) {
	const canvas = document.createElement('canvas');
	canvas.width = size.width;
	canvas.height = size.height;
	put_pixels(canvas, pixels);
	return canvas;
}

function put_pixels(canvas, pixels) {
	const bytes = new Uint8ClampedArray(pixels.buffer, pixels.byteOffset, pixels.byteLength);
	canvas.getContext('2d').putImageData(new ImageData(bytes, canvas.width, canvas.height), 0, 0);
}

/**
 * What the canvas shows: the picture of the game scaled up, and what goes over it. The canvas
 * has the pixels of the screen, so that a text is as sharp as the others of the page.
 */
class Display {
	#canvas;
	#context;
	#holder;
	#picture = document.createElement('canvas');
	#hud;
	#icons = [];

	constructor(canvas, holder) {
		this.#canvas = canvas;
		this.#context = canvas.getContext('2d');
		this.#holder = holder;
	}

	open(picture, hud) {
		this.#picture.width = picture.width;
		this.#picture.height = picture.height;
		this.#hud = hud;
	}

	show(pixels) {
		put_pixels(this.#picture, pixels);
		this.#fit();
		this.#context.drawImage(this.#picture, 0, 0, this.#hud.width, this.#hud.height);
	}

	darken() {
		this.#context.fillStyle = 'rgb(0 0 0 / 0.63)';
		this.#context.fillRect(0, 0, this.#hud.width, this.#hud.height);
	}

	/** Draw `text` from `x`, squeezed when it would leave the picture. */
	text(text, x, y, size) {
		this.#write(text, 'left', x, y, size, this.#hud.width - x);
	}

	centred(text, y, size) {
		this.#write(text, 'center', this.#hud.width / 2, y, size, this.#hud.width);
	}

	add_icon(picture) {
		return this.#icons.push(picture) - 1;
	}

	icon(icon, x, y, size) {
		this.#context.drawImage(this.#icons[icon], x, y, size, size);
	}

	#write(text, align, x, y, size, width) {
		const context = this.#context;
		context.font = `600 ${size}px system-ui, sans-serif`;
		context.textAlign = align;
		context.textBaseline = 'top';
		context.fillStyle = 'whitesmoke';
		context.fillText(text, x, y, width);
	}

	/** Give the canvas the size it is shown at, and draw in the units of the HUD. */
	#fit() {
		const { clientWidth, clientHeight } = this.#holder;
		const fitted = Math.min(clientWidth / this.#hud.width, clientHeight / this.#hud.height);
		const scale = fitted * devicePixelRatio;
		const width = Math.max(1, Math.round(this.#hud.width * scale));
		const height = Math.max(1, Math.round(this.#hud.height * scale));
		// A canvas given a size, even its own, starts blank with its settings lost.
		if (this.#canvas.width !== width || this.#canvas.height !== height) {
			this.#canvas.width = width;
			this.#canvas.height = height;
		}
		this.#context.setTransform(width / this.#hud.width, 0, 0, height / this.#hud.height, 0, 0);
		this.#context.imageSmoothingEnabled = false;
	}
}

/** The sounds of the game. */
class Speaker {
	#context = new AudioContext();
	#sounds = [];

	constructor(holder, signal) {
		// A browser plays nothing before a gesture of the user, and some stop the sound of a
		// page left for another.
		const wake = () => {
			if (this.#context.state !== 'running') this.#context.resume();
		};
		for (const gesture of ['keydown', 'mousedown', 'pointerup']) {
			holder.addEventListener(gesture, wake, { signal });
		}
		signal.addEventListener('abort', () => this.#context.close());
	}

	/** Take the sound file `file`, decoded in the background. */
	add(file) {
		return this.#sounds.push(this.#context.decodeAudioData(file.buffer)) - 1;
	}

	async #start(sound, volume) {
		const source = this.#context.createBufferSource();
		const gain = this.#context.createGain();
		gain.gain.value = volume;
		source.buffer = await this.#sounds[sound];
		source.connect(gain).connect(this.#context.destination);
		source.start();
	}

	play(sound, volume) {
		// Sounds asked for while the browser keeps silent would all play at once later.
		if (this.#context.state === 'running') this.#start(sound, volume);
	}
}

/** What the user does between two frames. */
class Input {
	/** The keys the keyboard holds down. */
	held = new Set();
	/** The keys the pad holds down. */
	pad = [];
	/** What holds the trigger: the mouse, a finger, or both. */
	triggers = new Set();
	#pressed = new Set();
	#typed = [];
	#turned = 0;
	#fired = false;
	#last = null;
	#frames = [];

	/** How many frames were taken over the last second. */
	get frame_rate() {
		return this.#frames.length;
	}

	press(key) {
		this.#pressed.add(key);
	}

	type(character) {
		this.#typed.push(character);
	}

	turn(pixels) {
		this.#turned += pixels;
	}

	/** Pull the trigger: a click shorter than a frame fires all the same. */
	fire(trigger) {
		this.triggers.add(trigger);
		this.#fired = true;
	}

	/** Let go of all that is held: nothing tells the page of a key released elsewhere. */
	release() {
		this.held.clear();
		this.pad = [];
		this.triggers.clear();
	}

	/**
	 * The `input` of the frame drawn at `now`, in milliseconds, which starts the next one.
	 *
	 * @param {number} now
	 */
	take(now) {
		const seconds = this.#last === null ? 0 : (now - this.#last) / 1000;
		const taken = {
			seconds: Math.min(seconds, LONGEST_FRAME),
			held: [...new Set([...this.held, ...this.pad])],
			pressed: [...this.#pressed],
			typed: this.#typed,
			'mouse-x': this.#turned,
			firing: this.#fired || this.triggers.size > 0
		};
		this.#last = now;
		this.#frames.push(now);
		while (this.#frames[0] <= now - 1000) this.#frames.shift();
		this.#pressed = new Set();
		this.#typed = [];
		this.#turned = 0;
		this.#fired = false;
		return taken;
	}
}

/** The mouse, which the game holds while it runs. */
class Mouse {
	#canvas;
	#input;
	#wanted = false;

	constructor(canvas, input, signal) {
		this.#canvas = canvas;
		this.#input = input;
		canvas.addEventListener('mousedown', (event) => this.#press(event));
		document.addEventListener('mouseup', (event) => this.#let_go(event), { signal });
		document.addEventListener('mousemove', (event) => this.#move(event), { signal });
		document.addEventListener('pointerlockchange', () => this.#changed(), { signal });
	}

	get #locked() {
		return document.pointerLockElement === this.#canvas;
	}

	/** Whether the game asked for the mouse: it does while it runs. */
	get wanted() {
		return this.#wanted;
	}

	hold(held) {
		this.#wanted = held;
		if (held) this.#lock();
		else if (this.#locked) document.exitPointerLock();
	}

	/**
	 * The user asked to pause: the game does not hold the mouse any more. False when they
	 * already had, by the same key.
	 */
	pause() {
		const held = this.#wanted;
		this.#wanted = false;
		return held;
	}

	/**
	 * Ask the browser for the mouse. It refuses without a recent gesture of the user, and for
	 * a second after they took the mouse back: the next click asks again.
	 */
	async #lock() {
		if (this.#locked || played_by_touch()) return;
		try {
			await this.#canvas.requestPointerLock();
		} catch {}
	}

	#press(event) {
		if (event.button !== 0) return;
		if (this.#locked) this.#input.fire('mouse');
		else if (this.#wanted) this.#lock();
	}

	#let_go(event) {
		if (event.button === 0) this.#input.triggers.delete('mouse');
	}

	#move(event) {
		if (this.#locked) this.#input.turn(event.movementX);
	}

	/**
	 * Escape takes the mouse back before the page hears of the key, and most browsers never
	 * tell the page of it: a mouse lost while the game holds it stands for that key.
	 */
	#changed() {
		if (this.#locked) {
			if (!this.#wanted) document.exitPointerLock();
		} else if (this.pause()) {
			this.#input.press('escape');
		}
	}
}

/** The keys pressed while `holder` has the focus. */
function listen_to_keys(holder, input, mouse, signal) {
	const down = (event) => {
		// The browser's own shortcuts, Ctrl+W among them.
		if (event.ctrlKey || event.metaKey || event.altKey) return;
		const key = KEYS[event.code];
		const character = [...event.key].length === 1;
		if (key === undefined && !character) return;
		event.preventDefault();
		if (event.repeat) return;
		if (key !== undefined) {
			input.held.add(key);
			input.press(key);
		}
		if (character) input.type(event.key.toLowerCase());
		if (key === 'escape') mouse.pause();
	};
	const up = (event) => {
		input.held.delete(KEYS[event.code]);
		// macOS tells of no key released while Command is down.
		if (event.key === 'Meta') input.held.clear();
	};
	const left = (event) => {
		if (!holder.contains(event.relatedTarget)) input.release();
	};
	holder.addEventListener('keydown', down, { signal });
	holder.addEventListener('keyup', up, { signal });
	holder.addEventListener('focusout', left, { signal });
	document.addEventListener('visibilitychange', () => input.release(), { signal });
}

/** Turn by the finger that slides on the picture. */
function listen_to_fingers(canvas, input) {
	const last = new Map();
	canvas.addEventListener('pointerdown', (event) => {
		if (event.pointerType !== 'mouse') last.set(event.pointerId, event.clientX);
	});
	canvas.addEventListener('pointermove', (event) => {
		if (!last.has(event.pointerId)) return;
		input.turn((event.clientX - last.get(event.pointerId)) * FINGER_TURN);
		last.set(event.pointerId, event.clientX);
	});
	on_lift(canvas, (event) => last.delete(event.pointerId));
}

/** Call `lifted` when a finger that landed on `element` leaves the screen. */
function on_lift(element, lifted) {
	element.addEventListener('pointerup', lifted);
	element.addEventListener('pointercancel', lifted);
}

/** The controls over the picture, which `page.css` shows where the pointer is a finger. */
function touch_controls(input, mouse) {
	const controls = document.createElement('div');
	controls.className = 'touch';
	// A long press opens no menu.
	controls.addEventListener('contextmenu', (event) => event.preventDefault());
	const bar = document.createElement('div');
	bar.className = 'bar';
	// A finger is a gesture that allows the full screen once it is lifted, not before.
	if (document.fullscreenEnabled) bar.append(button('Full', () => {}, () => input.type('f')));
	bar.append(
		button('Map', () => input.type('m')),
		button('Q', () => input.type('q')),
		button('Enter', () => input.press('enter')),
		button('Esc', () => input.press('escape'))
	);
	// On the title too, the widest button is the one a thumb tries first.
	const shoot = () => {
		if (mouse.wanted) input.fire('finger');
		else input.press('enter');
	};
	const fire = button('Fire', shoot, () => input.triggers.delete('finger'));
	controls.append(pad(input), fire, button('Use', () => input.type('e')), bar);
	return controls;
}

/**
 * A button of the touch controls, whose class is its `name` in lower case.
 *
 * @param {string} name
 * @param {() => void} down  called when a finger lands on it
 * @param {() => void} up    called when that finger is lifted
 */
function button(name, down, up = () => {}) {
	const element = document.createElement('div');
	element.className = `key ${name.toLowerCase()}`;
	element.textContent = name;
	element.addEventListener('pointerdown', (event) => {
		event.preventDefault();
		down();
	});
	on_lift(element, up);
	return element;
}

/** The pad that walks: it holds one key, or two on a diagonal, by where the finger is on it. */
function pad(input) {
	const element = document.createElement('div');
	element.className = 'pad';
	const follow = (event) => {
		event.preventDefault();
		const box = element.getBoundingClientRect();
		const x = event.clientX - (box.left + box.width / 2);
		const y = event.clientY - (box.top + box.height / 2);
		input.pad = directions(x, y, box.width / 2);
	};
	element.addEventListener('pointerdown', follow);
	// A finger stays with the element it landed on, wherever it slides.
	element.addEventListener('pointermove', (event) => {
		if (event.buttons !== 0) follow(event);
	});
	on_lift(element, () => (input.pad = []));
	return element;
}

/** The keys held by a finger at `(x, y)` from the centre of a pad of radius `radius`. */
function directions(x, y, radius) {
	if (Math.hypot(x, y) < radius * DEAD_ZONE) return [];
	const eighths = Math.round(Math.atan2(y, x) / (Math.PI / 4));
	return DIRECTIONS[(eighths + 8) % 8];
}

/** Show `holder` alone on the screen, or leave it. A browser that refuses changes nothing. */
async function toggle_full_screen(holder) {
	try {
		if (document.fullscreenElement === holder) await document.exitFullscreen();
		else await holder.requestFullscreen();
	} catch {}
}

/** Have the user download `picture` as `name`. */
function download(picture, name) {
	const link = document.createElement('a');
	link.href = URL.createObjectURL(picture);
	link.download = name;
	link.click();
	URL.revokeObjectURL(link.href);
}

# Vader in a web page

`vader build --target=browser-wasm32` writes a program a web page can start: a WebAssembly module, and the JavaScript that loads it. It needs neither a C compiler nor a bundler.

The page needs a browser with JavaScript Promise Integration: Chrome or Edge 137, Firefox 153, Safari 27. An older one is told so when the program starts.

## A first page

```vader
module "main"

import "std/console"

main :: fn() -> i32 {
    println("Hello from Vader!")
    return 0
}
```

```text
Hello from Vader!
```

```sh
mkdir public
vader build --target=browser-wasm32 --out=public/app.wasm main.vader
```

The build writes everything the page needs in one folder:

```text
public/app.wasm    the program
public/app.js      what starts it: the page imports this file
public/app.d.ts    its types, for TypeScript
public/runtime/    what app.js imports
```

`public/index.html` starts it. What the program prints goes to the console of the browser:

```html
<script type="module">
    import { start } from './app.js';

    const succeeded = await start();   // true when main returned 0
</script>
```

A browser loads no module from a `file://` address, so serve the folder:

```sh
python3 -m http.server --directory public
```

To put it on a site, publish the four together, as they are. The server has to send `app.wasm` as `application/wasm`, which most do.

## Call the page

A program reads and changes the page through functions the page gives it. A `.wit` file of the project says which, in the folder `wit/<namespace>/<package>@<version>/`:

```wit
// wit/app/page@0.1.0/page.wit
package app:page@0.1.0;

interface dom {
    set-text: func(id: string, text: string);
    input-value: func(id: string) -> string;
    click: async func(id: string);
}
```

The program imports the interface like a module, where `set-text` is `set_text`:

```vader norun
module "main"

Page :: import "app:page/dom@0.1.0"

main :: fn() -> i32 {
    for {
        Page.click("greet")   // waits for a click, and the page stays alive
        Page.set_text("greeting", "Hello, ${Page.input_value("name")}!")
    }
}
```

And the page writes the functions, under the names of the `.wit`:

```html
<input id="name" value="Vader" />
<button id="greet">Greet</button>
<p id="greeting"></p>

<script type="module">
    import { start } from './app.js';

    const element = (id) => document.getElementById(id);

    const page = {
        'app:page/dom@0.1.0': {
            'set-text': (id, text) => { element(id).textContent = text; },
            'input-value': (id) => element(id).value,
            click: (id) => new Promise((clicked) => element(id).addEventListener('click', clicked, { once: true }))
        }
    };

    start({ page });
</script>
```

An `async func` returns a promise in the page and is an ordinary call in Vader: the task that makes it waits, while the page and the other tasks go on. Waiting for a click, a `fetch` or a timer is written this way.

[`examples/wasm_browser`](https://github.com/yakanet/vaderlang/tree/main/examples/wasm_browser) is this page, with a clock that a second task keeps.

[`examples/raycaster`](https://github.com/yakanet/vaderlang/tree/main/examples/raycaster) is a game that runs natively and in a page: its `main` keeps the loop, and waits for each frame through an `async func` over `requestAnimationFrame`.

## Call the program

The page calls the functions under `@published`, with no `.wit` to write:

```vader norun
module "main"

Visitor :: struct {
    name: string
    visits: i32
}

@published
greet :: fn(visitor: Visitor) -> string = "Hello, ${visitor.name}! (${visitor.visits})"

@published("words")
count_words :: fn(text: string) -> i32 = i32(text.split(" ").len())
```

`start` gives them, and each returns a promise:

```js
const app = await start();

await app.greet({ name: 'Vader', visits: 2 });   // "Hello, Vader! (2)"
await app.words('one two three');              // 3
```

A program with published functions needs no `main`. When it has one, `start` waits for it to return 0, and the program then stays alive with its state: a `@singleton` keeps its value from one call to the next. A `main` that never returns, like the one above that waits for clicks, never gives `app`.

Each call runs on a task of its own. One that waits, for a `sleep` or an `async` function of the page, lets the others answer first; otherwise they take turns, and need no lock on what they share.

A wrong argument rejects that call alone: `greet: visitor: expected "s32", got string two`. A `panic` ends the program: the calls under way and all the next ones are rejected with its reason.

`app.d.ts` describes the functions for TypeScript.

## The values that cross

A `.wit` or the signature of a published function says what crosses:

| In the `.wit` | In the page |
|---|---|
| `bool` | a boolean |
| `s8` to `u32`, `f32`, `f64` | a number |
| `s64`, `u64` | a bigint |
| `char`, `string` | a string |
| `list<u8>`, `list<s32>`, `list<f64>`, a list of any other number | the typed array of these numbers: `Uint8Array`, `Int32Array`, `Float64Array` |
| `list<t>` | an array |
| `tuple<t, u>` | an array |
| `record` | an object: `{ x: 1, y: 2 }` |
| `option<t>` | the value, or `null` |
| `result<t, e>` | `{ ok: value }` or `{ error: value }` |
| `enum` | the name of the case: `'red'` |
| `variant` | `{ tag: 'circle', value: 1.5 }`, or `{ tag: 'nothing' }` |
| `flags` | `{ read: true, write: false }` |

A typed array is a copy: what either side does to its own changes nothing for the other. Where the program expects a list of numbers, the page may also give an array, `[1, 2, 3]`, whose numbers are checked one by one. A large list crosses faster in a typed array.

A value of another type stops the program, and the error names the function: `next of app:page/kinds@0.1.0: expected {"enum":["red","green","blue"]}, got string pink`.

In a published signature, a struct is a `record`, an array a `list`, `T | null` an `option`, and an enum keeps the names of its variants: `'Red'`. A `result`, a `variant` and `flags` come from a `.wit` alone.

## What the page gives beside

Beside `page`, which a program that calls the page needs, `start` takes options:

```js
await start({
    page,
    args: ['--verbose'],
    env: { LANG: 'fr' },
    cwd: '/data',                               // where it starts, / without it
    files: { '/data/words.txt': 'one two three' },
    stdin: async () => null,                    // the next bytes, null at the end
    stdout: (bytes) => show(decoder.decode(bytes)),
    stderr: (bytes) => show(decoder.decode(bytes))
});
```

The files live in memory: `std/fs` reads those of `files` and writes others, and all of them go with the page. The clocks, the tasks and `wasi:random` work as well. `std/net` and `std/process` have nothing to reach: a program makes a request through a function of the page that calls `fetch`.

`start` gives a promise. It is rejected when the program stops before its end, or when a function of the page throws. The error says why the program stopped: `vader: panic: card declined`, or `vader: trap: array index 5 out of bounds (length 3)`. Its `cause` lists the functions the program was in.

## In a real site

- `vader build --release` hands the module to `wasm-opt`: the first page above is 4 KB of WebAssembly and 7 KB of compressed JavaScript.
- A bundler takes `app.js` as any other module. Vite finds `app.wasm` through it and gives it a hashed name.
- A long computation freezes the page, as JavaScript would. Import `app.js` in a module worker instead: `start` works there, and only the functions that touch the document stay out of reach.
- A page with a Content Security Policy allows WebAssembly with `script-src 'self' 'wasm-unsafe-eval'`.
- A `.wasm` written for `wasi-wasm32` is a component, which no browser runs: build for `browser-wasm32`.

The rules: §*WebAssembly* and §*WASM imports*.

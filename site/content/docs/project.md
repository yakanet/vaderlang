# A project

A project is a folder with a `vader.json`: it says what to build, and every command works from it. This page grows the one `vader new` writes into a program of two modules.

## What `vader new` writes

```sh
vader new shop
cd shop
```

```text
shop/
  vader.json         declares the program
  shop/main.vader    holds main
  .gitignore         build/, where every output goes
```

The inner folder is the module of the program, named after the project. A module name holds no dash: `vader new my-app` writes `my_app/main.vader`.

`vader run .` runs it on the VM, `vader build` compiles it.

## A module of your own

A module is a folder: the `.vader` files directly inside it, which all open with its name. The name is the path of the folder, so the module `shop/cart` lives in `shop/cart/`. This is `shop/cart/cart.vader`:

```vader norun
module "shop/cart"

/// A line of a cart, its price in cents.
export Item :: struct {
    name: string
    cents: i64
}

/// What the items of a cart cost, in cents.
export total :: fn(items: Item[]) -> i64 {
    sum: i64 = 0
    for item in items {
        sum += item.cents
    }
    return sum
}
```

Only what is marked `export` is visible to another module. The files of one module see each other's declarations without an import.

`shop/main.vader` imports it by its name:

```vader norun
module "shop"

import "shop/cart"
import "std/console"

main :: fn() -> i32 {
    items :: [
        Item { .name = "tea", .cents = 450 },
        Item { .name = "cup", .cents = 1200 },
    ]
    println("${items.len()} items, ${total(items)} cents")
    return 0
}
```

```sh
vader run .
```

```text
2 items, 1650 cents
```

A module nothing imports is never read. An import can also take a name or leave some out: see [Importing under a name](/tutorial/importing-under-a-name/) and [Renaming and leaving out](/tutorial/renaming-and-leaving-out/).

## Tests beside the code

A test sits at the end of the file it tests, and `vader test` finds it. Added to `cart.vader`:

```vader norun
import "std/testing"

@test
test_an_empty_cart_costs_nothing :: fn() -> void {
    assert_eq(total([]), 0)
}
```

```sh
vader test
```

```text
./shop/cart/cart.vader
  ok test_an_empty_cart_costs_nothing (11 µs)

1 test | 1 pass | 0 fail | 11 ms
```

[Tests](/docs/tests/) shows the rest.

## `vader.json`

```json
{
    "name": "shop",
    "version": "0.1.0",
    "includePaths": [],
    "entries": {
        "shop": "shop/main.vader"
    },
    "assets": []
}
```

- `entries` lists the programs, each a name and the file that holds its `main`. The name is that of the binary.
- `includePaths` adds folders where imports are looked for, such as a folder of modules shared by several projects.
- `assets` lists files and folders copied beside the binaries: images, data.
- `name` and `version` describe the project; no build uses them.

Any other key is an error. The rules: §11 *Configuration: `vader.json`*.

## Several programs

Each entry is a program of its own, and they share the modules of the project:

```json
{
    "entries": {
        "shop": "shop/main.vader",
        "import": "tools/import/main.vader"
    }
}
```

`vader build` and `vader check` take them all. A command that takes one program asks for its name: `vader run --entry=import .`.

## Where a build goes

```text
build/
  debug-linux-x64/shop      vader build
  release-linux-x64/shop    vader build --release
```

The folder says the profile and the platform. The assets lie beside the binary, and the C the compiler wrote is kept in `c/`. All of `build/` can be deleted.

## When a `vader.json` is not enough

A build that generates code, checks a rule of yours or picks its options by the platform is described by a program, `build.vader`, in place of the `vader.json`. `vader eject` writes the one your `vader.json` stands for, and [Build plugins](/docs/build-plugins/) goes on from there.

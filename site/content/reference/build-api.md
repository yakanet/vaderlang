# Programmable build API: `build.vader`

A project drives its own build with a `build.vader` at its root, which the command compiles and runs as a program of its own (`docs/TOOLING.md` *Build drivers*). The driver decides what to compile, and the command compiles it. Its folder is the project of the entries it adds.

A driver has no `module` line: nothing imports it. It declares `build :: fn(args: string[]) -> i32`, a name reserved there as `main` is in a program. A `build.vader` with a `module` line is an ordinary source file of its folder, whatever the module, not a driver.

```vader
import "toolchain/build"

build :: fn(args: string[]) -> i32 {
    ctx :: new_build_context(args)
    ctx.add_entry("myapp", "myapp/main.vader")
    return ctx.emit_native()
}
```

The folder of a driver holds no other source: a file beside it is an error. The project's sources go in a subfolder, `myapp/` above.

## What a driver declares

A driver describes in code what a `vader.json` declares:

- `ctx.add_entry(name, path)` adds a program, as a key of `entries` does, its name under the same rule;
- `ctx.add_asset(path)` adds a file or folder to copy beside the binaries, as `assets` does;
- module search roots go in `ctx.include_paths`, and are resolved and ranked as `includePaths` are.

An entry or an asset that breaks its rule is an error. When the driver starts draining `ctx.messages()` with an error already reported, one of its own reports included, nothing is described or compiled: the stream yields only a `CompleteMessage` of code 1.

The end of the stream prints the diagnostics of the build, the driver's reports included, and an error among them makes the build's code 1. What a driver reports once the build is over, or when it leaves the loop before the end, prints when `build` returns, and fails the build the same way.

## What the command decides

What the command asked reaches the driver in `args`, and the driver does not change it. `ctx.mode()` names it: `.Build`, `.Check`, `.Prepare` or `.Describe` (`docs/TOOLING.md` *Build drivers*). Only `.Build` writes outputs: otherwise `ctx.emit_native()` links nothing and returns 0. A step after the build, such as installing or packaging, first checks `ctx.mode() == .Build`.

## The message stream

A driver reaches its build through `toolchain/build`, and names AST types through `toolchain/ast`. Draining `ctx.messages()` is the build: it yields the typed declarations of each module of the project, then the phase boundaries, and last a `CompleteMessage` whose `code` is the build's exit code. The modules of the standard library are not the project's, and none is yielded. `Phase.BeforeEmit` is the last point where leaving the loop writes nothing, which is how a driver that only lints declines to build.

Builds run one at a time: draining the `messages()` of another context ends the build a driver left before its end.

A driver receives every declaration the source writes, constants and assertions included, with what it writes outside the body of a function: names, spans and visibility, type parameters, the fields of a struct with their defaults and what it spreads, the places and options of a decorator declaration, the parameters of a function with their defaults and its result, the variants of an enum with their values or data, the members a trait or an impl writes, the value of a constant, and every type and expression as written. A `@comptime` constant arrives with the expression it is written with, and a call with the arguments written, in their order, without the defaults the compiler fills in. Each declared decorator arrives with the module that declares it and its value: one named argument per field, holding the value computed at compile time as a literal (a `@comptime` argument computed, a field left out with its default); a decorator of the compiler arrives as written. A driver does not receive the body of a function (a trait member's default included), doc comments, or a declaration the compiler makes, such as a member an impl takes from its trait.

A driver asks its build for the vaderdoc of a declaration, a field or a variant it received: `ctx.doc_of(d)`, `ctx.doc_of_field(f)`, `ctx.doc_of_variant(v)`, null when the node has none. The build answers at once. Before `messages()` is pulled, no build answers, and the result is null.

## Plugins

A plugin is a type that implements `BuildPlugin`. `ctx.use(p)` plugs it into the build: it hears each message of the stream, in the order the plugins were plugged, before the driver's own loop does. Its members do nothing unless it overrides them:

- `on_module(ctx, msg)` receives the typed declarations of one module;
- `on_phase(ctx, phase)` receives a phase boundary;
- `on_complete(ctx, code)` receives the end of the build, where a report still fails it.

```vader
import "std/string"
import "toolchain/build"
AST :: import "toolchain/ast"

StructNames :: struct {}

StructNames implements BuildPlugin {
    on_module :: fn(self, ctx: BuildContext, msg: TypecheckedMessage) -> void {
        for d in msg.declarations {
            if d is AST.StructDecl && d.name[0..<1].to_upper() != d.name[0..<1] {
                ctx.report(d.name_span, "struct `${d.name}` should be PascalCase")
            }
        }
    }
}

build :: fn(args: string[]) -> i32 {
    ctx :: new_build_context(args)
    ctx.add_entry("myapp", "myapp/main.vader")
    ctx.use(StructNames {})
    return ctx.emit_native()    // 1 when a struct breaks the rule
}
```

- A plugin reports and generates as a driver does.
- A library can ship a plugin, or a source stage (below), which the driver imports and plugs.
- Plugins are read when the stream starts, like the rest of the configuration.
- In `.Describe` mode the stream builds nothing, and the plugins hear nothing.
- Starting a build from inside a plugin is an error.

## Source stages

A driver can also plug a source stage, a type that implements `SourceStage` from `toolchain/stage`. The build runs it while it loads the project, before anything is checked, on the files of each module that declare something under a decorator the stage names. The source it returns joins the module as a file of its own, so the project's code can call what a stage writes.

```vader
import "std/iter"
import "std/string_builder"
import "toolchain/build"
import "toolchain/stage"
AST :: import "toolchain/ast"

Greeter :: struct {}

Greeter implements SourceStage {
    describe :: fn(self) -> SourceSpec = SourceSpec {
        .name = "greeter",
        .given = [DecoratorOrigin { .module = "app", .name = "Greeting" }],
    }

    run :: fn(self, input: Sources) -> Generated {
        out :: StringBuilder {}
        for file in input.files {
            for d in file.decls.filter_is<AST.StructDecl>() {
                out.append("greet :: fn(p: ${d.name}) -> string = \"hello\"\n")
            }
        }
        return Generated { .text = out.to_string() }
    }
}

build :: fn(args: string[]) -> i32 {
    ctx :: new_build_context(args)
    ctx.add_entry("app", "app/main.vader")
    ctx.use(Greeter {})
    return ctx.emit_native()
}
```

- `describe` names the stage and the decorators whose declarations it reads, in `given`. A stage that reads a decorator another one lists in `generates` runs after it.
- A stage reads the declarations of its files as a driver receives them, without the bodies of functions, each declared decorator naming the module that declares it. A file of the project is named from the project folder (`app/main.vader`), whatever the command was given. It sees nothing typed and nothing of another module.
- What a stage reports in `diagnostics` is reported as the driver's reports are.
- A module the text of a stage imports joins the program, even when nothing else imports it, and the stages run on it in turn.
- A stage named like another, the compiler's included, or stages that wait on one another, are an error, and nothing is compiled.
- A value that is a plugin and stages at once is plugged as each.
- A command that reads the project once the driver is done, such as `vader run`, `vader test` or the language server, takes what each stage wrote in the last build. When a stage's files have changed since, the compiler warns, and still uses that code until the next build.

## Body stages

A source stage reads a decorator as written, before anything is computed. When what it writes depends on the value of an argument (`@Greeting(@comptime joined("hel", "lo"))`), it declares the function without a body, a free function or an impl member, and a body stage of the same name gives the body once the comptime has run. A body stage implements `BodyStage` from `toolchain/stage`; the same type may implement both.

```vader
Greeter implements SourceStage {
    describe :: fn(self) -> SourceSpec = SourceSpec {
        .name = "greeter",
        .given = [DecoratorOrigin { .module = "app", .name = "Greeting" }],
    }

    run :: fn(self, input: Sources) -> Generated = Generated {
        .text = "greet :: fn(p: Person) -> string\n",
    }
}

Greeter implements BodyStage {
    describe :: fn(self) -> BodySpec = BodySpec { .name = "greeter" }

    run :: fn(self, input: BodyRequest) -> Body {
        for d in input.declarations.filter_is<AST.StructDecl>() {
            marker :: AST.find_declared_decorator(d.decorators, "app", "Greeting") else continue
            word :: AST.argument_named(marker, "word", 0) else continue
            text :: AST.string_literal_text(word) else continue
            return Body { .text = "{ return \"${text} \${p.name}\" }" }
        }
        return Body { .text = "{ return \"\" }" }
    }
}
```

- The stage is asked once per function, with its declaration, the impl that declares it if any, and the declarations of its module, each decorator holding its value: one literal argument per field, the defaults filled.
- The body is a block, braces included. It is typed against the signature, in the scope of the file the source stage wrote.
- The rest of the program is checked against the signature alone, so it can call the function before the body is there.
- A function without a body and no body stage of its stage's name is an error, as is a body stage with no source stage of its name, or two body stages of one name.
- Calling such a function at compile time (`@comptime`) is an error.
- A command that reads the project once the driver is done takes the bodies of the last build, as it takes what source stages wrote.

## Generating code

```vader
// file: build.vader, in `build`, with AST :: import "toolchain/ast"
for msg in ctx.messages() {
    if msg is TypecheckedMessage && msg.module_name == "app" {
        for d in msg.declarations {
            if d is AST.StructDecl {          // once per build, however many rounds run
                text :: "describe :: fn(v: ${d.name}) -> string = \"a ${d.name}\""
                ctx.emit_module("app", text)  // joins `app`
            }
        }
    }
}

// what it writes for Point:
describe :: fn(v: Point) -> string = "a Point"

// file: myapp/main.vader, with Point of §*Structs*
main :: fn() -> i32 {
    println(describe(Point { .x = 1, .y = 2 }))   // a Point
    return 0
}
```

- `ctx.emit_module(name, source)` writes `source` as an ordinary `.vader` file of the project (`docs/TOOLING.md` *Search roots*), compiled like a hand-written module: it has real spans, can be read and formatted, and every command finds it.
- `name` is a new module that the project imports, or an existing one, which the file joins (§*Generated modules*).
- The program is then checked again and the generated declarations come back through the stream, so generation can be transitive; each declaration is still delivered once per build.
- Generation stops at a fixed point, a round that writes nothing new. A driver whose output never settles is an error.
- A generated module that no round writes is an error: one emitted after the last `Phase.BeforeEmit`, or before the driver leaves the loop there.
- A failure of the driver contract is a build-driver diagnostic (`docs/TOOLING.md` *Diagnostics*). A driver reports the violations of its own rules through `ctx.report`.

## Generated modules

A module's files live in one folder: the first root that provides it wins (§*Include paths*). The exception is the generated modules of a project, which its driver writes (§*Generating code*): a generated file joins a module that an earlier root provides instead of shadowing it.

A driver's `ctx.emit_module("app", ...)` can therefore extend the project's own `app`. The generated file becomes one more file of the module: it sees the module's declarations, and they see its own, with no `import` either way. The module's identity remains its primary folder.

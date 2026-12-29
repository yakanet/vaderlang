# Language reference

The rules of Vader, a page per subject: its syntax, its types, how a program runs, and the part of the library the language relies on. The compiler is written in Vader and compiles itself: [`docs/ARCHITECTURE.md`](../../docs/ARCHITECTURE.md) describes its internals, [`docs/BOOTSTRAP.md`](../../docs/BOOTSTRAP.md) how it is rebuilt from a C seed, and [`docs/TOOLING.md`](../../docs/TOOLING.md) the `vader` command.

What Vader leaves out on purpose: classes and inheritance, exceptions, visible pointers, text macros, and reflection while a program runs.

Until version 1.0 the language changes without a deprecation period. From then on, a breaking change waits for the next major version.

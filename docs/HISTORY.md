# Vader: implementation history

Archive of completed work, moved out of [`TODO.md`](../TODO.md) to keep the live
roadmap focused on open and in-progress items. Everything here is `[x]` done.
The full detail (implementation notes, commit hashes, migration steps) is kept
verbatim as it was tracked; see git history for the commits themselves.

What lives here, in document order:

- **Phase 0**: project bootstrap (complete).
- **Phase 1**: the MVP TypeScript compiler: first the subsections completed
  as a whole, then the done items of the subsections dissolved on 2026-09-25
  (their open work moved to `TODO.md`'s Priority and Phase 3).
- **Phase 2**: done items lifted out of in-progress self-host subsections.
- **Phase 3**: completed post-MVP items pulled from in-progress subsections.
- **Priority (archived detail**): the long-form write-ups of done "next up"
  items whose one-line summary now lives in `TODO.md`.
- **Dated sweeps**: closed items lifted out of `TODO.md` verbatim (2026-07-17,
  2026-10-02), grouped by the section they stood in.

The native self-host fixed point was reached 2026-06-05 (the cc-built,
Vader-emitted-C compiler re-emits its own C byte-identically). Phase 1 is the
disposable TS bootstrap; `src/` is slated for removal once the self-host is
frozen (§2.8).

---

## Phase 0: Project bootstrap

- [x] `bun init` scaffolding, `tsconfig.json` strict mode, `bun test` runner, snapshot driver, CLI entry point, `.gitignore`.

---

## Phase 1: MVP compiler in TypeScript (completed subsections)

### 1.0 Diagnostic infrastructure
- [x] Diagnostic data shape, collector, code registry, terminal renderer, JSON renderer, `--diagnostics=text|json` CLI flag.

### 1.1 Lexer
- [x] All token kinds, source-position tracking, shebang, whitespace, line + nested block comments, identifiers, keywords, numeric literals (bases 10/16/2/8 + suffixes + underscores), char + string literals (plain / raw / triple-quoted, interpolation with nested stack), operators table-driven, newline emission per SPEC §3, 10 diagnostic codes `L0001..L0010`, recovery, 60+ unit tests, snapshot scenarios.

### 1.2 Parser
- [x] Full AST node types, top-level decls, Pratt expressions, statements, patterns, type expressions (incl. tuples `[T1, T2]` ≥ 2 elements + postfix `T[]`), decorators, generics (`[T: Bound]`), structured error recovery, snapshot scenarios. `vader dump --stage=ast` exposes the pipeline.

### 1.3 Resolver
- [x] Module loader (single-file + folder modules, `vader.json` optional), graph + cycle detection, symbol tables with scoping, stdlib resolution, relative + bare imports, destructuring + `as` rename + namespace, cross-module `private` enforcement, decorator + trait-impl wiring, 8 snapshot scenarios. `vader dump --stage=resolved-ast` exposes the pipeline.

### 1.4 Type-checker
- [x] Type IR (Primitive / Struct / Trait / Union / Fn / Array / TypeParam / TypeMeta / FreeInt / FreeFloat / Never), bidirectional inference, generic typeParam handling (mono deferred to 1.5), `ImplRegistry`, union joins on match arms + if branches, scrutinee narrowing inside `match` arms, exhaustiveness, free-numeric defaulting, interpolation `Display` check, primitive operator resolution, `T(x)` cast validation, `?` operator return-union check, 26 codes `T3001..T3026`, 10 snapshot scenarios. `vader dump --stage=typed-ast` exposes the pipeline.

**Deferred (most since resolved):**
- Generic monomorphization (now in §1.5).
- Trait dispatch for operator overloading on user types (now done, see §1.13e operator overloading).
- Per-binding type narrowing in `is T as x` patterns (now done, see §1.13e).
- Field-type substitution for generic struct instances.
- Validation of `[T: Trait]` bounds against a concrete substitution at call sites (now done, see §1.18b).
- Struct-level bounds enforcement (now done, see §1.18b).

### 1.7 Bytecode emitter
- [x] Op table (WASM-aligned typed primitives, constants, locals, structured control, calls, GC ops, `type_check`, `ref.cast`), type table (deduped), string pool, function + import + export tables, intrinsic table (stable IDs, append-only), per-op debug info, two-pass emission, short-circuit `and`/`or` lowering, `vader dump --stage=bytecode`, 7 snapshot scenarios.
- [x] Bytecode peephole pass: `local.set N; local.get N → local.tee N`, cmp+not fusion, double-not elimination. Gated `EmitOptions.optimize` (CLI `--no-bytecode-opt`).
- [x] **Slot reuse via live-range coalescing** (landed 2026-05-16, v2). `src/bytecode/slot-coalesce.ts` runs after the peephole pipeline : it computes each slot's `[first_op, last_op]` range from the linearised body, extends ranges through enclosing `loop ... end` ranges to respect back-edge reads, then greedy-colors same-ValType slots that don't overlap. Compacts `fn.locals` and rewrites every `local.get/set/tee` to the new dense slot index. 124 snippet bytecode snapshots regenerated: net **−1682 lines** (−3.6 %) across the corpus. **TS VM, Vader VM, and native** all green ; the previous attempt's Vader-VM mismatch is avoided by running AFTER peephole on the final linear bytecode (no metadata drift). Same-ValType filter prevents bridging a `ref`-typed iter into an `i32` slot ; the loop-range extension fixes the for-in `__iter` / `__step` coalescing bug the first attempt missed.
- [x] First-class function values: `fn.ref`, `call.indirect`, `make_closure` ops + `vader_fn_t` fat pointer runtime.

### 1.13b Self-hosting prerequisites
- [x] Process argv as `main(argv: [string])`.
- [x] Format helpers (`pad_start`, `pad_end`, `is_whitechar`, `to_hex`, `to_bin`).
- [x] `in` / `!in` operators + `Contains($T)` trait.
- [x] `char ↔ u32` and other integer casts (rejects char↔float).
- [x] `std/path` (POSIX `/` only ; Windows deferred).
- [x] `std/regex` ad-hoc helpers + char ordering ops.
- [x] `std/json`: recursive-descent parse + stringify. Returns `JsonValue | JsonError` (trait widening on return now fires, but the union form stays).

### 1.13c Bugs surfaced while building 1.13b: all closed
- [x] u64/i64 literal coercion, `[string]` iteration, char arithmetic, trait widening on return, narrowing-aware unbox inside match arms, multi-file modules dropping all but first, cross-module enum + empty indices, FieldExpr→Enum lowering misdispatch, expression-bodied fns, `null` ValType→C `void`, `parse_int`/`parse_float` C shim mistagging, Range i32-only enforcement (T3001), struct-pattern in union narrowing.

### 1.14 Snapshot test infrastructure
- [x] Single-source-per-test layout in `tests/snippets/{name}/_main.vader` + `{phase}.snapshot` files. Driver runs every pipeline phase. `UPDATE_SNAPSHOTS=1 bun test` for refresh. 80+ snippets covering generics, traits, comptime, error propagation, GC stress, closures, iter combinators.

### 1.17 Enums
Required before self-hosting. All phases wired end-to-end.

- [x] Lexer + parser (`EnumDecl`, `.Variant` dot-shorthand, `EnumVariantPattern` arm, typed-let `name: Type = value`).
- [x] Type-checker (`EnumType`, exhaustiveness, dot-variant bidirectional inference).
- [x] Lowerer + bytecode/VM/C-emit: variants lower to typed integer constants ; no runtime change.
- [x] **Typed enums**: `Day :: enum(u8) { ... }` with optional repr suffix, explicit variant indices `Up = 10` with auto-increment, bounds + dup checks (T3029 / T3030 / T3031).

### 1.18c-bis Function overloading across imports + local fns
- [x] Local fn coexists with same-named import: fn-overloads bucket repopulated after wireImports.

### 1.18c Function overloading by receiver type
- [x] Resolver `fnOverloads` map, typechecker UFCS dispatch rank (`concrete > symMatch > intoMatch > wildcard`), direct-call resolution via `pickDirectCallOverload`, T3032 on ambiguity, stdlib `min`/`max`/`abs` i32+f64 overloads.

### 1.18 Built-in type aliases
- [x] `int → i32`, `long → i64`, `float → f32`, `double → f64`, `byte → u8`. Diagnostics show canonical names.

---

## Phase 1: completed items from in-progress subsections

Done bullets of the Phase 1 subsections that stayed open until the section was dissolved (2026-09-25).

### 1.5 Comptime engine + monomorphizer
- [x] Comptime value IR, AST-walking interpreter, sandbox (`@file`, `@env` gated by `--allow-env`), `@comptime` evaluation pass, generic instance registry, minimal monomorphization pass, codes `C4001..C4013`. `vader dump --stage=evaluated-ast`. 5 snapshot scenarios.
- [x] Typed-AST → bytecode lowering for comptime-eligible subset.
- [x] Stack VM comptime engine via `src/comptime/run.ts`. AST-walker deleted.
- [x] Cycle detection across `@comptime` decls (C4009).
- [x] Recursive `@comptime` evaluation via topological sort.
- [x] Generic-fn instance registry via `observeFnCall` + AST walker.
- [x] Mono+lower+emit for fn instances: `monomorphizeProject` materialises one entry per `(generic FnDecl, concrete typeArgs)` ; UFCS calls route to the specialisation.
- [x] Inferred generic-fn type args via `genericFnCalls` map.
- [x] Generic impls (`ArrayIterator(T) implements Iterator(T)`) materialised via `implMethodEntries`.
- [x] `std/iter` combinators (eager `T[]` + lazy struct-wrapping). Lazy chain via direct struct literal: generic-fn inference on trait-typed params still traps (cf. §3.x trait-object boxing).
- [x] `for x in iter` on trait-typed receiver + UFCS dispatch to a trait-typed first param (2026-05-14). `lowerForIn` recognises trait-typed iters and emits `LoweredVirtualCall` for `next()` ; `rankOverloadsByFirstParam` gained a Trait-first-param branch.
- [x] **`std/iter` short-circuiting combinators** (2026-05-15): `any` / `all` / `find` / `find_map` each take a single `Iterator(T)` (raw arrays auto-coerce). `find` returns `T | null` ; `find_map` returns `U | null`. Two compiler enablers shipped alongside : (a) `Union ↔ Union` unification in `unifyTypeParam` (binds `U` through `fn(T) -> U | null` against `fn(i32) -> i32 | null`) ; (b) UFCS receiver `Into`-coerce: `inferGenericUfcsCall` now records `tryInto(receiver, expected-first-param)` when the receiver flows via `Into` rather than direct assignability, so `arr.any(p)` boxes the array on the way into the call instead of trapping at runtime with "no impl in Iterator.next vtable".
- [x] Transitive monomorphization via fixed-point `closeOverGenericImpls`.
- [x] First-class trait-method dispatch: bounded typeParam, non-generic trait receiver, generic trait receiver.
- [x] **Generic `len(arr)`** (2026-05-16): `ArrayIterator(T).length` field dropped ; `next()` reads `self.arr.len()` via UFCS. `wrapArrayAsIter` simplified : the `length` slot was the only reason to dedupe the array expression, so the synthetic tmp + hoist are gone too.
- [x] Auto-coerce `T[]` → `Iterator(T)` via blanket `T[] implements[T] Into(Iterator(T))` in `std/core`.

### 1.6 Lowerer
- [x] Dedicated lowered AST. Pattern match → linear if/else chain over `LoweredTypeCheck`. `expr?` → block + try/return. String interpolation → builder intrinsic calls. `defer` → physical duplication at every textual exit. Trait calls → static dispatch via UFCS. No inserted runtime checks. `vader dump --stage=lowered-ast`. 7 snapshot scenarios.
- [x] Lambda lifting / closure conversion via `$Cell_T` heap promotion ; `LoweredMakeClosure` at call sites.
- [x] `RangeExpr` + `T[]` arrays lowered via `Iterator` dispatch ; `for-in` desugars to a pull-loop on `Iterator(T)::next`.

### 1.7b IR text emitter / reader (`--target=ir-text` → `.virt`)
- [x] Line-oriented `.virt` grammar, `writeVir`/`parseVir`, round-trip fixpoint verified by snapshot banner. `vader run program.virt` wired.

### 1.7c Bytecode format refresh: LoweredAST ↔ CFG seam

Keep LoweredAST distinct. Tree rewrites (match/try/for-in/range desugar) are cleaner over expression trees ; `midir/build` is a thin, cheap-to-maintain seam ; line savings from a merge would be ~250-400 (not the 1500 headline). Reopen only when : the bytecode-shape question (`TODO.md` §3.5) is settled toward the CFG, a second CFG consumer appears without a matching LoweredAST consumer, or a new desugar pass naturally wants CFG shape (e.g. async/yield).

### Dropped when Phase 1 was dissolved (2026-09-25)
- Bytecode header flags `target` / `module_id`: there is no binary bytecode format any more (`--emit=bytecode` is unimplemented); revisit with it.
- Immutable `Map` / `Set` + `to_immutable`, and restoring `MutableList(T)`: they waited on a read-only view design; the `!` marker on the type is that design (an unmarked `T[]` is the read-only view).
- Layer 5a, whether `MutableMap(K, V)` at call sites should warn: the legacy parenthesised generic syntax was removed from the parser, and pre-1.0 nothing gets a deprecation path.
- "`std/core` / `io` / `string` / `math` finalisation" and "future stdlib audits (`Cursor(T)`)": open-ended, no actionable content.
- Duplicates of `TODO.md` §3.10 (WASM target, `usize` width, `wasm_browser/`, slot-typed verifier) and of the `vader fmt` Priority item.

### 1.9 C emitter (Iter-ready)
- [x] Runtime C surface in `runtime/c/`, type representation γ (primitives stay primitive, struct/array via typed pointer, union/`any` via `vader_box_t`), full emitter (`src/c_emit/emit.ts`), import shims with `std/io` mapped to runtime fns, `vader build --target=native [--out=<out>]`, parity tests against the VM snapshot.
- [x] `--release` flag: flips `cc` from `-O0 -ggdb` to `-O3 -DNDEBUG` + best-effort `strip`.
- [x] Unbox struct field read after `is StructTy` match.
- [x] `--cc=<path>` flag + `CC` env var ; auto-`.exe` on mingw32 triples.
- [x] Windows cross-compile via mingw-w64 + Wine (POSIX spawn bracketed by `#ifdef _WIN32` ; Windows branch uses `CreateProcess` + pipes). Still deferred : `tests/native.test.ts` `WINE=1` mode, Unicode (`CreateProcessW`), clang/cl autodetection.
- [x] `#line` directives for gdb/lldb (2026-05-16): debug builds thread `#line N "<file>"` before each op whose `DebugPos` shifts ; `--release` skips them. `cStringLit` handles path escaping ; the per-fn file string is cached across ops.
- [x] Stable ABI for `@extern` user imports (landed 2026-05-16). C-emit now emits real `extern <ret> <name>(<params>);` declarations + forwarding shims that call the foreign symbol ; the previous `vader_trap("unbound import: ...")` default arm is reserved for compiler-internal mismatches. Decorator accepts 0/1/2 string args (last = C symbol, 1st of 2 = future WASM module hint). Signature whitelist : primitives + `string` (marshalled via `vader_string_to_cstr` → `const char*` + `vader_cstr_free`). T3050/T3051 typecheck guards. CLI `--ldflags="..."` passes raw linker flags. Snippet `extern_native_basic` calls a helper.c + libc strlen end-to-end ; VM target skips (no host-fn registry for user externs).

### 1.12 CLI
- [x] `vader run` + `vader build` single-file (`src/cli/commands/{run,build}.ts` ; self-host `vader/cli/main.vader`).
- [x] `vader build --target=ir`: emits binary `.vir` (`VADR`) / text `.virt`.
- [x] **`vader test [path]`** (2026-05-12): recursive `.vader` discovery, runs `@test` fns via VM, per-file group output, exit 0/1/2 on pass/fail/no-tests.
- [x] `vader dump --stage=<ast|typed-ast|bytecode|c>` (+ resolved-ast / evaluated-ast / lowered-ast / dced-ast / cfg).
- [x] `--allow-env` flag for comptime sandbox (`src/cli/options.ts`).

### 1.13d Stdlib consolidation
- [x] hex/base helpers centralised in `std/numbers`.
- [x] char-predicate duplicates in `std/json` removed.
- [x] **`.virt` reader silently drops unknown opcodes** (found + fixed 2026-07-27). `try_push_op` returned `false` for any line it couldn't parse and the caller `continue`d, so a dump carrying an instruction the reader didn't know ran with that op MISSING: unbalanced stack, plausible wrong output, no diagnostic. Found by removing an opcode while a stale `.virt` still used it: `path_basics` printed empty filenames rather than failing, and a subsequent `UPDATE_SNAPSHOTS=1` overwrote nine correct `vm.snapshot` oracles with the wrong output. **The premise of the tolerance was false**: a body holds no non-instruction lines (comments and blanks are gone by then, `local` and the closing `end` are taken earlier), and the directive vocabulary outside a body is closed at ten heads, so position alone tells an instruction from anything else, no heuristic needed. `parse_virt_bc` now returns `BytecodeModule | VirtParseError` (line number + line + reason) and stops at the first line it can't read, covering all three silent paths: unknown instruction, unknown directive, and a known head whose operands don't parse (each shifts every following pc against an already-built jump table). The one line that legitimately isn't bytecode (the terminal `# Diagnostics` report `vader dump` appends after a warning-raising compile) ends the stream instead. Callers mirror their existing `is IOError` arm (`run_virt`, `emit_c_source_from_virt`). Verified against all 387 `.virt` dumps in the corpus: zero traps, i.e. no writer→reader gap was hiding behind the tolerance. Cross-ref the snapshot-regeneration order trap: regenerate `bytecode.snapshot.virt` BEFORE the vm oracles, or `vader_vm.test.ts` measures the old dump. **This closes the silence at LINE level only**: the same degrade-quietly pattern survives inside the recognised directives, see the entry below.
- [x] **The `.virt` directive parsers degraded quietly** (found 2026-07-27, fixed 2026-07-28). Each dropped or substituted on malformed input and returned as if it had succeeded. `parse_type_decl_bc` fell through to `bc.BcRef { .trait_name = "" }` for any kind it didn't recognise: the `BcStruct`→`BcRef` placeholder that is blocker #1 of the self-host bytecode audit, where an opaque ref makes every downstream field access a miss. `parse_struct_type_bc` skipped a field whose `name:tid` didn't split or whose tid wasn't numeric, silently renumbering every later field. `parse_import_decl_bc` / `parse_impl_decl_bc` / `parse_vtable_decl_bc` / `parse_data_decl_bc` each returned mute on a malformed line, dropping a whole pool entry and shifting every index after it.

  All five now report. They return a `DirectiveError`: a named type rather than a bare `string | null`, because a string says nothing about whether it is a value or a complaint, carrying the reason without the position; `parse_virt_bc` holds the line number and pairs the two into the `VirtParseError` added for the line level. Verified against all 390 `.virt` dumps in the corpus: 385 read unchanged, **zero new refusals**, so nothing valid was tightened out. Covered by three colocated tests, one per failure family.

  The remaining 5 are a **separate, pre-existing** limit (a `.virt` holding a module const of structs cannot be built to C), tracked as its own item in `TODO.md` §3.7.

- [x] **A distinct-type cast lost its type when a method was chained onto it** (found + fixed 2026-07-27). `string(n).trim()` on a `string`-backed distinct panicked in midir (`no field 'trim' on 'Name') a method reference on a primitive isn't a first-class value`, while binding the cast to a local first, or calling `trim(string(n))`, both worked. Cause: `emit_value_cast` (`vader/lower/lower_impl_member.vader`) returned the argument VERBATIM for a `string` / `bool` / `void` / `null` target, so the lowered tree kept carrying the distinct and any read of the result's type resolved against it. The numeric arm and the WRAP direction both stamped their target already; this was the missing half, and the fix is to stamp unless the cast is a true identity. Free at runtime: `bc_type_of(distinct) == bc_type_of(backing)`, so the emitted cast is a no-op. **Two things my first write-up got wrong**: it is not limited to the isolated per-module compile (a plain `vader run` reproduces in twenty lines, `to_posix` only surfaced there because that was its only caller), and it is not about lambdas or `replace_chars_where` (`string(n).trim()` breaks identically, so it is any method on any such unwrap). Same panic site as the third reproduced defect of the open UFCS dispatch-elaboration chantier ("the typer accepts what the lowerer cannot emit", see the item under "Priority) next up", and a fourth member of the two-priority-ladder family it describes, but independently fixable. Pinned by `tests/snippets/distinct_unwrap_method_chain`, which covers all three backing families plus the identity cast and the two forms that already worked.
- [x] **`push_all` copied between arrays without checking their element kinds** (found + fixed 2026-07-27). `vader_array_push_all` ended in a memcpy sized by the SOURCE's element width and never compared the two buffers' `element_kind`. A module const materialises BOXED (24-byte `vader_box_t` slots), a freshly allocated `T[]!` is KIND_REF (8-byte raw pointers), so `dst.push_all(SOME_CONST)` wrote 24-byte boxes at 24-byte strides into an 8-byte-stride buffer and died reading them back as pointers. Native only; the VM boxes uniformly. Surfaced as `vader lsp --stdlib-root=…` exiting 139 with no diagnostic, because `command_specs` used `push_all` on a flag-spec const. **Two wrong guesses, recorded because they cost time**: it is not the cross-module hop (a same-module copy of the same const still crashes), and it is not the removal of a nearby function (the first bisection blamed a deleted `basename`, and putting it back did not fix it, the lesson being that removing the supposed cause is the only test that counts). What settled it: the C dump with `#line`, where the `push` loop emits `vader_ref_box` per element and `push_all` emits a bare memcpy. Matching kinds keep the memcpy; differing kinds go through the boxed form element by element via a `vader_array_load_slot` extracted as the symmetric read of `vader_array_store_slot`. Pinned by `tests/snippets/array_push_all_const`: note the nested array field, without which the const materialises REF and nothing reproduces.
- [x] **A single-dash CLI token is swallowed instead of rejected** (found + fixed 2026-07-27). Closed by the declarative-CLI work: `std/cli`'s single parser inspects a `-x` token instead of assuming it positional, so an unrecognised short flag is an error like an unrecognised long one. `vader build x.virt --target=c -o out` no longer exits 0 having ignored the `-o`, which is what littered 384 stray `.c` files across the snippet corpus. Short aliases are now real (`-o`, `-t`, `-r`, `-s`, `-h`, `-v`), so `-o` means `--out`.
- [x] **Minify the C that becomes `bootstrap.c`: DROPPED 2026-07-28**, the same day it was measured, because the seed-size chantier removed its entire justification. Kept below as record: the measurements are sound, the prototype works, and the reasoning is what stops this being picked up again.

  **Why it is dead.** The original headline (1064 KB → 950 KB gzipped, "114 KB per reseed") measured the *compressed artefact*, which no longer exists. The seed-storage chantier stored the seed raw (Phase 1), moved reseeds to one per push (Phase 2) and converted the 400 historical seeds (Phase 3), taking `.git` from 535 MB to 61 MB. What is left for minification to win: ~12 % of the per-reseed delta (measured on four real consecutive seeds packed both ways, 1.6 MB → 1.4 MB), so roughly **6 MB a year** at ~46 reseeds/month, against a repository that is now 61 MB, and after paying ~2 MB up front for the first minified reseed rewriting every line's indentation. Break-even around four months, for a rounding error.

  Against that: a `minify_c` function, a CLI flag, **two** emit sites to keep in lockstep, and the permanent trap documented below, get the `cmp` sides out of sync and `verify.sh` is red in CI forever. The two secondary arguments went too: the seed is not distributed separately (a fresh clone is 83 MB), and a 20 %-smaller translation unit is noise against the 1 min 40 bootstrap, since lexing is a tiny fraction of it.

  **If it is ever revived, the reason will not be size.** It would be readability of the emitted C, or a target where the artefact ships on its own.

  **It does NOT produce enormous lines**: worth stating because the name suggests otherwise. `minify_c` trims each line and drops the empty ones; it never fuses two lines. Measured on the seed: 215 444 lines → 212 846 (−1.2 %, exactly the blank lines), mean line length 52.4 → 42.0 chars, and the **longest line is unchanged at ~55 000 characters** (a `UINT64_C` comptime table, one of 6 lines already past 10 000 chars). The byte win comes entirely from the indentation, not from removing lines.

  **Shape: a `--pretty` flag on `build --target=c` (default true), applied to the WHOLE emitted string at the end, not threaded through the emitter.** Conditioning each site is what makes this sound expensive: `c_emit` has 48 places emitting hard-coded indentation and 141 emitting a newline, none of it behind a shared `indent()` helper. But nothing requires touching them. `build_c` already holds the finished C as one string before `write_out`; running it through a `minify_c(source) -> string` there costs one call site, leaves the emitter untouched, and makes the transform a testable Vader function rather than a shell filter duplicated across scripts.

  Only the seed uses it. `regenerate.sh:31` and `verify.sh:26` emit the seed with the *same* command, so adding the flag to both keeps `verify.sh:27`'s byte-for-byte `cmp` valid with no filter of its own: the freshness guard stays exactly as it is. stage1 / stage2 (`build.sh`, `verify.sh`'s `fp1.c` / `fp2.c`) don't pass it and stay readable, which is what `--target=c` exists for.

  **`--pretty=false` and `--release` are independent, and it is worth not conflating them.** The worry that minifying a debug build would wreck the `#line` directives does not hold: all 48 844 of them sit in column 0, so stripping indentation leaves them untouched, checked, the minified debug C still compiles and keeps them. The gain is comparable either way (9.5 % debug, 10.6 % release). What `--release` removes is the `#line` lines themselves, which are worth 1.2× on their own; what `--pretty=false` removes is whitespace. Different axes.

  So don't make the flag *require* `--release`. Combining them is simply what the seed wants: a minified debug C has no use, since debug info exists to be read and minification is for what isn't. Document the pairing rather than enforcing it; `--annotate` is the precedent for a flag that is documented as belonging to one stage without the parser policing it.

  **`minify_c` itself is ~20 lines: prototyped and run against the real seed.** Split on newline, `trim()` each line, drop the empties, re-join. Two details are the whole difficulty, and both are cheap:

  - **Continuation lines.** A line ending in `\` means the next line's leading whitespace belongs to a string literal or macro body, so both must pass through untouched. The emitter produces **zero** of them today (checked across all 215k lines of the seed), which is why the crude `sed` measurement was safe, but the guard is four lines and makes the function correct regardless of what the emitter does later. Verified on a `#define A(x) \` / indented body pair: preserved intact.
  - **The trailing newline.** `join("\n")` drops the file's final newline, so the output differs from the source by exactly that one byte. Re-add it when the input had one, or the artefact churns for no reason.

  Measured on the 11.6 MB seed: **0.39 s**, output identical to the `sed` reference modulo that trailing newline. Cost is negligible at reseed.

  Going further than indentation + blank lines (collapsing statements onto one line, spaces around operators) buys the rest of the 20 % but needs real C tokenisation to stay safe inside string literals: a different project. Stripping leading whitespace is safe as-is: C has no literal newline inside a string.

  **The trap, whichever shape is chosen: the minified form must appear on BOTH sides of every comparison.** `verify.sh` does `cmp -s build/bootstrap.new.c bootstrap/bootstrap.c`, freshly-emitted C against the committed seed. Minify only the seed and it reports **STALE SEED on every run**, forever; `verify.sh` runs in CI, so that is a permanently red job, and the likely reaction (muting the check) costs far more than the bytes saved. Passing the flag at both emit sites is what avoids this, and is the reason the flag beats an external filter: there is nothing to keep in sync.

  One residual cost: `regenerate.sh` suggests reviewing `diff <(git show HEAD:bootstrap/bootstrap.c) bootstrap/bootstrap.c`, and both sides would now be minified, so the diff still works, just unreadable line-by-line. Arguably it already is at 215k lines of generated C; what gets checked in practice is the byte delta and the fixed point. Reword the suggestion rather than leave one that misleads.

  A second, one-off cost: the first minified reseed rewrites the leading whitespace of essentially every line, so **that single commit gets a near-full-size delta** (~2 MB rather than ~60 KB). Reseeds after it delta normally. Worth knowing so the numstat spike is not read as a regression.


### 1.13e Language ergonomics surfaced by self-host port
Patterns counted on the existing Vader code that paid an outsized boilerplate cost. Each item is additive, back-compat by construction.

- [x] Numeric literal context-sensitivity for `usize` (and other primitives): repins `FreeInt` arg literals in generic UFCS calls + flows expected type into unary `neg`/`bitnot`.
- [x] Flow-narrowing on `T | null` inside `if x != null { ... }`: pushes complementary narrowing past divergent then-branches.
- [x] Block / match / if diverges → type `never` (landed 2026-05-16). A trailing-less block whose statements all diverge (`return` / `break` / `continue`, or a nested exhaustive match / both-branch if) types as `never` instead of `void`. Lets `fn(v: A | B) -> T { match v { is A → return … is B → return … } }` type-check without the dead-code `return …` after the match. `unionOf` absorbs `Never` so `if c { x } else { return }` widens to the type of `x`. New `divergesExpr` / `divergesBlock` / `divergesStmt` helpers in `src/typecheck/passes/stmt.ts`.
- [x] Infinite `for {}` / `for true {}` loops diverge (landed 2026-05-16). `divergesForStmt` recognises the infinite shape and walks the body for a `break` that targets this exact loop (label-aware ; unlabeled break inside a nested loop binds to that nested loop, not the outer). Drops the last `return 0 // unreachable, see fmt.vader pattern` in `vader/lsp/main.vader` + one similar pattern in `vader/parser/parser.vader`.
- [x] **W0002 unreachable-code warning** (landed 2026-05-16). Fires when a statement (or trailing expr) appears after a divergent statement in the same block: same `divergesStmt` analysis as above. Emitted once per block on the first dead stmt. Surfaced 4 dead-return patterns in stdlib (`std/iter`, `std/json`, `std/cli`) + 1 in `vader/fmt/cli.vader`: all cleaned.
- [x] Common-field access on `:: type` union aliases: already worked ; false alarm.
- [x] Enum-to-repr direct cast (`Repr(EnumValue)`): one-step rule, no implicit widening.
- [x] Reject mutation of constant binding `x ::` (T3041 at assignment site, primary span on `x = ...`, secondary "declared here").
- [x] `match expr.field { _ -> use expr.field }` narrows on a field-expr scrutinee: parallel `narrowedFields` map keyed by `${targetSym.id}#${fieldName}`. Scope : single-level field access on plain idents.
- [x] `if v is T { v.field }` narrows `v` for field access: bug already healed via field-narrowing chain + typeInternKey dedupe.
- [x] Tuple destructure after `[T, U] | null` narrow: fixed parser ambiguity (block-tail exprs now reject postfix `[ ... ]` / `( ... )` chaining ; parens force the form).
- [x] Transitive monomorphisation through nested generic calls: verified working.
- [x] **Byte literal syntax `b'X'`** (commit `dc457047`): Rust-style `b'X'` evaluating to `u8` at parse time, both lexers + escape support. Triple-cast `b == u8(u32('{'))` swept from self-host call sites ; `vader/fmt/comments.vader` is the primary user.
- [x] Type-alias declaration order relaxed: verified free order.
- [x] Namespace-imported aliases unify with direct imports: `equalsType` falls back to comparing `definedAt` source position when symbol ids diverge. Deeper loader consolidation still tracked as a follow-up.
- [x] `MatchResult` workaround cleanup: `match_kind` returns `Token | null` directly ; ~60 call sites simplified.
- [x] Self-host lexer u64 overflow: promoted unsigned magnitude carrier to `u64` ; new `parse_uint_in_base`.
- [x] Flow-narrowing on `if x is T` (Phase A, ident scrutinee): recognises `x is T`, `x == null`, `x != null` + leading `!`. Phase B (FieldExpr LHS receiver narrowing) deferred: needs path-based keying + immutability check.
- [x] `if x is T as binding { ... }`: mirrors match-arm shape ; binding scoped to then-block.
- [x] Drop `fn` keyword on lambda expressions: new form `(params) -> body` or `x -> body`. Decls still use `name :: fn(...) -> R { ... }`.
- [x] **`for <range> { ... }` shorthand**: `for <expr> { body }` where `<expr>` is a `RangeExpr` desugars to `for _ in <expr> { body }` on both parsers (`src/parser/passes/stmt.ts:358`, mirrored in `vader/parser/parser.vader`), synthetic zero-width span so the formatter still distinguishes user-written `_ in`.

### 1.16 Examples
- [x] `hello`, `fibonacci`, `fizzbuzz`, `rule110`, `primes` (+ `brainfuck`, see §3.9, `mandelbrot`, `mowitnow`).

### 1.18b Generics & primitive type ergonomics
- [x] `usize` + `isize` first-class.
- [x] Migrated `arr.len()`, `ArrayIterator.length/cursor`, `std/iter` signatures to `usize`.
- [x] `Range[T]` impl deduplication via bounded `[T: Comparable & Step] Range[T] implements Iterator[T]` ; `Step` trait carries per-primitive successor.
- [x] Migrated `std/string` to `usize` indices/lengths.
- [x] Generic `Range :: struct[T]`: every integer width + `char` ships `Contains` + `Iterator` impls.
- [x] First-class function values.
- [x] `void!` runtime/type mismatch: parser desugars to `null | Error`.
- [x] Enforce struct-level bounds at instantiation site (T3006).
- [x] Auto-inherit struct bounds onto methods.

### 1.18d Common-field access on discriminated unions
- [x] Typecheck + lowerer + same-offset shortcut (single struct.get when every variant stores the field at the same index with the same type). Self-host `expr_span` / `stmt_span` collapsed from 25-arm matches to one-liners.
- [x] Peephole spread bug: replaced `body.push(...out)` with explicit loop to avoid RangeError on > 16k spread args.
- [x] **Divergent-type policy**: variants with differently-typed same-named field return `unionOf(...)` ; caller narrows.

---

## Phase 2: completed items from in-progress subsections

### 2.0 Vader CLI minimal
- [x] `vader/cli/main.vader` argv parsing + stage dispatch: `lexer` / `ast` / `resolved-ast` wired ; further stages return "not yet implemented".
- [x] **Snapshot parity rig under `tests/parity/`** (2026-05-16): `tests/parity.test.ts` + `tests/cli-bin.ts` compile the Vader CLI to `build/vader` and diff `lexer` + `ast` stages against the TS-generated snapshots for every snippet that ships one (~240/245). Skip set empty ; previous CJK outliers (`for_in_into_iter`, `string_bytes`) now pass byte-for-byte.
- [x] **Build the CLI native** (2026-05-16): `tests/cli-bin.ts:ensureCliBuilt()` invokes `bun src/index.ts build vader/cli/main.vader --target=native --release` once per session and caches `build/vader`.

### 2.1 Port the parser to Vader
- [x] **Lexer** (`vader/lexer/`): Token kinds + keyword/suffix tables + driver state + whitespace + nested block comments + identifiers + numeric literals (bases + suffixes + `_` separators) + char + string literals (plain/raw/triple + interpolation) + operators + newline emission + shebang + UTF-8 BOM + structured diagnostics.
- [x] **Diagnostics**: `codes.vader` + `diagnostic.vader`.
- [x] **Lexer parity** (2026-05-16): covered by the parity rig (§2.0). Native CLI built once via `tests/cli-bin.ts`, then `tests/parity.test.ts` diffs `--stage=lexer` against `lexer.snapshot` for every snippet.
- [x] **Parser** (`vader/parser/`): AST representation (every node ported ; `type` keyword conflict → field renamed `ty`, dumper still emits `"type"` JSON key for parity) ; `ParserCode` enum + `parser_info()` lookup (P1001..P1020) ; ~2200-line recursive-descent + Pratt body ; AST → JSON dumper byte-for-byte with `tests/snapshot.ts:formatProgram` ; CLI `vader dump --stage=ast` ; byte-for-byte parity over every snippet shipping a `parser.snapshot` (~240/245).
- [x] **Bugs uncovered while porting, all closed** : `as <name>` match-arm binding, primitive-only union dispatch, union-of-enums match, `match X.field { is Y as t -> ... }`, `if !bool_var`, enum_basic family, trait/impl-heavy snippets, dump diff cleanups.

### 2.3 Port the bytecode emitter (DONE, fixed point 2026-06-05)

The Vader-side bytecode emitter is the **only** active path and
self-hosts : midir lowers the CFG and calls `emit_bytecode_from_cfg`
(`vader/midir/emit.vader`), which reuses the shared emit walker under
`vader/bytecode/`: every per-shape `emit_<X>` for all `LoweredExpr` /
`LoweredStmt` variants, static + intrinsic + import + indirect-call
dispatch (`emit_call_to_symbol`), `FnRef`, vtable rows, `$Cell<T>`
closure cells, then the peephole / fold / DCE / slot-coalesce passes.
It compiles the whole compiler to a byte-identical native fixed point
(see §2.2). The legacy standalone `emit_project` tree-walker was deleted
2026-06-20 (`8ea29d9e`).

Files (`vader/bytecode/`): 2026-06 snapshot; the layout has since
evolved (`emit_body.vader` / `emit_state.vader` were merged into
`emit.vader` + `vader/midir/emit.vader`) :
- `emit.vader` (785 LoC): peephole / fold passes (`run_bc_peephole`,
  `run_bc_return_lit_fold`, `run_bc_const_fold_arith`,
  `propagate_const_single_use`, `drop_dead_stores`) + the shared emit
  helpers midir reuses (`emit_decl`, `emit_fn_body`, `build_signature`,
  `build_intrinsic_wrapper_body`).
- `emit_body.vader` (773 LoC, near the 800 cap): every per-shape
  `emit_<X>` for stmts + exprs ; call dispatch via `emit_call_to_symbol`.
  Single file by Vader's mutual-import constraint (`emit_block ↔
  emit_stmt ↔ emit_expr ↔ emit_if / emit_loop` form a cycle).
- `emit_ctx.vader` (255): `EmitterCtx`, `intern_type`, `intern_string`,
  `intern_cell_type` ($Cell\<T\> synth struct).
- `emit_state.vader` (277): per-fn `FnEmitState` + scope stack + jump
  table.
- `op_select.vader` (464): `binary_op_for` / `unary_op_for` selectors
  over the I32X / I64X / U32X / U64X / F64X / Bool / Char / String op
  families with width-aliasing rules.
- `dce.vader` (484): late EmitterCtx-level prunes (unused imports /
  functions / types) ; `slot_coalesce.vader` (265): coalesce
  non-overlapping same-ValType slot live-ranges. Both run inside
  `emit_bytecode_from_cfg` after body emit.
- `dump.vader` (791): `dump_bytecode : BytecodeModule → string`, the
  `.virt` text writer (now the snapshot oracle, see below).
- `intrinsics.vader` (99): `intrinsic_op_for_mangled` table.

Snapshot model : the native Vader CLI is the snapshot **oracle** for
every stage: `tests/snapshot.test.ts` dumps bytecode via
`dumpBytecodeViaVader` into `bytecode.snapshot.virt`. The old
"Vader-emit vs TS-emit byte-diff" parity gap is obsolete (the model
inverted ; the TS bytecode parity dimension + `BYTECODE_DIVERGENT_SNIPPETS`
were deleted).

Still open (tracked in `TODO.md`): dispatch-cascade perf.

### 2.5b Port the comptime engine: closed / superseded

Shipped: bytecode-driven comptime evaluation (`vader/comptime_vm/bridge.vader` stages a decl to bytecode, runs `exec_fn_value`, bridges back; `comptime/check.vader` records `vm_required` decls: `vader run main.vader` executes source now); `@file` baking + `@field` / `@fields` type-reflection intrinsics (snippets `intrinsic_field_access`, `intrinsic_fields`, `file_decorator`; `@env` lands on demand).

Obsolete (premise = deleted TS reference impl): **generic fn-instance harvest**, **for-in ArrayIterator detection**, **Into-coercion materialisation**, **transitive closure**, all keyed on the TS `genericFnCalls` / `walkImplBodyForCalls` side-tables that no longer exist. Monomorphisation now lives in the lowerer (`vader/lower/{lower_mono_fn,lower_mono_struct,lower_generic_call}.vader` + `ctx.fn_instances`); comptime `observe` registers Struct/Trait only, which is dump-only and self-oracle'd.

---

## Phase 3: completed items

Done items lifted out of otherwise-in-progress Phase 3 subsections (`TODO.md` keeps the open `[ ]` / `[~]` work), plus the completed §3.9.

### 3.4 Stdlib expansion
- [x] `std/regex`: Thompson NFA via Cox's VM ; literals + char classes + shorthand `\d`/`\w`/`\s` + quantifiers `* + ? {n,m}` + alternation + capture groups + anchors `^$`. Pure Vader. ~750 LoC. Hors-scope : non-greedy, named groups, backrefs, lookahead/lookbehind, Unicode classes.
- [x] `std/time`: `Instant` / `Monotonic` / `Duration` with ns precision ; ISO 8601 round-trip. 2 host intrinsics (wired to `clock_gettime` natively, JS clocks on TS VM, WASI-ready).
- [x] `std/random`: xoroshiro128++, deterministic seeds, full range/shuffle surface. Pure Vader.
- [x] `std/crypto`: SHA-256 (RFC 6234), MD5 (RFC 1321). Hex output. Pure Vader.
- [x] `std/base64`: RFC 4648 standard alphabet. URL-safe variant deferred (drop-in alphabet swap).

### 3.5 Performance
- [x] **Generational GC**: two-gen Cheney with card table (`VADER_CARD_BYTES = 512`), age tenuring (`VADER_TENURE_AGE`), knobs `VADER_GC_YOUNG_BYTES` / `VADER_GC_OLD_BYTES`.
- [x] **`vader_array_push` array-doubling under double-GC pressure**: fixed by rooting `a` + `v` in a `vader_box_t` across `vader_array_buf_alloc`.
- [x] **GC robustness under high parse-time string-allocation pressure**: fixed missing write barriers in Cheney scan (old → young edges), card-table preserving across major collects, raw string fields enumerated in `vader_type_info_t`, `vader_array_push`'s arg precise-rooted, `vader_builder_t` chained through `g_builder_head`. Multi-hop forward resolution in `vader_array_resolve`. `VADER_GC_STRESS=1` env var turns intermittent rooting bugs into deterministic failures.
- [x] Whole-program DCE: user fns reachable from `main` + `@export` + `@test` + `@extern` ; libraries (no `main`) keep every user decl.
- [x] `match enum` cascade → `switch` C (delivered via the static lookup table family).
- [x] **A string's hash runs in place on the VM** (2026-11-16). `string implements Hash` calls `Intrinsic.string_hash`, whose generic import call boxed its argument and its result. The register VM now translates that import into an op of its own, `StringHash`, as it does `byte_len`, `byte_at`, `byte_slice` and `is_ascii` (`string_import_op`, `vader/vm/reg_translate.vader`): a direct `hash()` went from about 46 to 19 ns. Native was unaffected, it already inlines `vader_string_hash`.
- [x] Static lookup table for `match enum -> StructLit constant`: recognises 4 arm-body shapes (struct table, primitive table, block-form with propagation chain, sparse + wildcard cases). Self-host snippet: 7202 → 6353 lines.
- [x] Eliminate single-use primitive temp locals via bytecode peephole Rule 6.
- [x] **Hash-cons `Type` values + re-key registries by reference identity** (Phase A + B step 1 landed 2026-05-11 ; B step 2 landed 2026-05-15). All 37 inline `{ kind: "Struct" | "Trait" | "Fn" | … }` Type literals across `src/typecheck/passes/*.ts`, `src/lower/passes/*.ts`, `src/bytecode/emit.ts`, `src/lower/lower.ts`, `src/typecheck/check.ts` flipped to `mkStruct` / `mkTrait` / `mkFn` / `mkTuple` / `mkUnion` / `mkTypeParam` / `mkEnum`. Symbol-anchored caches (`structCache` / `traitCache` / `typeParamCache` / `enumCache`) switched to `WeakMap<Symbol, …>` along the way: `Map<sym.id, …>` was aliasing entries across compile invocations because resolver-instance Symbol ids restart at 1.
- [x] Iterator-chain fusion at the lowerer: `for x in (MapIterator { source: FilterIterator { source: Range, pred: F }, f: G }) { body }` emits a single counter loop with inlined predicates. Chain must be inline at the `for` site ; variable-bound chains still hit the slow path.
- [x] Inline representation for small tagged unions (c-emit only): empty payload or single-primitive-field structs fit in `vader_box_t` ; pre-scan of `struct.set` op type indices gates against MUTABLE struct corruption.
- [x] **Inline `MutableMap` / `MutableSet` iter at the for-in site** (landed 2026-05-16). `for entry in m` / `for v in s` over a `MutableMap(K, V)` / `MutableSet(T)` now lowers to a flat bucket-walk + chain-traversal loop instead of going through `into()` + `MapIterator.next()`. Skips the `MapIterator(K, V)` allocation, the per-iter call, and the per-iter `Yield(...)` boxing: the body branch directly casts the chain cursor and runs user code. Implementation : new `tryLowerForInMapSetIterInline` fast path in `src/lower/passes/for-in.ts` keyed on the into-coercion's source struct matching `std/collections::MutableMap` / `MutableSet`. **Bench : map_iter vader-native 22.6 ms → 9.7 ms (-57 %)** ; Vader-vs-Go gap closed from 2.8 × down to 1.12 ×. Snippets `map_set_iter` and `for_in_into_iter` saw their bytecode/lower/cfg snapshots regenerated (smaller: `MapIterator.into` / `SetIterator.into` are now dead-code-eliminated). Open : generalise to user-defined `Iterator` impls (today the inline only fires for the two known stdlib structs).

### 3.7 Tooling
- [x] GitHub Actions pipeline: `bun run typecheck` + `bun test` + cross-compile four archives via `bun run dist:all` ; uploaded as workflow artifact.
- [x] **`vader fmt` is idempotent on the whole tree, and the `format` stage covers `vader/`** (2026-11-27). A member of a lookup-table `if`-chain joins its run only when its inline form fits once its condition is padded to the run's width (`chain_widths`, `vader/tools/fmt/printer.vader`): a member too wide on its own leaves first, then any that the padding pushes past the line, and the runs are recomputed until none leaves. Before, a member whose body did not fit stayed in the chain and exploded inside its braces, so a second pass read other runs. An or-pattern arm measures its body from the column it starts at, where a call breaks and shortens the first line. 7 files of `vader/` were not idempotent; 0 of 1 397 across `vader/`, `lib/`, `tools/` and the snippets now. Fixtures `if_chain_member_too_wide`, `match_or_pattern_body_breaks` (`tests/fixtures/format`).

### 3.8 Language ergonomics
- [x] **A struct literal inside brackets within a condition parses** (2026-10-14). `if f(Point { .x = 0 }) {` was P1002: a condition turned struct literals off for everything below it, and only `parse_paren` turned them back on, so a call's argument, an index, a sequence literal, an intrinsic's argument and an interpolation inherited the ban. The rule is now lexical: the parser counts open brackets as it consumes them (`bracket_depth`), a condition bans struct literals at its own depth only (`no_struct_lit_at`), and a match guard bans bare lambdas at its own depth only (`no_bare_lambda_at`), so `_ if xs.any_match(x -> x > 0) ->` parses too. A guard no longer bans struct literals: it has no body brace. The seed still parses with the old rule, so tree code keeps such a literal in a local until the seed is cut.
- [x] **Erased-vs-packed array buffers: three producers closed + a runtime backstop** (2026-07-24). One failure mode, reached three ways: a buffer allocated **boxed** (24-byte slots, the erased representation) while the call site reads and writes it **packed** (4/8-byte slots, the concrete one). Silent (no diagnostic, no trap) and only past the first buffer growth, which is why each instance cost a self-compile SIGSEGV to find. (1) A **lambda passed to a generic** was checked against an unsubstituted `fn() -> T`, so its `[]` typed `?[]` (see the entry below). (2) **`x := []` widened by its first push** updated `local_types` but left the literal's `expr_types` at `?[]`, and the literal is what the lowerer reads to pick the element kind; `TypedProgram.empty_array_inits` now carries the initialiser's expression id so both widen together. `tests/snippets/array_push` was this exact shape with three pushes and passed by luck; its type table went from `array of ref _` to `array 1`. (3) A **type-param only the result slot can bind** (`rows: i32[] = empty_of()`) was left dangling by *both* inference sites: typecheck gated its expected-type pin on the presence of a lambda argument, and the lowerer's independent `infer_type_args` only ever looked at arguments (GATE B1 "unresolved callee" panic). Both now unify the return type against the call's expected/recorded type, last, so arguments keep priority. **Backstop**: the typed `vader_array_push_*` fast path compares the buffer's element WIDTH against the store's under `#ifndef NDEBUG` and traps, width, not kind identity, since `u64[]` legitimately takes the i64 helper and `char[]` the i32 one, while a boxed buffer is 24 bytes and never matches. Snippets `empty_array_widening` and `generic_return_binds_typaram`, both allowlisted for C-emit parity: native is the oracle here, the VM boxes uniformly and saw none of it.
- [x] **Generic call inference: expected-type binding + deferred lambda arguments** (2026-07-24). A type-param appearing ONLY in a callback's return type had nothing to bind it: `filled(n, () -> [])` has `T` in `make: fn() -> T` and in the result `T[]`, never in an argument's own type, so the lambda was checked against the unsubstituted `fn() -> T` and its `[]` typed `?[]`. An erased array literal lowers to a **BOXED** buffer while the concrete call-site pushes/reads the same array **packed**: silent corruption once a row outgrew its first allocation (no diagnostic, no trap; it surfaced as a self-compile SIGSEGV, then `array index out of bounds` in `compute_dominators` reading a predecessor id of 50 in a 40-block function). `infer_call` now takes the call's `expected`; lambda arguments are checked in a second pass, after the other arguments have unified and after the return type is unified against `expected`. An `expected` that still mentions a type-param is deliberately NOT a pin: nested in another generic call the inner expected is the outer's unbound `Iterator<T>`, and binding to it dragged that foreign type-param into the result (caught by `fuse_generator_chain`). Snippet `generic_lambda_factory`, allowlisted for C-emit parity: native is the oracle that matters, the VM boxes uniformly and never saw the mismatch (80 corrupted slots before, 0 after).
- [x] **`[<fresh>] * n` shared-element warning: W0013** (2026-07-23). The repeat operator copies the source buffer, so every slot ends up holding THE SAME reference. Repeating a **freshly allocated** element, an array / struct literal or a constructor call (`[[]] * n`, `[MutableMap<K, V> {}] * n`, `[Point { … }] * n`), now warns: nobody else holds that object, so the sharing can't be the intent. That exact shape corrupted `predecessors_of` into a self-compile SIGSEGV (fix `810ab7378`). Deliberately silent: an existing binding (`[obj] * n`, documented in SPEC as shallow sharing), value elements (`[0] * n`, `[null] * n`), a field-less struct (nothing to mutate), and the `[] * n` preallocation form. Emitted by `vader/typecheck/binary.vader::warn_shared_repeat_element`; fixture `tests/diag_corpus/warning/w0013_repeat_shares_element/`. Zero hits across the compiler + stdlib tree. The rejected alternative, re-evaluating the element per slot (Ruby's `Array.new(n) { … }`), would only fix the literal-constructor form and leave `[obj] * n` aliasing anyway, for an irregular semantics and the loss of the `array.repeat` memcpy. The constructor need was served in stdlib instead: **`filled(n, make)`** (`std/core/array.vader`, prelude, no import) calls `make` once per slot over a pre-reserved buffer. An exhaustive audit (C re-emitted with `#line`, every `vader_array_repeat` call mapped back to its source line, 71 sites) found **zero** aliasing sites in the tree and exactly **3** hand-rolled fill loops, all migrated to `filled`: `midir/analyses.vader::predecessors_of`, the `live_in` / `live_out` pair in the liveness fixpoint, and `c_emit/dispatch.vader`'s vtable `groups`.
- [x] UFCS on union receivers.
- [x] Type-alias unions in cross-module `Alias[]` array slots: added type-aliases phase in `checkProject`.
- [x] **Reconsider the `string` model : codepoint-first vs byte-first** (2026-05-24), A7 landed the user-facing flip. `s[i]` and `s[r]` index by codepoint ; the byte-cursor family is namespaced (`byte_at`, `byte_decode_at`, `byte_slice`, `byte_len`). `bytes()` returns a `u8[]` (random-access + iterable). `count_chars` renamed to `len`. The fat `(byte_len, codepoint_len)` representation is deliberately NOT shipped: codepoint count is computed on demand via `len()` ; the model stays `(ptr, byte_len)` with codepoint semantics on the index surface. See SPEC §4, *Strings*.
- [x] Array slicing `arr[r]`: `arr[lo..<hi]` / `arr[lo..=hi]` / any `arr[Range[<int>]]` returns a fresh `T[]`. Dispatch on index type, not RangeExpr AST kind.
- [x] **Non-owning slice / span views** (2026-05-24), A7 landed array view aliasing : `arr[r]` returns a zero-copy view `(elements, offset, length)` sharing the parent buffer, with detach-on-push for mutation safety. `string[r]` (codepoint-indexed) currently still allocates a fresh string via `vader_string_slice_codepoints` ; a zero-copy substring view is a planned follow-up (UTF-8 bookkeeping makes it less trivial than the array case). `s.bytes()` is also still O(n) copy ; a `u8[]` view sharing the UTF-8 buffer is the natural next step. See [ADR 0108](adr/0108-a-slice-shares-its-parents-buffer-and-a-push-detaches-it.md).
- [x] Literal-value patterns in `match`: `'a'`, `42`, `true`, `"ok"`, `null` ; lowers as `LoweredBinary { op: "eq" }`. `examples/brainfuck.vader` first user. Known parser quirk : `-N` literal pattern on a fresh line is consumed as `prev - N` (workaround : indent the body). Or-patterns + range-patterns still deferred.
- [x] Allow `int_type(enum_value)` cast for `enum(IntT)` types (2026-05-15): `inferTypeConstructorCall` accepts any numeric / char target against an enum source ; lowers as `repr → target` cast op (same machinery as `i32(u8_value)`). Mirrors Rust `as` / Zig `@intFromEnum`. C-emit `emitConvert` / `coerceExpr` now double-cast `(to)(from) v` so widening a u32-on-the-stack to u64 zero-extends correctly.
- [x] Implicit `void` return: already worked ; added `void` as reserved ident (R2019).
- [x] **Auto-`.iter()` in `for-in` via `Into(Iterator(T))`** (2026-05-15): no new trait, `Iterable(T)` would be structurally identical to `Into(Iterator(T))` which already exists. `checkForStmt` now calls `tryInto(iter, Iterator(elementVar))` when the iter is neither `Iterator`/`Array`/`Range` nor has a direct `Iterator` impl ; the existing intoCoercions side-table flows through `lowerExpr` → `wrapAsInto`, producing an `Iterator(T)`-typed value that `lowerForIn`'s existing trait-typed branch dispatches via vtable. `MutableMap`, `MutableSet`, and `string` got the matching `Into(Iterator(...))` impls in stdlib (string → codepoint default ; `bytes()` stays opt-in). Snippet : `tests/snippets/for_in_into_iter/` covers array / map / set / UTF-8 string.
- [x] **Trait-object boxing + dynamic dispatch for `Iterator(T)` (and other traits)** (initial 2026-05-08, finalised 2026-05-15). Vtable IR wired through bytecode/VM/C-emit. UFCS receiver `Into`-coerce was the missing piece : `arr.fn()` against `fn[T](it: Iterator(T), ...)` typechecked via the trait-widening rank but lowered without recording the `T[] → Iterator(T)` coerce, so the runtime saw a raw array tag in the vtable. `inferGenericUfcsCall` now records `tryInto(receiver, expected-first-param)` post-unification. `tests/snippets/trait_box_range_iter/` covers `count(0..<5)` + `count([10, 20, 30])` + `invoke(Hello {})` + `twice(7)`: all green.
- [x] Operator overloading via trait dispatch: `+`/`-`/`*`/`/`/`%` via `Add`/`Sub`/`Mul`/`Div`/`Rem`, `==`/`!=` via `Eq`, `<`/`<=`/`>`/`>=` via `Ord` (compare ≷ 0), `a[i]` via `Index`, `a[i] = v` via `IndexSet`, `in`/`!in` via `Contains`. Compound assigns desugar at parse time.
- [x] **`Into[Target]` auto-coerce mechanism**: 4 implicit sites (call arg, return, let typed, struct field) + explicit `Target(value)`, blanket impl support with `[T: Bound]`, comptime materialisation via Pass 4 in `monomorphizeProject`, built-in coercions folded in (`T[] → Iterator(T)`, `T → string`). Open : ambiguity diagnostic, `@cheap_coercion` / `@allocating_coercion` markers, LSP "find coercion usages", strict-mode `@explicit_coerce` opt-out.
- [x] Expression-bodied functions with explicit return type.
- [x] Struct spread / functional update `MyStruct { ...other, .field = v }`.
- [x] Struct field default values `field: T = expr`.
- [x] Tuple types + destructuring `[T1, T2, ...]` (≥ 2 elements) ; postfix `T[]` for arrays. TS-style contextual disambiguation. Field access `t.0` / `t.1`. Destructure in `let` + match arms. Lowers to anonymous structs (no new BC ops).
- [x] Comptime tuple / struct / array values + Odin-style `name : Type : value` top-level typed const.
- [x] Spread destructuring `let [first, ...rest] = arr`.
- [x] Process spawn intrinsic: `std/process.spawn(argv) -> ProcessResult!` ; WASM unbound.
- [x] Inline `@file(path)` as a comptime expression (legacy decorator form removed).
- [x] Implicit selector expressions: `f = .Variant`, `match d { .Variant -> ... }`, `is .Foo` patterns against tagged unions.
- [x] `@assert(condition)` compile-time assertion (C4015).
- [x] `@partial` on `match`: opt-out of exhaustiveness for a single match.
- [x] `@deprecated("reason")` decorator (W0001): first warning-severity diagnostic.

### 3.9 Companion projects
- [x] Brainfuck compiler in Vader, targeting the Vader VM: single-file `examples/brainfuck.vader` + `examples/hello.bf`. Constructs an `op.Module` programmatically through `vader/vm/builder` (no `.virt` text intermediate), runs through `vader/vm/exec.exec` and via `--target=native`. BF `,` not wired.

---

## Priority: archived detail

Long-form write-ups of completed "next up" items. Their one-line summary stays in
`TODO.md`.

### A `for` over an `if` joining an array field and a literal (done 2026-10-16)
`for s in if many { g.items } else { [one] } { … }` panicked the compiler (GATE B1) until 2026-09-25, when the one-element literal became an array rather than a tuple and a `for` over a non-iterable became T3088. What remained was T3074: the read-only field and the fresh `!` literal joined into `(A | B)[] | (A | B)[]!`, a union of one type at two mutabilities, and the choice between typing the literal against the other branch and keeping the error was deferred to mutable-by-default (ADR 0053). Once the rights stopped deciding (ADR 0067) the two branches are one type and T3074 is retired: the loop compiles and prints `2` then `1`. The diag snippet became `tests/snippets/for_over_if_with_literal_branch/`, run by the VM harness like any other.

### An impl member lowered twice, and I7012 to keep it so (done 2026-10-10)
`std_core$i32$Step$step` and every other member a bounded trait reached was lowered twice: once by the lazy surfacing of `lower_stdlib.vader`, keyed `surfaced::<mangle>`, and again by `materialize_bound_impl`, which goes through `lower_impl_member_list` and ignored that key. Both copies resolved to one function slot downstream, and the second body was appended to the first: the bytecode and the C carried each such function with its body twice, the copy dead behind the first `return` (the compiler's own `{i32,i64,u64,usize}$Hash$hash` among them). An entry module's impls reached by a bound were duplicated the same way. Both paths now claim the member through `claim_impl_member` (`vader/lower/lower_decl.vader`) before lowering it, so it is emitted once whichever reaches it first (hello world 2 duplicates to 0, the compiler 9 to 0); 126 snapshots lost their second copy and renumbered the slots after it. The verifier withdrawn for this, now `I7012` (`verify_functions_defined_once`, `vader/lower/verify.vader`), reports a mangle given a second body under `--verify`.

### `x is U` on a type parameter read the shared body's `Any` (done 2026-10-10)
`is_a :: fn<U, T>(x: T) -> bool = x is U` answered `true true` on the VM and `false false` natively for a `Square`, whatever `U` was: the instances that differ only by a reference type argument share one body where `U` is `Any`, and each backend reads `x is Any` its own way. A generic fn whose body tests one of its own type parameters (`is`, a `match` arm) is now marked (`fn_observes_type_params`, `check_is_test_target` in `vader/typecheck/binary.vader`) and its instances kept concrete (`fn_instance_flavor`); each call that hands a generic callee the caller's own type parameters is recorded (`type_param_forwards`), and `propagate_type_param_observation` (`vader/typecheck/orchestrate.vader`) marks every such caller to a fixed point. An impl member has no per-instance body, so the test is T3087 there. Concrete instances exposed a second fault: an inferred call keyed its instance on its type arguments in order of first appearance while the instance binds them in declaration order, so `fn<T, V>(x: V, s: T)` got `T` and `V` swapped; `declared_order` (`vader/lower/lower_generic_call.vader`) now orders them as declared, for the direct and the UFCS paths. Pinned by `tests/snippets/generic_is_type_param/` (also in the C parity set) and `tests/diag_corpus/typecheck/t3087_type_param_test_in_impl_member/`.

### Wrapping operators `+%` `-%` `*%`, and constants folded at their own width (done 2026-10-11)
Arithmetic meant to wrap (a hash, a PRNG, a checksum) now says so: `+%`, `-%`, `*%` and their compound forms `+%=`, `-%=`, `*%=` (six tokens in `vader/lexer/lexer.vader`, `BinaryOp.AddWrap` / `SubWrap` / `MulWrap`), at the precedence of `+` / `*`. The typechecker takes integer operands only, with the bitwise operators (`OpKind.Integral`, `check_integral` in `vader/typecheck/binary.vader`; T3017 now names the operator, for every operator, through `binary_op_symbol`, moved from the formatter to `toolchain/ast`), and no trait overloads them; they lower to the same operations as `+` / `-` / `*`, which wrap too, so no program changes meaning: `a +% b` was a parse error. Folding a constant exposed older faults in the comptime evaluator, each one a constant silently differing from the same computation at run time: every sub-64-bit width wrapped at 32 bits, so `FOLDED: u8: 250 + 10` printed `260`, a value no `u8` holds, where the run time gives `4`; a `u32` was kept as its sign-extended bits, so `BELOW > 5` folded to `false` and `BELOW / 2` to `0` for `BELOW: u32: 0 -% 1`; an integer cast passed its value through, so `u8(WIDE)` with `WIDE: i32: 300` folded to `300` instead of `44`; and a folded result took its left operand's type name (`BIG: i64` showed `_i32`). `wrap_to_width` (`vader/comptime/eval_binary.vader`) now keeps every width up to `u32` in its type's range (a `u64` above `i64` still stays as its bits), the cast folds through it (`eval_call.vader`), and the result is named after the node's resolved type. Pinned by `tests/snippets/wrapping_operators/` (also in the C parity set) and `tests/diag_corpus/typecheck/t3017_wrapping_operator_on_non_integer/`.

### An integer overflow stops the run outside a release build (done 2026-10-11)
`+`, `-`, `*` and unary `-` on an integer wrapped in every mode since 2026-10-10. They now stop the run when the result leaves the type, on the VM and from a debug build, and wrap in a release build (ADR 0054). `lower_binary_op` alone lowers the `+`, `-` and `*` the program wrote to `LoweredBinaryOp.AddChecked` / `SubChecked` / `MulChecked`; `.Add` and its kin keep wrapping, for `+%` and for the arithmetic the lowerer synthesises. `op_select` turns them, and the one lowered negation, into `CheckedArith` / `CheckedNeg` on the exact integer type, floats keeping `F64Add` / `F64Neg`. `vader/integer` decides when an operation overflows, for the VM (`checked_arith.vader`; register ops read the type from `RegFunction.kinds`, with constant-typed forms for `i32`, `i64` / `isize` and `u64` / `usize`), the bytecode folder (which folds a checked op only in range) and the comptime evaluator (`C4017` for a `@comptime` overflow). Natively the emitter writes `vader_chk_add(<type>, a, b)` (`runtime/c/vader.h`): a checking function without `NDEBUG`, the wrapping expression with it, since clang did not vectorise `wordcount` through an inline call (×2.4). `a.add(b)` on a primitive takes the same op, which also closes an older gap: on a `u8` it ran an unnarrowed `I32Add`, so `a.add(two)` printed `256` for `a: u8: 254`. A negative literal folds to its value in the lowerer and the evaluator, so `-9_223_372_036_854_775_808` no longer negates `INT64_MIN`. The intended wraps of the tree took `+%` (SHA-256, MD5, splitmix, xoshiro, span hashing, FNV and `mix64`, `next_slot`, the Ryu and Eisel-Lemire carries, the comptime evaluator, the bytecode folder, the VM's own wrapping ops); a debug build of the compiler then compiled the compiler without stopping once. The 27 release benches sit within noise. Pinned by `tests/snippets/integer_overflow_traps/` with `tests/integer_overflow.test.ts` (debug stops, release wraps) and `tests/diag_corpus/comptime/c4017_constant_integer_overflow/`.

### A free integer literal fits its default wherever it sits (done 2026-10-11)
A literal no context pins defaults to `i32`, but only a binding whose whole value was the literal (`big :: 9000000000`, `defaulted_binding_type`) was held to it: `[9000000000]`, `9000000000 + 1`, `"${9000000000}"` or `9000000000.to_string()` wrapped in silence. `check_expr` now records a literal it leaves free past its default (`literals_past_default`), and a `Full` walk of a module's bodies ends with T3066 for each one whose recorded type is still free (`report_literals_past_default`); a literal a later context repinned (`n + 9000000000` with `n: i64`) has its concrete type by then. A range retyped its still-free bound straight into `expr_types`, past every check: it now goes through `check_expr`, so `for i in 0..<9000000000` is T3066 too, and a free `if` bound takes the other bound's width down to its branches (`std_cli_basic`). Fixture: `t3066_integer_literal_out_of_range`.

### `in` on a dispatching container, and on a distinct, take their fast forms (done 2026-10-11)
A free element of `x in c` took `c`'s `Contains` element only from a static impl, so on a container dispatching through the trait at run time (`C: Contains<i64>`, a `Contains<i64>` value) `4_000_000_000 in c` kept its `i32`, wrapped, and was false while `c.contains(4_000_000_000)` was true. `contained_element` now reads the dispatched member's `value` too. The lowering of `x in lo..=hi` over a literal range compared in place only for a primitive `x`, so a distinct one (`m in 0..=9`, `m: Meters`) built a `Range` and called `contains` each time; it now takes any `x` with a scalar backing. Snippet: `in_range_element`.

### An operator's right operand meets the impl bound to the left one (done 2026-10-11)
`check_operator_rhs` erased a generic impl's parameters before checking the right operand against the method's `other` (`operator_rhs`), so `T[] implements<T> Add<T[]>` took any array: `i32[] + string[]` type-checked and printed `[1, 1]`, `Pair<i32> + Pair<string>` passed, and `Pair<i32> + Pair<i32>` was typed `Pair<T>` (T3020 downstream). The member is now typed as `recv.method(operand)` types it (`impl_member_type`, which `x in c` already used), its parameters bound to the left operand's arguments: the check is exact (T3017), the result is `Pair<i32>`, and `pick_operator_member` ranks the specialised signatures. One check, `check_operand_fits`, now serves the static, the dispatched (`T: Add`, a trait value, a union) and the `in` operands: a mismatch only about mutability, whose lever is a slot whose `!` is deduced, is a need for the next round (`note_widening_need`), as for an argument, so `program.decls + generated` deduces `generated`'s element `!`; a T3017 points at the other operand, `==`'s included. `T[] implements<T> Mul<usize>` now returns the fresh `T[]!` it builds, which `substitute_self_in` used to recover by handing back the left operand's type; with no `Self` left to replace in a registered member, the function is gone. Fixture: `t3017_operator_rhs_generic_impl`.

### A loop's trip count is a `usize` difference (done 2026-10-11)
`trip_count` (`vader/lower/push_reserve.vader`), which sizes the array a counted loop fills, subtracted the bounds in the counter's own type and widened the result: over an `i8`, `-100..<100` gave -56, a `usize` near 2^64, and the native build failed its allocation while the VM, whose `i8` cell held 200, printed it. The difference is now a wrapping `usize` one of the widened bounds, exact under the `start <= bound` guard, and the bound alone when the range starts at 0 (`usize(n)` rather than `usize(n - 0)`). Snippet: `array_reserved_by_loop`.

### An inclusive counted loop stops at its type's maximum (done 2026-10-11)
A `for` over `lo..=hi` lowered to `i = lo; while i <= hi { …; i += 1 }`, and the increment the compiler synthesises wraps: with `hi` the largest value of the counter's type, `i` wrapped to the least and the test held again, so `for b in u8(250)..=255` (or `0..=255`, or a fused `(lo..=hi).filter(…)`) never ended, on the VM and natively. `range_loop_control` (`vader/lower/lower_for_in.vader`), shared by the `for` fast path and `emit_fused_range`, then tests a flag instead, set ahead of the loop (`more = i <= hi`) and by each step before the increment (`more = i < hi`), whenever `hi` may be the maximum: any bound but a literal whose `+ 1` does not overflow (`checked_add`). The flag alone as the test keeps the loop one block, which the native push cache needs: a test `!last && i <= hi` lost it, +70 % on a pushing loop. A `char` counter steps on 32 bits and needs none. Snippet: `range_to_type_max`, in C_PARITY. A `Range` value iterated through its `Iterator` impl stopped on `u8.add overflow` at such a bound, its `next` stepping past `end`: `Range` gained `done: bool = false`, which `next` sets on the turn that hands out the end of an inclusive range instead of stepping. A whole-type range has one value per turn plus the stop, one state more than `cursor` holds, so the bit had to be a field; `build_core_struct_lit` now fills a field the lowerer omits with its declared default, which let the seed build the tree with the field added (seed bumped between the two). Snippet: `range_value_to_type_max`, in C_PARITY.

### `x in c` takes the element of `c`'s `contains` (done 2026-10-11)
`check_in` picked the `Contains` impl and checked its bounds, but never the element against the impl's `T`, unlike `check_operator_rhs` for the other operators, and a literal range typed its bounds without the element, defaulting them to `i32`: `n in 5_000_000_000..=6_000_000_000` over an `i64` was false, `b in -1..=3` over a `u8` passed, `null in 0..=9` was true, `n in r` with `n: i64` on a `Range<i32>` passed, and `s in "a"..="m"` reached the lowerer as a `Range<i32>` (the VM refused `i32.le` on a string). `check_contains_element` now holds the element to the `value` of the chosen `contains`, typed as `c.contains(x)` types it (`impl_member_type`), T3017 otherwise; a free element takes it (`contained_element`), and a literal range or array on the right takes the element's type, a distinct's backing for a distinct element (`right_operand_context`, `infer_range`'s new `expected`, `is_pinned_element`), so a `Range<string>` or `Range<f64>` meets the `Comparable & Step` bound and is T3043. `r: Range<i64>: 0..<5_000_000_000` gets its bounds from the slot the same way. Behaviour change: an `i32 | null` element on an `i32[]` or a literal array is T3017, as `[1, 2].contains(n)` is, and a distinct on an array of its backing too (`m in xs` with `xs: i64[]`). Fixtures: `t3017_contains_element_mismatch`, `t3043_range_of_unordered_element`; snippet: `in_range_element`, in C_PARITY.

### A range pattern's bounds take the scrutinee's type (done 2026-10-11)
`check_pattern_bound_exprs` typed a range's bounds alone, so a free literal kept the `i32` it defaults to: `5_000_000_000..=6_000_000_000` over an `i64` lowered to two wrapped `i32` and never matched, `-1..=3` over a `u8` passed (the VM answered 0, native 2), and a range over a `string` or a union reached the lowerer, which ordered the scrutinee in place (the VM refused to load `i32.ge` on a union, native answered at random). `check_range_pattern` (`vader/typecheck/match_expr.vader`) now repins each bound as an ordering operand, to what the arms above leave of the scrutinee, a distinct read as its backing as `<` reads it: an integer or a `char`, or a union's integer or `char` variant, and both bounds of that type, T3066 for a bound out of range, T3001 otherwise, W0014 once an arm above took that variant (as for a literal). Over a union the lowerer tests the variant before ordering it (`holds_test`, then `n >= 0 && …` on the narrowed value), so `is null -> …` then `0..=9 -> …` matches an `i32 | null`. Fixtures: `t3001_range_pattern_scrutinee`, `w0014_value_after_is_arm`; snippet: `match_range_pattern_bounds`, in C_PARITY.

### A `-` before a number literal belongs to it (done 2026-10-11)
`IntLitExpr` carried a magnitude and the parser wrapped `-5` in a negation, so every reader handled the sign apart: `int_fits` let one past the maximum through for any signed width (so `x: i8: 128` and `a: i32: 2147483648` type-checked, the first then stopping at its first `+`), the typechecker special-cased a negated literal in an unsigned slot, and the lowerer and the comptime evaluator each folded `-<literal>` again. The parser now reads a `-` written against a number, where an operand is expected, as part of the literal (`IntLitExpr.negative`, a negated `FloatLitExpr.value`), before any postfix: `-5.to_string()` is `"-5"`, where it negated a string, and `-5.abs()` is `5`; `-(5)`, `- 5` and `-x.abs()` stay negations, and the formatter keeps the parentheses of a negation whose operand starts with a number (`-(5).abs()`). `int_fits` takes the sign and checks the exact range, `int_literal_value` (`toolchain/ast`) gives the signed value to the lowerer, the evaluator, enum variant values and `@c_variadic`, and a binding whose whole value is a literal left without a type must fit the `i32` it defaults to (`big :: 9000000000` printed `410065408`). Pinned by `tests/snippets/negative_literals/` (also in the C parity set) and `tests/diag_corpus/typecheck/t3066_integer_literal_out_of_range/`.

### A narrowing outlived the writes that falsified it (done 2026-10-11)
Flow narrowing was kept in one pass over the AST, blind to anything but a direct write to the narrowed name or field. Six shapes passed `check` and then read a `Square` as a `Circle` natively (`r = 3.5e-323`; the VM trapped): a call that rewrites the narrowed field (`if a.s is Circle { reset(a); a.s.r }`), the same call inside the condition (`a.s is Circle && touch(a)`), a write through an alias (`b :: a`, then `b.s = …`), a loop whose body rewrites a narrowed field or local after reading it (the next iteration reads the stale value), and a lambda rebinding a captured local, called under the guard. A call (not a conversion `T(x)`), a write through a user `IndexSet`, an `await` and a `yield` now retire every field narrowing and the narrowing of each local a lambda rebinds (`retire_narrowings_across_call`, `vader/typecheck/narrow.vader`); entering a loop also retires the locals its body rebinds (`retire_narrowings_entering_loop`), after an `in` iterable, which runs once; a field write retires every chain through a field of that name; and in `a && b` a call in `b` retires what `a` narrowed (`calling_right_operands`, recorded by `infer_binary`). The resolver records, per `for`, the locals its body rebinds and, for every lambda, the outer locals it rebinds (`loop_rebinds`, `closure_rebound`). The rule is conservative: without effect summaries every call counts, `len()` included. 48 sites in the compiler bound the field to a local first; one of them, `check_let`, read `s.ty` again after `register_local_slot` because that call rewrites it. Pinned by `tests/diag_corpus/typecheck/t3008_narrowing_retired_by_a_possible_write/`.

### A read-only array view, or a tuple, read a value of another layout (done 2026-10-11)
A read-only `(i32 | string)[]` accepted an `i32[]`, and a read-only `(Circle | string)[]` a `Circle[]`: the element was covariant whatever its representation. Natively the view read the source's raw words, or raw references, as 16-byte boxes, printed garbage and segfaulted; the VM boxes every slot and answered right. `is_assignable_array` (`vader/typecheck/type_assign.vader`) now also asks `reads_slots_of`, which mirrors `array_kind_of`: a view over references, or over a union of references and `null`, reads references or boxes; a view over boxes (`string`, a union holding a non-reference) reads only boxes; a view over a primitive reads only its own type. No site in the tree relied on the removed cases. `array_union_literal_ok` kept such a view as a "sound" example, checked on the VM only; it now views `string[]` as `(string | null)[]` and joined the C parity set. A tuple had the same hole one level down: its elements were covariant, so `[i32, i32]` passed as `[i32 | string, i32]` and its raw field was read as a union. Tuple elements are now invariant (`fits_tuple_field`), and a fresh tuple literal takes its slot's element types (`fits_tuple_slots`, `vader/typecheck/seq_lit.vader`), as an array literal does; four snapshots show the literal's type moving to the slot's. Pinned by `tests/diag_corpus/typecheck/t3001_widened_array_of_another_layout/`.

### A generic body's own type parameters were rebound by its calls (done 2026-10-10)
A call inside `fn<T>` or an impl of `Box<T>` bound that `T` from its arguments or its slot whenever the callee's signature named it, as if it were the callee's own. Five shapes passed `check` and then, instantiated at another `T`, read one type as another at run time: a trait member through a bounded `T` (`t.visit((y: Inner) -> …)`, `made: Inner: T.make()`), a local lambda (`keep("s")` on `keep :: (y: T) -> …` pushed a string into an `i32[]`), a trait value (`s.put(5)` on `s: Sink<T>`), and a sibling member (`self.put(5)` inside `Bag<T>`'s impl). With `(y: string)` the same binding surfaced as a false T3006, and `(y: T!) -> y.bump()` wrote into a const (SIGBUS natively). `FnContext.type_params_in_scope` now lists the fn's and its impl's type parameters (a lambda inherits them), and `hold_type_params_in_scope` (`vader/typecheck/call.vader`) binds each one a call names to itself, after the explicit `<…>` and the receiver, as a held binding `unify_type_param` no longer replaces; this also covers the call through a fn-typed parameter, which had its own exception. A callee's own parameters stay free, and a receiver or a type name still binds an impl's at the instance it names (`other.put(4)` on a `Box<i32>`, `Bag.make(5)`). `instance_of` keeps a parameter bound to itself as written, so a `-> Self` member still hands out a read-only view (T3071, T3077). The resolver now records an impl's type parameters at their declaration, as it did a fn's. Pinned by `tests/diag_corpus/typecheck/t3001_type_param_in_scope_not_rebound/`.

### Three stale "Priority" items closed (verified 2026-10-10)
`"${Enum.Variant}"` interpolating the ordinal instead of the `Display` form had been fixed by `a95a8c125` (2026-10-02) and is pinned by `tests/snippets/enum_display/`. Null-narrowing crossing `&&` but not `||` had been fixed by `e5d05832b` and `6fff99a60` (2026-09) and is pinned by `tests/snippets/narrowing_or_compound/`. Both re-verified on the VM and natively before closing. An expression-bodied `f(x) ?? Enum.Variant` said to abort stage0 (`vader/vm/host.vader::field_val_type`, 2026-09-03) does not reproduce, not even at `933a495fc`, the commit that recorded it, whose `dispatch_extern` has the described shape: the seed, stage0 and stage1 all build it there, at `5167a4fd0` (which removed the inliner it was blamed on) and at HEAD. `field_val_type` takes the expression form.

### A type subtraction outlived its branch, false T3040 (done 2026-10-10)
Several divergent guards on one binding inside a nested block (`if b is A { return }`, then `B`, then `C`) leaked out of it: the block restored the narrowings first to last, so the binding kept what a later guard had found, and a sibling block's `b is A` was refused as a test that can never match. `check_block` (`vader/typecheck/stmt.vader`) now restores them in reverse through the same `pop_narrows` the `if` paths use, and its `DivergentNarrow` record gave way to their `PushedNarrow`. Pinned by `tests/snippets/guard_narrowing_stays_in_block/`.

### A union alias through a namespace member read as a bitwise `|` (done 2026-10-10)
`Shape :: sh.Circle | Square` was typed as a value: T3017 on the `|`, then T3002 at every signature naming `Shape`; the wildcard-import form compiled. `is_type_expr` (`vader/typecheck/orchestrate.vader`) knew a bare name but not a namespace member, and the members of a namespace import are only listed after the first alias pass. It now recognises `Ns.Member` from `namespace_member_types`, and every module's member tables are filled before any module declares its signatures (`settle_namespace_member_aliases`): the consts the first pass left pending are retried, and the tables rebuilt until a round settles nothing, so neither declaration order nor module order matters, nor an alias naming another such alias. Pinned by `tests/snippets/namespace_union_alias/`, whose alias is exported and used from two other modules.

### A quoted `@c_header` was not found once `--out` pointed elsewhere (done 2026-10-10)
SPEC said a quoted header resolves next to the source because the generated C is written beside the `.vader` file; with `--out` elsewhere it was not, and `cc` failed with `'my.h' file not found`. The build now hands the entry file's directory to `cc` as `-iquote`, in the split and the single-unit builds and from a build driver (`quote_include_dir`, `vader/pipeline/emit.vader`). SPEC also named a `--cflags` escape hatch that never existed; it now says a header below the entry is named by its relative path, a system one takes angle brackets. Pinned by `tests/c_header_quoted.test.ts`.

### Signed overflow: SPEC promised a debug panic, native release assumed it away (done 2026-10-10)
SPEC §"Signed overflow" said an overflowing `a + b` panics in debug and wraps in release; both backends wrapped in every mode. Rewritten the other way round: signed arithmetic wraps, on every backend and in every mode, as in Go, Java or C#, and a narrowing cast truncates. Making that true natively took `-fwrapv`, in debug and release alike (`vader/pipeline/emit.vader::cc_opt_flags`, both bootstrap scripts): C leaves a signed overflow undefined, and clang at -O3 folded `x + 1 > x` to `true` and turned a loop that wraps into an endless one, where the VM answered `false` and stopped; gcc folds that comparison even at -O0. The emitter also computes some `u32` / `u64` arithmetic on signed C temporaries, which the flag covers too. Measured over the 27 bench workloads and the self-compile, the flag costs nothing outside noise except `arr_rw`, about +55 %: clang then folds the `i32` to `i64` sign extension into the loop-carried add (`add x, x, w, sxtw`), whose latency is 2 cycles on Apple M-series cores against 1 for a plain add. Pinned by `tests/snippets/signed_overflow_wraps/` (VM, C at -O0) and `tests/signed_overflow_release.test.ts` (a release build).

### `vader run` hid the lowering's diagnostics (done 2026-10-10)
`cmd_run` gated on the front-end diagnostics only, so a lowering that reported M5001 and emitted an `unreachable` in its place ran a truncated function and exited 0: `for c in s` over a `string` without `std/string` imported printed nothing and dropped everything after the loop. `vader run` and the debugger now print the lower diagnostics and stop on an error, as `vader build` does (`979df12ca`).

### `is` on a generic instance compared the family, not the instance (done 2026-09-25)
`s is Spec<bool>` also matched a `Spec<string>`: both backends widened a struct `type_check` to every instance sharing the mangle prefix (`struct_siblings_match` in the VM, `struct_check_expr` in the C emitter). The widening dated from before the .NET model, when primitive instances were erased and `Entry<i32, i32>` values really met `Entry<Any, Any>` tests; measured on 2026-09-25 it served no test left in the tree, while loosening every exact one. Removed: a struct test compares the exact tag. The case it could not answer either (a reference type argument, whose values carry the shared erased tag) is now refused up front (T3087). Pinned by `tests/snippets/generic_instance_is_test/`.

### Literal constraints in struct patterns (done 2026-09-25)
`is P { x: 10, name }` compiled to a bare `is P`: the match lowering built the type test and never read the `IsPattern`'s inner struct pattern, whose field predicate existed but was only reached for a bare `StructPattern` the parser never produces. Coverage made it worse on a union: a constrained arm subtracted its whole type, so `match u { is A { v: 10 } -> …  is B -> … }` passed as exhaustive and took the wrong arm. Fixed together with the typecheck holes beside it: an unknown field name (a binding one crashed midir), a literal of the wrong type, and braces after a non-struct type were all accepted. A constrained arm now covers nothing, like a guarded one. Pinned by `tests/snippets/match_struct_pattern_literal/`.

### Destructuring assignment (done 2026-09-23, `_` and `...rest` 2026-09-25)
`[a, b] = pair` used to parse as an `AssignStmt` over a literal target and lower to nothing. PR #12 made it a real form (every element read into a temporary before any is written, so `[a, b] = [b, a]` swaps) and the follow-up gave it its own node, `DestructureAssignStmt`, whose elements are places, `_` (read nothing) or a trailing `...place` (a fresh tail array, array sources only, P1038 when not last). Pinned by `tests/snippets/destructuring_assignment/`. The same pass closed a silent failure in the destructuring DECLARATION: a misplaced `...rest` (now P1038) or one over a tuple (now T3001) used to leave the trailing leaves unbound, and a read of one cut the function short with exit 0.

### Narrow-int arithmetic width-truncation in the VM (done 2026-07-16)
The VM now truncates `u8`/`u16`/`i8`/`i16` arithmetic + narrowing casts to width at store boundaries (`narrow_mask`, `vader/vm/exec.vader`), matching the native SPEC-correct oracle (`u8 200+100` → 44, was 300). Fixed in `bcd133a0c`; green regression guard `tests/snippets/narrow_int_wrap/` (compound/fn/cast = 44; an unstored `${a+b}` stays wide at 300 on both backends). Was listed under "Priority (next up" as "scoping done, not coded"): the fix landed the same day the item was written.

### Remove the `T!` error-union sugar (done 2026-06-01)
Dropped the postfix-`!` shorthand from both parsers (`src/parser/passes/{type,expr}.ts` + `vader/parser/parser.vader`): a stray `T!` is now a parse error on both frontends (identical P1003); removed the formatter's `T!` recovery. Consolidated the three duplicate `ParseError` structs into one in `std/string` (numbers + semver import it). Pure-Vader fallible fns → concrete error unions (`T | <ConcreteError>`) with `is <ConcreteError>` matches, so the self-host VM dispatches by struct type. Host intrinsics (`std/io` ×5, `std/string.parse_float`) keep the existential `T | Error`: their failure is a generic host error value the VM already matches via `is Error`. SPEC §"Error unions" replaces the `!T` section.

### `string.bytes()` zero-copy `const u8[]` view + byte-API collapse (done 2026-06-01)
See git history `2318161f..6fc94052`. `bytes()` returns a native zero-copy borrowed view (owner atom id packed in `capacity` + a header flag, GC marks the atom ; VM copies), `byte_at`/`byte_slice` removed, `byte_len` internal, `bytes()` / `as_string()` is the whole byte surface ; all stdlib + compiler + lexer/parser/json/regex/base64 consumers migrated.

### Module system redesign (landed 2026-05-22, Vader-side strict resolver follow-up 2026-05-23)
Explicit `module "..."` keyword on every `.vader` file ; module identity decoupled from filesystem layout. Strict resolver on both sides (TS + Vader self-host) replaces the legacy `promoteToFolderModule` heuristic with an up-front `discoverModules` scan + name-indexed import lookup. Vader-side uses a header-only byte-scanner (`parse_module_header`) so discover memory stays bounded for the ~170 .vader files under stdlib + vader/. Stdlib reorganised into per-module folders ; vader/types + vader/resolver/symbol extracted to break the typecheck↔resolver cycle that surfaced at the strict flip. SPEC §11 describes the result. **Deferred** : (a) parser `module "..."` strict-presence diagnostic (resolver R2020 already catches missing decls at scan time), (b) TS-vs-Vader byte-diff in `parity-broad.test.ts` (smoke check stays ; remaining divergences trace to the Vader self-host typechecker populating fewer expression types than TS: separate chantier).

### Cross-file duplicate-decl R2026 activated (closed 2026-05-26, path (a) chosen)
`vader/resolver/loader.vader::merge_collected` now fires R2026 on cross-file non-fn duplicates ; fn-vs-fn collisions go through `fn_overloads` as before, and import-binding pairs are exempt (importing the same name in sibling files is normal usage: file-scoped imports per §1.5 stays a separate chantier). The 3 actual latent collisions surfaced (the 7 names in the original entry included 4 test-fixture matches that were inside `"""..."""` string blocks, not real top-level decls) were consolidated by removing the duplicate definition rather than renaming: same-module sibling files now share the canonical decl :
- `vader/vm/{ScopeEntry, PendingBranch}` → kept in `builder.vader`, parser.vader uses them through cross-file visibility (`parser.vader:25-37` replaced by a comment).
- `vader/lower/CellInit` + `cell_wrap_init` → kept in `helpers.vader` (exported), `lower_expr.vader:2282` switched to call `lower_cell_init`.
- **Still open** : import-binding scoping (§1.5 says file-scoped, today's `merge_collected` lumps them per-module). Deferred: current behaviour matches what every caller relies on, and `bind_import` already enforces per-file no-dup.

### Resolver port follow-ups (closed 2026-05-26, parity-diagnostics 1181 pass / 0 skip / 0 fail)
Closed items :
- **R2006 at resolver-stage** [x] : moved from `vader/typecheck/expr.vader` to `body.vader::walk_expr`. Core symbols seeded into the root scope via `resolve_module_with_collected_dp_seeded` + `build_core_seed` (new `vader/resolver/core_seed.vader`). Decorator-position recovery now uses `NullLitExpr` placeholder so misplaced `@foo` in expression context doesn't cascade R2006 on the synthetic ident.
- **R2018 orphan rule** [x] : new project-level pre-resolve pass (`vader/resolver/prescan.vader::run_orphan_rule_check_for_module`) runs after `wire_imports`, mirrors `src/resolver/resolve.ts:230-244`. Wired in both CLI's `resolve_loaded_project` and typecheck `orchestrate.vader`.
- **R2009 (trait_name resolves to non-trait)** [x] : `materialize_all_sams_pre_resolve` now discriminates "truly unresolved" (R2007) from "found but wrong kind" (R2009) via the new `find_non_trait_decl_kind` helper. Pragmatic: didn't require exposing `kind` on `ImportedSymbol`.
- **T3050 / T3051** [x] : `validate_extern` ported to `vader/typecheck/decl.vader`. Validates body-absence + decorator arg shape + ABI types + duplicate C symbol. `extern_symbols` table added to `TypedProgram`.
- **T3015 break-outside-loop** [x] : already correctly emitted at the typechecker. Parity was held back by missing W0002 ; now in sync.
- **C-codes renumbering** [x] : `vader/diagnostics/codes.vader::ComptimeCode` renamed + reordered to match TS exactly (C4001 CannotEvaluate, C4002 EvaluationPanic, …, C4015 AssertFailed). All 5 emit sites in `vader/comptime/` migrated to the new variant names.
- **W0002 unreachable-code** [x] : `check_block` (stmt.vader) now tracks `first_unreachable_span` and warns once per block ; mirrors TS's surface. `stmt_span` helper added.
- **L5xxx → M5xxx renaming** [x] : `LowerCode` renamed (M-prefix avoids ambiguity with L0xxx lexer). Mirror added to TS `src/diagnostics/codes.ts::MIR_LOWER` so the registries stay aligned ; emit sites in `src/lower/passes/` + `vader/lower/` to be filled as the lowerer surfaces actual diagnostics.
- **Parser P1029 / P1030** [x] : redirected, TS already defines them but currently emits the lookalike R2020 / R2022 at resolver-stage. Vader follows the same convention ; no separate parser-stage check needed for now.
- **`string[r]` codepoint slice** [x] : `expr_index.vader` now accepts `Range` indices on `string` and returns `string` (slice).

Lot 4c closed items (2026-05-26) :
- **T3013 Enum + non-Union scrutinee** [x] : `match_expr.vader::infer_match` now tracks `has_wildcard` + `covered_enum_variants`, lifts placeholder enums via `lift_enum_placeholder`, and emits T3013 for Union (missing variant), Enum (missing variant by name), and non-Union/non-Enum/non-Unresolved (wildcard arm required). Irrefutable tuple patterns (`[n, s]`) count as wildcards. Snippet rewritten.
- **L0001 single emit** [x] : lexer now consumes the full UTF-8 codepoint (1..4 bytes via `utf8_lead_byte_len`) before emitting L0001, so `§` fires once instead of twice.
- **M5001 lower emit-site** [x] : `vader/lower/lower_for_in.vader` emits M5001 (`IteratorImplMissing`) when the receiver is a primitive without a wrapping Iterator path ; TS side switched from B5001 to M5001 in `src/lower/passes/for-in.ts`. `lower_project` now drains `project_ctx.diags` into the caller's sink.
- **non_exported_violation** [x] : aligned (TS and Vader both emit R2008 + R2006 at matching spans).
- **sam_impl_bad cascade** [x] : `i32 implements TwoFns -> 0` on a multi-method trait emits R2016 + T3036 only. `check_short_impl_arity` returns whether the check passed AND marks failed sam_synthetic members `materialized=true` ; `materialize_sam_members` keeps the SAM rename even on multi-method traits so the T3036 loop credits the named slot ; `walk_impl_decl` skips members already marked materialized so their body never resolves `self`.
- **Comptime fn-body interpreter** [x] : `vader/comptime/eval_call.vader` evaluates `simple_fn(args)` patterns. The resolver body-walker now persists param Symbols in `idents[span_key(p.span)] = sym` so eval_call can recover the Symbol.id for binding without re-walking the body. String interpolation segments (`"foo ${expr}"`) also recurse through the dispatcher via a new `interp_value` Display-style renderer.

Closed in the final pass :
- **Comptime SeqLitExpr eval** [x] : new `vader/comptime/eval_seq_lit.vader` discriminates tuple vs array via `typed.expr_types[expr.id]` and materialises `StructValue` with synthetic `_0`, `_1`, … fields for tuples (mirrors the TS VM shape). Resolves tuple_comptime.
- **Two-pass expr-bodied settle** [x] : `settle_external_expr_bodied_returns` now runs two passes so `lexer_error(...) = new_diagnostic(...)` chains settle to the concrete return type at the second pass. Resolves selfhost_lexer_basic / iter_defaults parity divergences.

`KNOWN_DIVERGENCES` is now empty. Full suite : 5006 pass / 6 skip / 0 fail. Parity-diagnostics : 1181 pass / 0 skip / 0 fail.

### LSP semantic classification via the AST + body-walking resolver (landed 2026-05-16)
`vader/resolver/body.vader` walks fn bodies / blocks / lambdas / for-loops / if-is-as bindings / match patterns with a scope stack, producing a span-keyed `IdentExpr → Symbol` map (`ResolvedFile.idents`). Symbols carry their kind (`Fn`, `Struct`, `Param`, `Local`, `Binding`, `TypeParam`, …). `vader/lsp/handlers/ast_tokens.vader` runs the positional Phase 1 walker, then a Phase 2 `refine_via_resolver` pass overrides every Phase-1 token whose span matches a resolved ident with the symbol-kind-derived `TokenType`. In-body `x` (param) now paints `Parameter`, `val` (local) paints `Variable`, type names paint `Type`. The resolver lives in `vader/resolver/` so the eventual self-host typechecker (§2.6) reuses the same walker: no duplication between LSP and compiler.

### Other completed "Priority" one-liners
- [x] **Single-binary distribution** (2026-05-10): `bun build --compile` + per-OS tarballs (`vader-<os>-<arch>.tar.gz`) bundling the binary with `stdlib/` and `runtime/c/` sidecars. `scripts/dist.ts` + `dist:*` npm scripts.
- [x] **Reference benchmark** (2026-05-14): `bench/` with mandelbrot + primes in Vader / TS / Go ; `bun run bench` compares against `bench/baseline.json` (10 % regression budget). See [`bench/README.md`](../bench/README.md).
- [x] **Adopt `s[i]` over `s.char_at(i)`** (2026-05-11): `char_at` export dropped ; `.byte_at(i)` kept in hot byte-level scanners.
- [x] **SSA round-trip removed** (2026-05-14): measurement showed zero precision gain over flat-CFG escape analysis ; 335 LoC of SSA + dominance-frontier code deleted.
- [x] **Loop-carried-dependency check** (2026-05-14): replaced over-conservative `inLoop` escape filter ; +95 stack-promotions on the self-host.
- [x] **Monoliths broken up**: incremental ; largest `src/` file is now `lower/passes/expr.ts` at 983 lines, below the 1k-line threshold.

---

## Archived from TODO.md: 2026-07-17 sweep

Done (`[x]`) items lifted verbatim out of `TODO.md` to keep the live
roadmap to open/in-progress work only. Grouped by their original
`TODO.md` section; see git history for the commits themselves.

### Priority: next up

- [x] **Inline the trivial `infer_*_lit` literal-inference fns: DONE 2026-07-01** (`39c049e1` + seed `3585efa4`). The six wrappers each ignored their `AST.*LitExpr` arg and returned a constant; inlined the constant at all ~9 dispatch sites (1 production `infer_expr`, 8 `*_check_stub` test stubs) and deleted `expr_literals.vader`. `infer_expr` drops the now-unused `as e` bindings. verify.sh green (fixed point, 0 W0005, seed fresh), suite 2442/0, 8 examples pass. The StringLit interpolation-walk lives in `infer_expr`, untouched.
- [x] **Add `TY_STRING` / `TY_NULL` singletons (drop the per-literal alloc): DONE 2026-07-01** (`2e5fd4e6` + seed `50298547`). Added `TY_STRING`/`TY_NULL` next to `TY_BOOL`/`TY_VOID` (`types.vader:207-208`) and swept ~47 PRODUCTION `mk_primitive("string")`/`("null")` sites across `typecheck/` + `lower/` (per-AST-node hot paths) onto them. Test fixtures + cold modules (lsp/comptime/bytecode) keep `mk_primitive`, mirroring how `mk_primitive("bool")` coexists with `TY_BOOL`. Sound (PrimitiveType compared structurally, never by reference). verify.sh green (fixed point, 0 W0005, seed fresh), suite 2442/0, 8 examples pass. Deeper generic interning of `mk_primitive` stays deferred per the MVP "no hash-consing" stance.
- [x] **Array rest-destructuring `[head, ...rest] = items`: DONE.** `RestBinding` AST node (`vader/parser/ast.vader:329`, member of the `LetBinding` union L39) lowered via `rest_local_type` (`vader/lower/entry_types.vader:98`) + `vader/lower/lower_destructure.vader:120` + handled in `closure_analysis.vader:432`. Landed in `e9ccd332` (§3.8 spread-destructure). The "may not work / investigate" note was stale: it works.
- [x] **Typecheck body-walk reduction (lever A): DONE 2026-06-23** (`e665d290` P1b + `56b35de8` P2; seeds `ddf52d9b`/`32315703`). The "big multi-session structural restructure" framing was wrong: a new `WalkMode.ReturnsOnly` (skip non-`needs_return_inference` fn bodies, build no `expr_types`) cut the re-walks AND, by flipping settle's both passes to it, collapsed the floor 2→1, **typecheck −50 %, self-compile −24 %**, suite 2286/0. GATE-B1 stayed covered, the partial-env leak was reseedable (fixed point held). `WalkMode` lives in `vader/typecheck/orchestrate.vader:1464`.
- [x] **Two vtable-row builders: dead one deleted** (done 2026-06-20, `8ea29d9e`). `translate_vtables` was vestigial: it lived only in the legacy `emit_project` tree-walker, which `main.vader` imported but never called, the active pipeline goes entirely through midir's `emit_bytecode_from_cfg`. Deleted `emit_project` and its exclusively-legacy transitive closure (`assemble_module`, `translate_vtables`, `build_impl_table`, `vtable_fn_index`, `translate_data_pool`, the `reserve_*` pass, `synthesise_intrinsic_wrappers`, `lookup_symbol_id_for_import`, the extern-name helpers); `emit.vader` 1244 → 785 LoC. `vader/midir/emit.vader::build_vtables_from_entries` is now the sole `VtableRow[]` builder (output reaches `emit_vtable_dispatchers` in c_emit). Shared helpers (`emit_decl`, `emit_fn_body`, `build_signature`, `build_intrinsic_wrapper_body`, the peephole/fold passes) stayed: midir reuses them.
- [x] **`get` boxed its `V` return with the array-element type-index, not the canonical V index (FIXED 2026-06-20 via the `Box` op)**. A concrete primitive read from a monomorphised `V[]` (e.g. `MutableMap(string, usize)::get` returning `evals[i] : usize` as `V | null`) was boxed at the erased return with the COARSE ValType tag (`i64`, 99) instead of the SEMANTIC type (`usize`, 29), because the C-emit's implicit return-coercion only has the coarse ValType. Result: `rows_by_key[k] is usize` in `build_vtables_from_entries` failed → 4 duplicate `vader_vt_Error__message` C dispatchers → invalid C, no fixed point. lldb root-caused (`build/vader2dbg`, python watchpoints): get found the key but `vader_box_i64(99u,…)` vs caller `tag == 29u`. Chaining never hit it (its get returns a struct FIELD, interned to 29). **FIX = new bytecode op `Box { type_id }`** emitted at `midir/emit.vader::TermReturn` when a concrete primitive flows into an erased ref/union return; c_emit boxes with the precise tag, VM no-op (coarse `I64Val` matches any I64-width `is`). Built without reseed via a 2-stage bridge (chaining+Box → compact+Box); **fixed point reached** (vaderC.c==vaderD.c byte-identical), suite 2283/0, −14% self-compile RSS. Erasure box-vs-raw / type-table dedup family ([[erasure_audit_dotnet_model]]). **(2026-06-20 correction: the "array-element type-index (99)" wording is a misdiagnosis, there is NO dual primitive index; one `BcType` entry per primitive. The bug is purely the COARSE-ValType return-coercion losing the precise primitive type. The `i64`/`usize` tag numbers were from a transient bridge build. See the RESOLVED follow-up below: Box stays, proven load-bearing.)**
  - **RESOLVED (2026-06-20): `Box` stays RETURN-ONLY, it is load-bearing, and the "dual index → delete Box" plan was based on a false premise.** Investigated this session:
    - **There is NO "array-element vs standalone" dual index.** Dumping the self-compile bytecode type table shows EXACTLY ONE `BcPrimitive` entry per primitive (`usize`=28, `i64`=34, `u64`=36, `isize`=185, all distinct & unique). The earlier "usize has two indices (29 + 99)" framing is wrong; `intern_type` dedups by `type_intern_key` = `p.name`, so a primitive can't get two slots. The real bug is purely that the c_emit return-coercion only has the COARSE `ValType` and loses the precise primitive type.
    - **Box is load-bearing, proven empirically.** Disabled Box emission, rebuilt, self-compiled: the FIRST iteration looked clean (1 `Error__message` def) ONLY because that binary still had Box in its own body. The SECOND iteration (binary built from the no-Box C, so no Box in its body) regenerated the bug: **4 duplicate `vader_vt_Error__message` dispatchers, no fixed point**. So Box is needed in the compiler's OWN body for its `get`→`rows_by_key` dedup to tag correctly.
    - **Box is the only clean midir→c_emit channel** for the semantic return type (the erased signature says "ref" by c_emit time; the concrete primitive type is only known at midir). Any "delete Box" alternative would reinvent it. The one genuine structural fix that would make Box unnecessary is **monomorphising primitive-valued maps** (`MutableMap(K, usize)` → non-erased `V`), i.e. erasure-model P4/P5 ([[erasure_audit_dotnet_model]]): large, deferred.
    - **The other erasure boundaries are safe** (don't need Box). The `box_expr` call sites and the type-index each passes:
      - `walker.vader:1192` call result → `sig.result_type` (semantic) ✓ ; `:1475` struct-field store → `sf.type_index` ✓ ; `:1765/1802/1823/1835` array store/push → `elem_tag`/`op.type_id` ✓ ; `:1536` `emit_box_op` → `op.type_id` ✓
      - `body.vader:323` `box_expr_unknown` → `primitive_tag_of(types, val)` (coarse, fn-arg widening + dispatcher-result), SAFE: `primitive_tag_of` canonicalises to the one standalone primitive, and the WHOLE self-compile exercises this boundary heavily (every `map.put(k, primitive)`, `m[k]=v`) while reaching a byte-identical fixed point. Symmetric to the get-return case but correct because it goes through `primitive_tag_of`, not the lossy return-coercion. Residual nit: it falls back to tag 0 if a primitive isn't materialised, unobserved.
- [x] **🐛 Cross-module generic struct field-default boxed-vs-raw mismatch (FIXED 2026-06-20, `62acb352`)**. Symptom: a `MutableMap` built from a DIFFERENT module than `std/collections` lost all but the first key (membership probes failed). Originally mis-framed as "`= []` defaults alias one shared array": that was wrong (the C emits a distinct `vader_array_new` per field). **Real root cause**: a field default that references the struct's own type-param (`ekeys: K[] = []`) was lowered in the OWNING module's view via `ctx_in_owning_module`, which kept only the caller's `subst`, so `K`/`V` resolved to the owner's ERASED `Any` → the default became a BOXED `Any[]` (`vader_array_new(…, element_kind=0)`). But the construction site monomorphises the instance (`MutableMap<i32,i32>` → `K=i32` raw, `element_kind=7`) and `put`/`get` write/read RAW. The boxed-array-written-raw mismatch scrambled the dense arrays (`ekeys=[2] evals=[2]` after `m[1]=10`) → corruption. In-module worked because the default lowered in the same monomorphised view. **Fix**: thread the instance's type-args into the default-lowering subst, `ctx_in_owning_module` now merges `build_struct_mixed_subst(decl, owner_typed, st.args)` (primitive → concrete so the array lands raw, ref → `Any`, matching the P2 field layout) via a new `merge_subst` helper. This is the TS `extraSubst` the old comment deferred ("none exist in the tree today": wrong, `MutableMap`'s `K[]` default IS one). **Workaround removed**: `ensure_index`'s `self.ekeys/evals = []` reassignment is gone. Root-caused by emitting the construction C and reading the `element_kind` arg (0=boxed vs 7=raw); validated raw arrays + `has1=has2=has3=true` + suite 2283/0 + verify.sh fixed point. Built via a 2-stage bridge (fix+workaround → fix-only) since the pre-fix lowerer needs the workaround.
- [x] **Authoritative resolution (symbol-id tracking): LARGELY DONE 2026-07-01.** Driver = fiabilité + simplification. **Le cadrage initial était FAUX**, 4 sondes successives l'ont renversé : le miss `idents` (fallback **1458×**, 100% `Span`/`Type`) n'était NI les « clones post-walk » (materialize est pré-resolve, 0 span-`<clone>`), NI `decl.vader:133`/owner (0 raté), NI le prélude, NI la clé span-hash, mais la **re-résolution cross-module des types de champ** à l'accès `.f` sur une valeur **union** (`union_common_field` + struct-pattern) qui **court-circuitaient** le cache `struct_field_types` (les 2 autres appelants de `find_struct_field_type` le consultaient, eux). **Livré (10 commits) :** (1) router ces 2 sites par le cache `19d8df45` ; (2) retrait `symbols_by_name` + branches fallback `type_expr` → `idents` autoritatif pour les type-refs `db1e0f0b` ; (3) trait-dispatch via registre `trait_decls` (`find_trait_id_by_name`) `4f69a379` ; (4) unification `concat_file_decls` (3 accesseurs `module_decls`) `1eaf4c74` ; (5) **dé-duplication `core_symbols`**: slots well-known Range/Field + seed threadé à `build_impl_registry` + lower re-sourcé via `build_core_seed`, retrait des copies par-module (`preload`/`populate`×2) `4924ad73`. **Audits perf :** cœur = self-compile **−27 %** ; dé-dup `core_symbols` = **−25 %** de plus (interleaved min-de-3), RSS neutre, C byte-quasi-identique, suite **2437/0**, point-fixe vert à chaque pas + reseed. **Trou #3** (collision `span.hash`) audité = **non-problème** (injectif intra-fichier). **Nettoyages finaux :** consolidation `resolved_field_type` (1 helper cache-first, 4 sites, doublon supprimé) `339969eb` ; `find_trait_id_by_name` **gardé en scan** (évalué : une map indexée devrait mirrorer les 2 sites de population de `trait_decls` → risque désync + table per-module, pour un gain perf nul). Le `core_symbols` du **lower est irréductible** (table nom→trait-core **dynamique** pour la collecte d'impls + le dispatch) → gardé, mais dé-dupliqué en une seule. **Phase 6 (LSP) superseded** : la vraie nav membres (`.field`/`.method`) est orthogonale (le resolver n'enregistre pas les spans `FieldExpr`) → chantier dédié, différé. **Chantier clos sur son cœur.**
- [x] **Generic arithmetic operator traits (`Add` / `Sub` / `Mul` / `Div` / `Rem`), DONE 2026-06-24.** Generalised to `Add :: trait<Rhs = Self, Out = Self>` (+ Sub/Mul/Div/Rem) in `std/core` (`core.vader:100-108`), heterogeneous operators are now sound and first-class (operator RHS type-check → T3017); the `= Self` defaults keep `i32 implements Add` and bounds `<T: Add>` working verbatim. P1 default type params (`4b11a0d1`); P2 generalise the traits (`c4b03d33`); P3 RHS check (`8000ee60`); P4 migrate std/time + std/path to operators (`85019384`).
- [x] **W0004 ambiguous-loop-jump, RESOLVED 2026-07-13 by retiring W0004.** The nudge is gone: a bare `break`/`continue` targets the innermost loop (blessed), non-innermost jumps name their target with `break <var>` / `continue <var>` (by iteration variable) or a label (varless loops), and reader clarity is served by the LSP go-to-loop rather than a lint. This also dissolved the "two loop-nesting counters" cleanup: the walk-global `TypedProgram.loop_depth` (W0004's only reader) was deleted; `FnContext.loop_depth` (T3015) stays, and the walk-global need is now `TypedProgram.loop_stack` (which also resolves the var/label jump targets).
- [x] **Resolver lazy index: DONE** (`a1935811`). Implemented in `vader/resolver/lazy.vader` (`resolve_lazy` / `include_paths` / `seed_entry` / `misplaced_module_at`): on-demand, import-driven module resolution + include-paths, replacing the up-front full scan. The 2026-05-26 "attempted + reverted" blocker (spurious R2001 because `diagnose_import_path` fired before lazy expansion) was solved by the lazy-resolve rework.
- [x] **LSP : `@no_return` divergence doesn't narrow a union after a guard** (added 2026-06-16). The LSP reports a false **T3001** on code like `if op_opt == null { panic(...) } ; push_emit(ctx, op_opt, …)` (seen in `vader/midir/emit.vader`'s `InstrIntrinsic` arm): at the use site it still types `op_opt` as `Op | null` instead of narrowing to `Op`. The **native full-project build narrows correctly** (the file compiles clean), so this is LSP-only. Likely cause : the LSP analyses the file without full cross-module info, so `panic`'s `@no_return` decorator (declared in `std/abort`) isn't resolved → the guard branch isn't seen as diverging (→ `never`) → no flow-narrowing of the union's complement. Fix : make the LSP resolve cross-module `@no_return` (or eagerly load `std/abort`'s decorator metadata) so divergence-narrowing matches the compiler. Related shipped work : "divergence → `never`" + `T | null` flow-narrowing (§1.13e).
- [x] **LSP : member completion missed free-fn UFCS methods** (fixed 2026-06-20). On `f.mint()` where `f: NodeIdFactory`, completion offered only the field `next`, not the method `mint`, because `mint :: fn(self: NodeIdFactory)` is a **free function** (UFCS), not an `impl`-block method, and `member_completion` only collected struct fields + `impls.all` members. Fix: new `vader/typecheck::ufcs_methods_for(target_ty, typed)` enumerates every free fn whose first param fits the receiver (reusing `try_curry_receiver`, the same match `try_free_fn_ufcs_with_first` uses for a single call), and `member_completion` now appends those. Test: `lsp.test.ts` member-completion fixture gained a free-fn `magnitude :: fn(self: Point)` asserted present.
- [x] **Typer : `lookup_fn_symbol_by_span` matched spans file-blind** (found + fixed 2026-06-20 while landing T3053). `vader/typecheck/decl.vader` matched a decl to its overload Symbol by `(line, column)` only, ignoring `file`: two fns at the same `(line, col)` in different sibling files of one module collided → the second's `decl_types` entry was never written (left `?`), so a *legitimate* cross-file overload set sharing `(line, col)` mistyped one member and resolved calls to the wrong overload. Fix: also compare `sp.start.file == decl.name_span.start.file`. Repro that errored before / runs after: two `take` overloads (`fn(i32)` / `fn(string)`) at the same line:col in sibling files → `take(2)` now picks the i32 version. Suite 2281/0.
- [x] **Type-ascribed const bindings (const arrays): DONE** (`b93f094f`, Odin-style typed const). The form ships and is in active use: `NAME: Type: value`, `MASK_U32: u32: 0xFFFF_FFFF`, `SHA256_K: u32[]: [...]` (`std/crypto`), the `DOUBLE_POW5_*` tables (`std/core/dtoa_tables.vader`). NB: the spelling is `: Type:` (a single colon before the value), not the `: Type ::` this item originally wrote, same capability (declare + pin the element type of a const array in one statement).
- [x] **Target ABI: shrink the per-target runtime** (done + squash-merged to `main` `1536a2a3`, 2026-06-16). Whole chantier S0–S7 + .NET-erasure CORE landed : memory opcodes, StringBuilder/Array/String/hash flipped onto them, the `Builder*` op family + `vader_builder_*` runtime retired (S4), Array accessors open-coded in c-emit (S5 Solution A), string-hash atom cache (phase 4). Verified on-tree 2026-06-19 : no `Builder*` variants, no `vader_builder_*`, seed clean. See git history and `docs/RUNTIME.md`.
- [x] **Typer accepts an enum literal from the wrong enum** (not reproducible / effectively closed ; re-verified 2026-06-19). The current self-hosted typer rejects a wrong-enum literal with **T3027** in both call-argument and typed-slot position, including the exact reported shape (`.OrphanImplForbidden` ∈ `ResolverCode` passed where `TypecheckCode` is expected). The original 2026-06-17 report (no diagnostic, silent trap) could not be reproduced on HEAD then or now ; a regression guard (`tests/diag_corpus/typecheck/t3027_unknown_enum_variant`) locks the behavior. The only remaining silent-accept path is the legitimate `UnionType` case in `infer_dot_variant` (first member enum carrying the variant). Reopen only with a concrete repro that emits no diagnostic.
- [x] **`string.len()` c-emit codegen bug** (fixed via the core-string-utf8 reorg, verified 2026-06-19). Root cause was the hardcoded `primitive_method_type` typer table promising string methods the lowerer couldn't honor (free-fn UFCS missed the unloaded `std/string`), so `s.len()` fell through to a degenerate `field_get`/`call_indirect` → invalid `(vader_fn_t*) 0.payload.obj` C. The reorg removed `primitive_method_type` and moved `len` into `std/core` ; `total + s.len()` + `"${s.len()}"` now compile & run (`8 and 5`). See git history (`core-string-utf8-reorg`).
- [x] **Comma-separated enum-literal match patterns**: RESOLVED 2026-06-25 (`4d097749`) by landing **pipe** or-patterns instead. `.A | .B | .C -> …` (new `OrPattern` AST node) is the canonical multi-variant form; the broken comma form (which never actually parsed on stage2) is gone and the style guide / SPEC now show the pipe form. Also covers `1 | 2` literals and `is A | B` type tests, and fixed the latent `is <union>` native-vs-VM backend divergence (c_emit `emit_type_check` was not union-aware). Snippet `tests/snippets/or_pattern`. Original report below.
  - **Comma-separated enum-literal match patterns miscompile** (added 2026-06-17, found while landing T3052). A match arm with comma-separated enum literals, `match k { .A, .B, .C -> true ; _ -> false }`, panics at codegen : `midir/emit: no field `B` on `null` … a method reference on a primitive isn't a first-class value`. Only the **first** literal in the comma group (`.A`) gets the scrutinee's enum-type context ; the rest (`.B`, `.C`) are left context-free, resolve to a null-typed enum-literal, and the emitter then treats `.B` as a field/method reference on `null`. Reproduces on the current self-hosted compiler (stage2), both expression-bodied (`fn(k) = match k {…}`) and statement-bodied, with and without a `-> bool` annotation. Workaround in use everywhere : one literal per arm (`.A -> true` / `.B -> true` / …), a tree-wide grep finds **zero** comma-separated enum patterns, i.e. the codebase already avoids this. **The style guide documents the comma form as canonical** (`suppresses_newline_after :: fn(k) = match k { .Plus, .Minus, .Star -> true ; _ -> false }`), so either the bug is fixed or the style guide is corrected. `Pattern` has no or-pattern variant and `MatchArm.pattern` is singular (`vader/parser/ast.vader:562`), so the comma form is parser-desugared or mis-parsed: start the investigation there + in the typer's pattern-vs-scrutinee type propagation (`vader/typecheck/match_expr.vader`). Same "method reference on a primitive" family as the `s.chars` / `string.len()` errors (a lost-type-context enum/method literal reaching the emitter). Add a `tests/snippets/_diag_*` repro once fixed.
- [x] **Leading `&&` / `||` line-continuation now parsed** (fixed 2026-06-22). A boolean condition broken across lines with the operator at the **start** of the continuation line (`if a == 1\n    && b == 2\n    && c == 3 {`) used to fail: P1002 `expected {` + P1003 `expected an expression: got &&` (and on old binaries the malformed AST error-recovered into the `midir/emit: method reference on a primitive` codegen panic family). Root: the bug was in the **lexer**, not the parser, `vader/lexer/lexer.vader::peeks_leading_continuation` deliberately excluded the multi-char `&&` / `||`, so only a leading single `|` / `&` (type union / intersection) suppressed the preceding newline; a leading `&&` got a statement-terminating newline and the `if`-condition ended early. **Fix**: `&&` / `||` / `&` / `|` have no prefix/unary form (`parse_prefix` only knows `-` / `!` / `~`), so a line *opening* with one is unambiguously a continuation, `peeks_leading_continuation` now suppresses the newline for `&&` / `||` too (only `&=` / `|=` stay excluded). Scope kept to these four infix-only operators; generalising to `+` / `==` / etc. would need a Go-ASI-style "is the previous line complete?" heuristic to disambiguate a leading unary `-` (deferred, see the reverted broad-scope option). SPEC §"Newline-significant" gained a 5th newline-absorption case (+ example). Regression: 4 colocated `@test`s in `lexer.vader` (`test_leading_andand_continues`, `test_leading_oror_continues`, `test_leading_pipe_still_continues`, `test_complete_lines_keep_newline`). Seed re-bumped.
- [x] **Cross-module stdlib `const` reference miscompiled** (fixed 2026-06-19). Referencing a `const` imported from a **stdlib** module (e.g. `import "std/math" { pi }` then using `pi`) silently produced no output (native) / `local.set on empty stack` (VM). **Real root cause** (the earlier `LoweredConstDecl`-accessor / `emit.vader:556` hypothesis was wrong) : the lowerer skips imported stdlib module decls (`is_stdlib_path`), so the stdlib const was never lowered into `project.modules` → `inline_consts` had no entry → `midir/build.vader::build_ident` fell through to `build_unreachable_type`, truncating the caller (DCE then stripped the dead chain). User-module cross-module consts always worked (`lower_module` lowers them eagerly). **Fix** : lazy on-demand harvest mirroring `materialize_nongeneric_stdlib_fns`, `register_nongeneric_stdlib_const` (in `lower_ident`) records a referenced stdlib const, `materialize_nongeneric_stdlib_consts` lowers its decl into the owning module so `inline_consts` routes it (scalar → inline, bulky array → fn-wrap). Byte-identical fixed point preserved (the compiler tree references no stdlib value-const → empty harvest during self-compile). Regression guard : `tests/snippets/_diag_const_cross_module/` (+ in `VADER_SELF_EMIT`). The harvest is the exact compensation for the `is_stdlib_path` skip and becomes dead code once `is_stdlib_path` is removed (separate planned chantier). **README follow-up :** the hero snippet's local `pi :: 3.141592653589793` workaround can now be restored to `import "std/math" { pi }`.
- [x] **`vader run <file>` runs the named file's `main`, not an arbitrary directory entry** (fixed 2026-06-20, `6e133274`). Folder = module, so `vader run dir/b.vader` loaded `dir`'s whole module and the VM picked the first `is_main` fn: silently running `dir/a.vader`'s `main`. T3053 only caught same-signature duplicate `main`s; the gap was two `main`s of *different* signatures (`fn()` vs `fn(argv)`). Fix (`vader/cli/main.vader::entry_index_for_file`, CLI-only, no pipeline/seed change): `run_source` resolves the entry by matching the named file's `main` (lowered fn's `origin.decl` span file, basename-matched), falling back to the first `is_main`. Regression `tests/vader_run_entry.test.ts`. Follow-up if wanted: `vader build` / `dump --stage=c|bytecode` still use the conventional first-`main`.
- [x] **`StringBuilder.to_string` read-back regression** (found + fixed 2026-06-15 via ABI benches). The Buffer-fill model copied bytes per-`append` (a boxed per-byte `u8[]` read into the buffer) **and** read them back per-byte at `to_string`: measured 3.1-3.3× slower than `main`. Rather than patch the read-back, StringBuilder was returned to the **parts model** (`string[]` of references) : `append` is now an O(1) ref push, and `to_string` assembles all parts in one bulk pass, `total.new_buffer()` + per-part `write_string` (the new `BufferWriteString` memory opcode, a lean `memcpy` replacing `vader_string_concat_all`) + `intern_string` (`BufferToString`). Lands StringBuilder ≈ `main` with no fat runtime symbol. See `bench/string_builder`.

### Phase 1 (MVP compiler in TypeScript › 1.7c Bytecode format refresh) partial

- [x] Renamed textual format to `.virt` (CLI `--target=ir-text`).
- [x] Binary `.vir` format (`src/bytecode/binary.ts`): magic `"VADR"`, version `BYTECODE_VERSION = 0.1.1` (hard error on mismatch), `FLAG_HAS_DEBUG`, 9 length-prefixed sections, both formats round-trip the same `BytecodeModule`. `vader run` extension-sniffs `.vader` / `.vir` / `.virt`.

### Phase 1 (MVP compiler in TypeScript › 1.8 VM) done

- [x] Tagged value model, stack-based interpreter (structured control + jump tables + intrinsics + `type_check` + `ref.cast` no-op), host bindings for `std/io`, `vader run file.{vader,vir,virt}`, 7 snapshot scenarios.
- [x] **Real impl table for trait `type_check`.** Today's heuristic covers host-driven I/O ; a user struct `Foo implements MyTrait` won't match `type_check MyTrait` in the VM until the bytecode emitter materialises an impl-table side-section. Picked up alongside generic-fn dispatch.

### Phase 1 (MVP compiler in TypeScript › 1.11 C runtime) partial

- [x] **GC** : Cheney semi-space copying GC (`runtime/c/vader_runtime.c`). Precise roots via shadow stack + emitted `vader_gc_frame_t`s ; per-type pointer maps from C-emit. Knobs : `VADER_GC_ARENA_BYTES`. Stress tests under `tests/snippets/gc_*`.
- [x] **Arrays GC-tracked**: `vader_array_t` carries a header with single ref to a separately-allocated `vader_array_buf_t` ; Cheney scan dispatches on sentinel `0xFFFFFFFE`.
- [x] **Strings off the GC arena**: string buffers `malloc`'d outside the arena. Strings leak for the program's lifetime ; fine for MVP.
- [x] **Array `pop`: covered by `remove_last`** (Array API chantier). `arr.remove_last()` IS O(1) pop-and-return : it shrinks `length` (`vader_array_remove_last`, capacity preserved) and returns the removed element as `T | null`. A separate `pop` intrinsic would be a pure alias, not added. (Original ask predated `remove_last`.)

### Phase 1, MVP compiler in TypeScript › 1.13 Stdlib (in Vader), partial

- [x] **Float formatting → stdlib (Target ABI follow-up chantier).** `f32`/`f64`
  `Display.to_string` stays host (libm `snprintf("%.*g")` + `strtod` shortest
  round-trip) through Target-ABI Stage S1: only `i*`/`u*`/`bool`/`char`/`string`
  move to pure Vader there. A separate chantier should port float formatting to
  pure Vader (Ryū / Grisu / Dragon4-class shortest-round-trip) to retire the last
  two `vader_builder_append_display_f32/f64` and make float output bit-identical
  across targets (a real plus for a compiler). Hard + float-rounding-risky: kept
  out of S1 on purpose. See the S1 decision (2026-06-07).
- [x] `std/collections`: `MutableMap(K, V)` + `MutableSet(T)` chaining HashMap with FNV-1a string hash. Shared `len` / `is_empty` / `put` / `get` / `contains_key` / `add` / `contains` via first-param overloading.
- [x] Iterator impls for `MutableMap` / `MutableSet`.
- [x] **Audit `std/iter` and `std/string` surfaces**: surfaced 2026-05-20 during SPEC vs stdlib sweep. Two threads to follow up : (a) `std/iter` is missing an explicit `into_iter()` helper (SPEC previously referenced one), decide between adding `arr.into_iter()` as an explicit form or relying solely on the `T[] implements Into(Iterator(T))` coercion ; (b) `std/string` exports drifted from SPEC (added `index_of`, `compare_ascending`, `compare_ascending_ci`, `decode_escapes` ; missing `is_hex_digit` / `is_digit_in_base`: now placed under `std/numbers`). Pass to settle on one canonical surface per module and align SPEC + stdlib + ports.
- [x] `std/string_builder`: `StringBuilder`.
- [x] `std/iter`: eager `T[]` combinators (`map`, `filter`, `fold`, `sum`, `take`, `skip`, `collect`, `count`, `zip`, `chain`, `enumerate`, `flat_map`).
- [x] `std/iter` lazy combinators: `MapIterator`, `FilterIterator`, `TakeIterator`, `SkipIterator` (struct-literal construction).
- [x] `std/runtime`: `collect()`, `collections()`, `bytes_used()`, `bytes_copied()`.
- [x] `std/sort`: `sort(arr, less)` stable merge-sort with insertion-sort cutoff. Returns a new array.

### Phase 1 (MVP compiler in TypeScript › 1.13d Stdlib consolidation) partial

- [x] **Audit consistency across `std/core` / `std/string` / `std/utf8`** (noted 2026-06-15), these three modules feel incoherent : overlapping / unclear ownership of the byte ↔ codepoint ↔ string surface (`bytes_to_string`/`as_string`, `bytes()`, codepoint vs byte cursors, UTF-8 encode/decode). Map which module owns what, dedup the overlap, and settle a clear layering (core = byte primitives + intern ; utf8 = encode/decode ; string = the codepoint-string API). Cross-ref the `bytes_to_string` reconciliation item below.
- [x] **Harden multi-file module support (compiler): DONE (the correctness gap; verified 2026-07-01).** Surfaced 2026-06-08 splitting
  `std/core` into `core.vader` + `primitives.vader` (same `module "std/core"`). **Gap (b),
  "the resolver body-walker is structurally `files[0]`-only", is resolved**, and the
  earlier framing was wrong: the typecheck/compile path body-walks EVERY file
  (`typecheck/orchestrate::merge_module_program` concatenates all files' decls into one
  `Program` before `resolve_program`). Empirically confirmed: a probe in the
  `symbols_by_name` fallback fired ONLY for `Span`/`Type` (1458×): pervasively-imported
  types. **NB (2026-07-01): the "clone spans" framing was later DISPROVEN.** The real
  cause was cross-module field-type re-resolution: `union_common_field` / struct-pattern
  bypassing the `struct_field_types` cache (0 clone spans). `symbols_by_name` has since
  been **removed entirely** (idents authoritative for type-refs), see the
  authoritative-resolution item above. The only `files[0]`-only resolve left is
  `cli/main.vader::resolve_loaded_project`, used solely by the `dump --stage=resolved-ast`
  path (`run_resolver_stage`) which never runs the typer: a dump-fidelity limit, not a
  compile bug. Residual hygiene (not correctness, deferred): (a) FRAGMENTATION, "a module's
  decls" still has 4 separate accessors (`lower::module_decls`,
  `comptime/check::lookup_module_decls`, `comptime/specialize::module_decls_for`,
  `merge_module_program`); one shared accessor would make "a pass reads files[0] only"
  unrepresentable. Stale comment still to fix if touched: `lower/lower_mono_fn.vader`
  ("flattened at load time").
- [x] **Reconcile `u8[] → string` to `bytes_to_string`.** Target-ABI S1 adds the
  canonical `bytes_to_string` (host intrinsic) in `std/core`. The tree still has
  the legacy `as_string` (`std/string`) and a `bytes_as_string` import alias
  (`as_string as bytes_as_string`, used in `std/path` / `vader/fmt` /
  `vader/resolver` to dodge the `std/path::as_string` name collision) for the
  same op: ~313 sites across 83 files. Migrate all to `bytes_to_string` and drop
  the legacy names (no back-compat before 1.0).
  Separate cleanup chantier, not S1.
  - [ ] **Idea: `string(bytes)` cast form**: once `bytes_to_string` is canonical,
    consider letting `string(xxx)` (where `xxx : u8[]`) be the surface for the
    bytes→string conversion (cast syntax instead of / in addition to the
    `.bytes_to_string()` method). Language-surface change → SPEC.md update if
    pursued. Decide whether a `u8[] → string` cast reads clearly vs. being too
    implicit (same byte-reinterpretation-vs-render concern that ruled out
    `u8[] implements Into<string>`).

### Phase 1 (MVP compiler in TypeScript › 1.19 Type-first design) remaining layers

- [x] **Mono pass unified, DONE 2026-06-30 (Direction B).** The investigation inverted the premise: the comptime `monomorphize_project` pass was **dormant** (its output unconsumed) and the **lowerer** was the authoritative monomorphizer, reading the comptime side only as a redundant struct-instance filter the lowerer's own gating already covered. Rather than route everything through the comptime engine (Direction A: no perf payoff, comptime is 0.7 % of the build, high-risk), the dormant comptime mono pass + the unwired erasure-dedupe + the dead IR fields were deleted, leaving the lowerer as the sole monomorphizer. **−1661 LoC Vader / −2268 LoC C, byte-identical** (suite 2426/0, fixed point holds). Commits `d3921224` / `3c8b54f4` (+ seeds `ea55d85f` / `7be8ddbd`). Kept `MonoEntry` (the lowerer's "decl to emit" unit) + `symbol_for_decl` (extracted to `symbol_lookup.vader`). NB: T3033 is `InvalidMainSignature`, not a bound check, the real bound diagnostic is T3006, which lives in the typechecker and was never part of the mono pass.
- [x] Short-circuit `@comptime t :: i32` via `constTypeAliases` lookup ; synthesises a `ComptimeValue.type` directly. `comptimeToValue` traps for now.
- [x] VM `TypeValue { tag: "type", typeIndex: i32 }` (`src/vm/value.ts`) keyed into the module type table.
- [x] Bytecode op `type.const`: `src/bytecode/ops.ts` + `.virt` round-trip (`src/bytecode/text.ts`) + `.vir` binary round-trip (`src/bytecode/binary.ts`).
- [x] Reuses existing `BytecodeModule.types` interning via `internType`: no new table.
- [x] `LoweredTypeConst` in `src/lower/lowered-ast.ts` + lowered by `lowerIdent` when an ident's type is `TypeMeta` (`src/lower/passes/expr.ts`).
- [x] CFG `InstrTypeConst` + bytecode emit (`src/midir/{cfg,build,emit}.ts`).
- [x] VM op handler (`src/vm/exec.ts`).
- [x] `ComptimeValue.type` ↔ VM `TypeValue` round-trip (`src/comptime/run.ts`): comptime→VM uses `-1` placeholder since the comptime carrier already holds the static `Type` ; VM→comptime errors with C4011 until B.2 brings a static-`Type` source through `@type_of`.
- [x] Test snippet `tests/snippets/comptime_type_value/`: exercises a TypeMeta ident in an arg of `fn accept_type(t: type)`. The c-emit emits a tagged-null placeholder + a `uintptr_t`-encoded `typeIndex` to keep the C stack consistent ; the Vader VM lacks the op and is in `KNOWN_DIVERGENT` until `vader/vm/exec.vader` ports it.
- [x] `@type_of(x)`: reifies the static type of `x` as a `type` value ; lowers to `LoweredTypeConst` (no arg evaluation, Zig-style).
- [x] `@size_of(t)` runtime path, when `t` is a TypeMeta-typed value, lowers to a new `size_of.type` intrinsic that pops a TypeValue and pushes its size as usize. Wired in TS VM, c-emit (via a generated `vader_type_size[]` table), and Vader VM. Static path (`@size_of(i32)`) continues to fold to an IntLit at compile time.
- [x] Test snippet `tests/snippets/comptime_type_value/` exercises both intrinsics.
- [x] `type.const` op + `TypeVal` variant in `vader/vm/op.vader`, `parser.vader`, `exec.vader`, `value.vader`, `builder.vader`.
- [x] `SizeOfType` intrinsic op in the Vader VM ; `size_of_bc_type` helper in `vader/vm/value.vader`.
- [x] `comptime_type_value` removed from `KNOWN_DIVERGENT` in `tests/vader_vm.test.ts`.
- [x] `Maybe :: type[T] T | null` and `Pair :: type[A, B] A | B` verified.
- [x] Verify call-site override `sum[i64](arr)`.
- [x] Accept `t :: <structural-type-expr>` as in-fn type alias.
- [x] Reject other `type`-valued locals at typecheck (T3035).
- [x] `i32[]` in let-stmt value position. Caveat : `fn(i32) -> i32` in value position still fails (parser's `parseFnSignatureParams` expects `name: type`). Tracked separately.
- [x] `@type_of(x)`: value's static type as `type` (shipped with Layer 4 B.2).
- [x] `@fields(T) -> Field[]` (landed 2026-05-16). `Field` lives in `std/core` (auto-imported), exposes `name: string` and `type: type`. Static `T` only: lowers to a `LoweredArrayLit` of `Field { .name = …, .type = … }` literals at lower time ; field types flow through the call-site's substitution so `@fields(Pair(string, i64))` reports `value` as `i64`. Snippet `intrinsic_fields` covers Map(K, V)-style generic and non-generic structs across VM / native / Vader VM. Runtime `T` (when `t: type` is a fn param) deferred: needs a runtime struct-field table.
- [x] `@type_args(T)`: generic args of a generic instance (landed 2026-05-16). Returns `type[]` ; non-generic types yield `[]`. Sibling of `@fields(T)`, same lowering pattern (LoweredArrayLit of LoweredTypeConst per arg). Snippet `intrinsic_type_args` covers Struct + non-generic + cross-module via std/collections.
- [x] `@field(x, "name")` (landed 2026-05-16). Dynamic field access keyed by comptime string. Two typecheck paths : (1) bare string literal at call site → resolves field type immediately + T3009 on unknown ; (2) deferred path → returns Unresolved, lower-pass re-validates after `@comptime for` substitution turns `f.name` into a `LoweredStringLit`. Lowers to `LoweredFieldAccess`. Closes Layer 6 reflection : `@comptime for f in @fields(T) { … @field(self, f.name) … }` works end-to-end for derive macros.
- [x] `@comptime for f in @fields(T) { ... }` (landed 2026-05-16). Unrolls at lower time : the iter expression must lower to a `LoweredArrayLit` of compile-time-known elements, and the body is emitted N times with the loop-var substituted by each element's literal. `lowerIdent` checks a per-fn `comptimeBindings` map ; field access on a `LoweredStructLit` target folds to the field's value, so `f.name` / `f.type` become straight string / type literals: `@size_of(t)` folds to a constant per iter. Snippet `comptime_for` covers `@type_args` + `@fields` over a generic struct. Forbids `LoweredIdent` / non-array iters with B5001. Follow-ups : (a) reject `break` / `continue` in the body (today they bind to the nearest real outer loop), (b) reject `@comptime for` on `while` / infinite forms at parse time.
- [x] 8b: `implements` verifies inherent methods (T3036).
- [x] 8c: explicit conformance, no structural inference (T3006).
- [x] 8d: default-method injection at `implements` site.
- [x] 8e: orphan rule (light, R2018, primitives exempt).
- [x] 8f: ambiguous trait-method dispatch (T3032).

### Phase 2 (Self-hosting › 2.2 Port the C emitter) NATIVE FIXED POINT REACHED (2026-06-05)

- [x] **Native self-host fixed point** (2026-06-05). The cc-built
      (Vader-emitted-C) compiler re-emits the whole compiler's C and
      `stage1.c == stage2.c` **byte-identical** (208 678 lines). Pipeline:
      `bun run build:cli` → build/vader ; `./build/vader dump --stage=c
      vader/cli/main.vader` → stage1.c (raise GC, e.g. 512M/2G) ; `cc -std=c11
      -I runtime/c stage1.c runtime/c/vader_runtime.c` → stage1 ; `stage1 dump
      --stage=c vader/cli/main.vader` (GC 4G/8G) → stage2.c ; `diff` identical.
      Four native-fixed-point frontiers cleared en route: (1) entry-main
      resolution by name (`7202609b`-era), (2) erased-struct `type_check`
      sibling-tag disjunction (`51fcfe7e`), (3) primitive-trait vtable for
      erased generic dispatch (`560a4ab4`), (4) `is`-check operand
      union-narrowing constant-fold (`d77f5bc4`). Walker lives under
      `vader/c_emit/` (walker / dispatch / body / host / stack / emit).
- [x] Port to Vader: per-op walker + vtable dispatcher + helpers ported.
- [x] Snapshot-test parity: `c.snapshot` goldens + compile/run vs
      `vm.snapshot` (gate: `tests/parity-cemit.test.ts`, C_PARITY allowlist).

### Phase 2 (Self-hosting › 2.5b Port the comptime engine) partial (tree-walk MVP, 2026-05-18)

- [x] **Phase 1**: `ComptimeValue` IR + `EvaluatedProject` shapes +
      C4xxx codes (`vader/comptime/value.vader`,
      `vader/comptime/evaluated_ast.vader`, `vader/comptime/mono_ast.vader`,
      `vader/diagnostics/codes.vader`).
- [x] **Phase 2**: Dependency graph + topological sort + cycle
      detection (`vader/comptime/deps.vader`).
- [x] **Phase 3**: `# Comptime` dump + CLI `--stage=evaluated-ast`
      handler + orchestrator skeleton (`vader/comptime/dump.vader`,
      `vader/comptime/check.vader`).
- [x] **Phase 4**: Tree-walk evaluator covering literals, binary +
      unary ops, ident lookup, nominal type values
      (`vader/comptime/eval*.vader`).
- [x] **Phase 5**: Minimal `@intrinsic` evaluator
      (`@size_of` / `@align_of` / `@type_name` / `@type_kind`) in
      `vader/comptime/intrinsic.vader`.
- [x] **Phase 6**: Instance registry + `## generic instances`
      dump section (`vader/comptime/instances.vader`).
- [x] **Phase 7**: `@assert` walker + cleanup
      (`vader/comptime/assert.vader`).

### Phase 2 (Self-hosting › 2.5c Port the lowerer) partial (basic + match + interp + range, 2026-05-18)

- [x] **Phase 1**: Foundations : `LoweredProject` / `LoweredDecl` /
      `LoweredExpr` / `LoweredStmt` shapes, `LowerProjectCtx` +
      `FnLowerCtx` + `BlockCtx` + `LiftedFnContext` +
      `ClosureAnalysis`, `EntryTypes` accessor, `std/core` symbol
      lookups, helpers + L5xxx codes
      (`vader/lower/{lowered_ast,ctx,entry_types,core_symbols,helpers}.vader`,
      `vader/typecheck/substitution.vader`).
- [x] **Phase 2**: Orchestrator skeleton + `# Lower` dump + CLI
      `--stage=lowered-ast` handler
      (`vader/lower/{lower,dump}.vader`).
- [x] **Phase 3**: Basic expression + block / stmt lowering : every
      literal, ident, binop, unop, field, index, cast, if-expr,
      block, struct lit, array lit, intrinsic call, plain string lit ;
      `let` / `assign` / `return` / `expr-stmt` / `break` / `continue` ;
      infinite + `while`-style `for` loops
      (`vader/lower/lower_expr.vader`).
- [x] **Phase 4**: `match` lowering + string-interp builder chain +
      `is T` runtime tag check (`vader/lower/lower_match.vader`).
- [x] **Phase 5**: `a..<b` / `a..=b` range desugaring to `Range`
      struct literals (`vader/lower/lower_range.vader`).
- [x] **Phase 5b**: Lambda lifting (no-capture MVP) :
      `LambdaExpr → LoweredMakeClosure` with a synthesised lifted fn
      + an empty env struct, both appended to the owning module's
      decl list. The previous crash was a Vader codegen quirk when
      relying on struct-field default values inside the synthesised
      `Decl` ; every field on the stub `FnDecl` / `StructDecl` is
      now initialised explicitly (`vader/lower/lower_lambda.vader`,
      `vader/lower/lower.vader::lower_module`).
- [x] **Phase 5c**: Convergence with TS `lower.snapshot` : seven
      incremental fixes: module-path mangling, `struct_field_types`
      lookup, `type_from_expr` fallback for `IsPattern`, tuple-typed
      `SeqLitExpr → LoweredStructLit` with `_N` fields, `arr.push(x)`
      / `arr.len()` → dedicated array ops, `ImplDecl` members emitted
      as fns with `<module>$<for-type>$<trait>$<method>` mangling,
      struct lit defaults filled in decl order, `EnumDecl → EnumType`
      unwrap for `DotVariantExpr` + match-arm predicates. The lowered
      dump now byte-matches **60 / 226** TS-sourced fixtures (was
      0 / 226 before mangling).
- [x] **Phase 5d**: Closure analysis : free-variable walker
      (`vader/lower/closure_analysis.vader`) + capture-routing in
      lambda lift. `analyze_closures(loaded, typed)` runs once at
      project entry and populates `ClosureAnalysis.lambda_captures`
      keyed by `LambdaExpr.id`. `lower_lambda` reads the captures,
      builds the env struct with `cap_<N>` fields, and threads a
      `LiftedFnContext` so captured idents inside the body route
      through `env.cap_N` via `LoweredFieldAccess`. Cell promotion
      (`LoweredCellNew` / `LoweredCellGet` for by-reference closure
      semantics) stays a follow-up: the dump shape now mirrors TS
      except for the cell ops on captured-mutables.
- [x] **Phase 5e**: Project-wide impl-by-trait registry +
      `find_impl_for(ctx, for_type, trait_name)` query in
      `vader/lower/core_symbols.vader`. Multi-module aggregation
      happens at lower entry via `populate_impls`. First consumers :
      - `lower_try.vader` : `expr?` splits the operand into error /
        ok variants using `find_impl_for(.., "Error")` per variant,
        emits `let __try_n :: <inner>` + an if whose error branch
        returns the bound ident.
      - `lower_string_lit` : non-primitive interp segments now
        route through `<T>.Display.to_string(value)` +
        `builder.append_str` (was : always `builder.append_display`).
- [x] **Phase 5f**: Match-count chantier : raised lower.snapshot
      byte-match rate from 60 / 226 to 67 / 226 across seven fixes :
      - `for-in` slow path (Iterator step loop + ArrayIterator
        auto-wrap) + int-range fast path (counter loop) +
        for-binding synth fallback (`vader/lower/lower_for_in.vader`).
      - `core_symbols` populated at lower entry from every module's
        `resolved.core_symbols` so `find_core_type("Yield", [T])`
        etc. resolve.
      - Wide-unsigned widths (u32 / u64 / usize) route through
        `<T>.Display.to_string` (signed-carrier VM workaround).
      - `CheckResult.all_modules` exposes std-module typed views so
        the project-wide impl registry sees
        `MutableMap[K,V] implements IndexSet[K, V]` etc.
      - `m[k] = v` IndexSet sugar rewrites to direct `set_at(m, k, v)`.
      - `arr[lo..<hi]` / `arr[lo..=hi]` literal-range slicing emits
        `LoweredArraySlice` (zero-copy view).
      - `<namespace>.foo(args)` collapses to direct `foo(args)` call.
- [x] **Phase 5g**: Continued byte-match chantier (2026-05-19) : raised
      lower.snapshot byte-match rate from 67 / 226 to 181 / 226 over
      ~25 commits, then settled at **148 / 226** after the typecheck /
      midir / c-emit perf chantiers reshaped surrounding stages. Major
      pieces in order :
      - Iter-chain fusion (`arr.map(f).filter(p)` collapses to a single
        loop), virtual-call dispatch on trait-typed receivers, free-fn
        UFCS detection, monomorphizer port + per-call generic instance
        registration, monomorphized struct decl emission.
      - Literal context-typing for union annotations, generic-fn
        unification through tuple types, `@size_of` / `@align_of` /
        `@type_name` / `@type_kind` static folds, Into coercion at
        return + struct-lit field sites.
      - Final 2026-05-19 batch in commit `70a904ef` : `BinaryOp.Mod`
        routes to the `Rem.rem` trait method, `@satisfies(T, Trait)`
        folds to a literal bool, TypeMeta-typed idents reify via
        `alias_types` + `primitive_from_name` to `LoweredTypeConst`,
        `@type_of` / `@type_args` fold at lower time, runtime
        `@size_of(x: type)` routes through the dedicated
        `size_of.type` intrinsic, else-less `if` voidifies the then
        block (trailing → stmt), `find_free_fn_ufcs` scans aliased
        imports + cross-module `fn_overloads`, `lower_ident` follows
        named import-bindings to their target symbol, `type_surface_name`
        canonicalises array (`[]`) / tuple (`()`) and treats a
        TypeParam first param as a wildcard receiver, unsigned literal
        widths print non-negated in the dump.
- [x] **for-in / Iterator step loop**: landed in Phase 5e/5g via
      `vader/lower/lower_for_in.vader` + `impl_by_trait` queries on
      the entry typed program. Raw-array for-in skips `ArrayIterator`
      entirely (commit `aa2dc5ce`).
- [x] **try**: `expr?` lowering in `vader/lower/lower_try.vader`
      consumes the `Error`-trait impl set via `find_impl_for`.
- [x] **Display / Into coercion**: non-primitive interpolation
      segments route through `<T>.Display.to_string` ; Into coercions
      fire at let / return / struct-lit / call-arg sites
      (`try_emit_into_coercion` in `lower_expr.vader`).
- [x] **`Cell(T)` heap promotion** (verified 2026-05-26). Already
      wired end-to-end :
      - `lower_let` (`lower_expr.vader:2262`) wraps the initialiser via
        `lower_cell_init` ; ditto `lower_match.vader` pattern bindings
        (lines 322 / 335 / 359).
      - `lower_ident` (`lower_expr.vader:196-204`) emits
        `LoweredCellGet` on captured-symbol reads ; lifted-lambda body
        routes through `env.cap_N` via `try_route_through_env`
        (`lower_expr.vader:380-398`).
      - Assignment through a captured slot lands as `LoweredCellSet`
        via `try_lower_cell_set_assign` (`lower_expr.vader:2496-2517`).
      `vm_closure_mutating` runs cleanly through the Vader VM ;
      snapshot bytecode shows the cell ops.
- [x] **Snapshot flip**: `tests/snapshot.test.ts:22` still compares
      against the frozen TS-generated `lower.snapshot` fixtures. Current byte-match is 148 / 226 ; the
      remaining diffs cluster around comptime VM execution
      (`square_call`, `interp_string_comptime`, `file_decorator`),
      `let t :: i32` in-fn type aliases (no `let_type_aliases` table
      ported yet), defer in nested blocks, and a handful of
      direct-call-overload retypings. Flip when this rate climbs into
      the 200+ range, regenerate the ~226 `lower.snapshot` fixtures
      from `dumpLowerViaVader`, and document any reference-correct
      divergences in the section below.

### Phase 2: Self-hosting › 2.6 Port the type-checker (last)

- [x] Port to Vader.
- [x] **`if cond { i32_expr } else { 0 }` doesn't collapse `i32 | {integer}` to `i32`** (surfaced 2026-05-26 by the LSP on `stdlib/std/semver/semver.vader::caret_upper`). When one branch of an `if`-expression has a concrete numeric type (`p.major: i32`) and the other branch is a free-integer literal (`0`), the Vader self-host typer joins them as a union `i32 | {integer}` instead of promoting the free int to the concrete width. The LSP then flags downstream uses with T3017 (`operator not defined for these operand types: i32 | {integer} and {integer}`) on `maj + 1`. The TS reference impl reported zero errors on the same source, so it's a Vader-only gap: likely a missing case in `join_types` / `merge_branches` where one operand is `FreeInt` and the other is a concrete primitive width. Workaround at user level : explicit cast (`{ i32(0) }`) in the partial-default branch, but that defeats the point of free-numeric defaulting. Fix probably one-liner in `vader/typecheck/{join,merge}.vader` (mirror what `is_assignable` does for FreeInt → concrete).
- [x] **`is Type` antipattern in union-typed values**: `match expected { is Type | null }` etc. `expected is Type` against the closed `Type` union always returns false (the runtime tag is the variant tag, not the union tag). Bit me twice : `seq_lit.vader::infer_seq_lit` ignored every union-shaped expected slot ; `infer_seq_lit`'s "`picked is Type`" branch never fired. Fix is `match { is null -> {} _ -> ... }`. Search the codebase for other `is <UnionAlias>` checks (none found via grep on the typecheck dir, but worth a pass over `vader/resolver/` and `vader/lower/`). Either lint this at the compiler level or rename the patterns to avoid the trap.
- [x] **`vader build -o <path>` honored** (2026-05-17): `cmdBuild` now pre-strips `-o <path>` POSIX-style and treats it as `--out=<path>`. Earlier the `--`-prefix filter dropped both `-o` and its value into positionals ; `outFlag` stayed undefined and the binary landed at the default location.
- [x] **Code-size explosion when adding a small branch to `is_assignable`** (mitigated 2026-05-21 via Phase B of `CC_COMPILE_TIME_REDUCTION.md`, verified 2026-05-26). `is_assignable` moved from `vader/typecheck/type_ops.vader` to its own file `vader/typecheck/type_assign.vader` and was split into one helper per source variant (`is_assignable_struct`, `is_assignable_array`, `is_assignable_fn`, `is_assignable_union`, `is_assignable_tuple`, `is_assignable_trait_from`, `is_assignable_freeint`, `is_assignable_freefloat`) plus a shared `check_common` for primitive / enum / never / type-meta / type-param fast paths. The dispatcher (`is_assignable` itself) is now ~25 LoC of `match from { ... }`. Measured 2026-05-26 on `vader/cli/main.c` : `is_assignable` C body is **80 lines** (down from 51 536 pre-split, -99.85 %). Adding a new arm goes into one of the per-variant helpers ; the old monolithic explosion can't recur because there's no monolith to inline-clone. Cause-root (c) from the mitigations list (c-emit's match-arm cloning behaviour) turned out to be irrelevant once the monolith was broken up.
- [x] **`build/vader` background processes don't get killed when typechecker / VM regresses** (2026-05-17). Found 3 `build/vader run tests/snippets/custom_iter/bytecode.snapshot.virt` + 1 `bun src/index.ts run bench/map_iter.vader` processes pinning 100% CPU for **33+ hours**, residue of sessions where custom_iter's bytecode VM execution actually did loop forever (since fixed). `parity.test.ts` has a 30s per-test timeout but the native runner spawned from it doesn't inherit that: once Bun's test driver bails on timeout, the spawned VM keeps running. Add a `kill` step to the native test driver's cleanup, OR run each child under a hard wall-clock budget (`timeout 30s build/vader run ...`).
- [x] **Self-host closure capturing two free vars segfaults at runtime, NOT REPRODUCIBLE / FIXED (verified 2026-07-16).** A faithful repro (a closure passed to a higher-order walker, capturing a struct AND a map, calling a free fn with both) runs clean on both VM and native (`total=3006`). Closed; reopen only with a concrete repro on HEAD. Original report below.
- [x] **`!is` (negated type-test) operator**: landed via commit `03525c1f` ("feat(parser): add `!is` operator and `for <range>` shorthand"). Both Vader self-host parser (`vader/parser/parser.vader:2392-2418`) and TS parser (`src/parser/passes/expr.ts:122`) desugar `x !is Y` to `Not(BinaryOp.Is(x, Y))`. Formatter restores the spelling (`vader/fmt/printer.vader:1276-1284`). SPEC.md §"operator precedence" documents the form (lines 299, 330, 335).
- [x] **`if a is X { a.field }` doesn't narrow `a` across statements**: single-expression guards work but `if a is X { for v in a.variants { … } }` requires a `match a { is X as ax -> { for v in ax.variants { … } } _ -> {} }` rewrite. Bit me in `vader/typecheck/binary.vader::types_overlap` ; eventually settled on a tiny `union_variants :: fn(t) -> Type[] | null` helper to dodge the narrow. Either tighten the flow analysis so `a.variants` inside the if-then sees the narrowed type, or document the rewrite + add it to the formatter's lint pass.
- [x] **Typecheck misses missing-argument errors (T3003 under-reporting)** (2026-06-05).
      Vader's typechecker does NOT flag a call with too few arguments where the
      TS reference impl did. Surfaced via `builder_roundtrip` diag-parity : `exec(module_a)`
      (1 arg) against `exec(module: Module, host_argv: string[])` (2 required
      params): the TS reference impl emitted T3003 "wrong number of arguments" at the call site,
      Vader emits nothing. Both *normally* missed it (the divergence was masked) ;
      adding two fns (`grow` / `maybe_grow`) to `stdlib/std/collections/collections.vader`
      during the MutableMap-resize chantier shifted symbol ordering enough that
      TS's signature resolution fired in time and caught it while Vader still
      didn't → the divergence surfaced. Worked around by fixing the stale
      snippet (`exec(module_a, [])`), but the real bug is the Vader gap : the
      arity check in `vader/typecheck/call.vader::infer_call` should reject
      under-application of a non-defaulted, non-variadic fn. Tied to the
      `pick_overload` / symbol-id-ordering fragility (see §2.6 re-audit #6).
- [x] **Codegen: narrowed scrutinee miscompiles when an arm writes through it
      AND reassigns it, NOT REPRODUCIBLE / FIXED (verified 2026-07-16).** A faithful
      repro (`match cur { is Entry<i32,i32> -> { total += cur.key; cur.next = null;
      cur = nxt } }` over a generic linked list) runs clean on both VM and native
      (`sum=6`, no null deref). Closed; reopen only with a concrete repro on HEAD.
      Original report below.
- [x] **Native-emitter gaps surfaced by the oracle flip: 11 fixed, 0 open**
      (2026-06-05). With `bytecode.snapshot.virt` now native-emitted,
      `vader_vm.test.ts` runs native bytecode for the whole corpus and exposed
      11 mis-compiles. FIXED this session:
      - `enum_to_repr_cast`: VM `convert_value` sign-extended an unsigned
        source widening to i64 ; now zero-extends (`vader/vm/value.vader`).
      - `numeric_context_sensitivity`: the `.virt` parser collapsed a 64-bit
        const that fits signed-i32 to `I32Const`, losing the high bits for the
        unsigned-display path ; 64-bit widths now keep `I64Const`
        (`vader/vm/parser.vader`).
      - `null_blockres`: `i32.eq` over a `null` operand trapped ; `==`/`!=`
        now compare by null-identity (`vader/vm/exec.vader::apply_eq_binop`).
      - `enum_implements_trait`: `EnumName.Variant.method()` dispatched on the
        lowered repr (i32) not the surface enum type ; UFCS now looks up the
        impl on the typed type for enum receivers (`vader/lower/lower_expr.vader`).
      - `sam_impl`: a user `i32 implements Display` lost to the builtin in
        `find_impl_member_for` (first-match wins) ; a user (non-`@intrinsic`)
        impl now shadows the intrinsic builtin (`vader/lower/lower_expr.vader`).
      - `defer_block`: `defer` was dropped : the MIDIR CFG had no
        `InstrDeferPush`/`InstrDeferPopExec`, so `LoweredDeferPush`/`PopExec`
        vanished at CFG-build. Added the two Instr kinds + build + emit arms
        (cfg/build/emit/analyses/scheduler/dump in `vader/midir/`). `defer` now
        runs on normal exits.
      - `_diag_iter_collect`: `(0..<5).filter(keep).collect()` trapped
        `virtual.call Iterator.next : no impl for type N`. `filter`'s ERASED body
        (T→Any) constructs a fully-erased `FilterIterator<Any>`, but the comptime
        harvest only sees the CONCRETE call-site `FilterIterator<i32>`, so the
        erased struct's `Iterator.next__Any` impl was never materialised → no
        vtable row for the tag the runtime value actually carries. `lower_struct_lit`
        now queues a fully-erased generic-struct instance (`args_all_any_leaves`)
        via `queue_generic_impl_receiver`, so the joint fixpoint materialises its
        impl members (self = the erased struct type). Gate restricted to FULLY
        erased instances : queuing a mixed one (`MapIterator<string, Any>`) forces
        a default-method body whose mixed-suffix sibling `next__string__Any` the
        materialiser never produces (GATE-B1 emit panic, surfaced on `json_basics`).
      - `for_in_iter_trait`: `s.chars().filter(is_l).count()`. The
        `FilterIterator<Any>` erased leg is the fix above ; the residual was a
        DISTINCT class : `StringChars` (the NON-generic stdlib char iterator from
        `chars()`) reached via `FilterIterator.next`'s trait-typed
        `self.source.next()` vcall never got its `Iterator.next` surfaced:
        `surface_stdlib_impl_externs` only surfaced directly-referenced or
        PRIMITIVE-receiver members (the F3 gate). Extended the gate to non-generic
        STRUCT receivers of a virtually-dispatched trait, but GATED on a new
        `constructed_struct_symbols` set (populated from `lower_struct_lit`, joined
        into the drain-fixpoint `cur_total`) so only ACTUALLY-CONSTRUCTED structs
        surface : StringChars (built by `chars()`) yes, an unconstructed stdlib
        implementor (`std_io$IOError`) no: the broad gate pulled IOError into
        `trait_virtual_dispatch`, bloating its table ; the constructed gate is
        drift-free. StringChars is the sole non-generic Iterator implementor.
      - `alias_import` / `namespace_import`: `io.println("hi")` (`println<T:
        Display>` is generic) panicked at emit `unresolved callee 'println'`.
        `lower_call` runs `try_lower_namespace_call` BEFORE `try_lower_generic_fn_call`
        and short-circuits, calling `register_nongeneric_stdlib_fn` (no-op for a
        generic fn) and emitting a bare-symbol callee → the generic instance
        `println__string` is never harvested/mangled → unresolved at emit (GATE-B1).
        Extracted the generic-call core into `emit_generic_fn_call(ctx, call, type,
        fn_sym, ft, callee_span)` ; the namespace path now fetches the member's
        generic `FnType` cross-module (`evaluated.modules[sym.module].typed.decl_types`:
        the namespace member-type table holds only type-kind members, not fns) and
        delegates to it for generic members, exactly as the direct-ident path does.
        Both `_config.json` bytecode-exclusions deleted ; snapshots regenerated.
      - `std_time`: `seconds(i64(3)).format()` printed `3000000000 ns` not `3 s`.
        ROOT (the memory's "transitive import" note was WRONG: `abs` is DIRECTLY
        imported): `abs(i64)`'s expression-bodied return type stayed `?` in std/time's
        view, so `a :: abs(n)` typed `any` → the i64-literal threshold compares emit
        `i32.lt`, truncating `3e9` past i32. `populate_imported_fn_overloads` runs
        TWICE for a non-entry module: once BEFORE `settle_external_expr_bodied_returns`
        (so settle's own UFCS sees cross-module overloads) capturing the still-`?`
        return, once after, and `push_overload` APPENDS, so the stale `fn(i64) -> ?`
        sat before the settled `fn(i64) -> i64` and `pick_overload` picked it. FIX:
        clear `other_typed.imported_fn_overloads` before the post-settle re-populate
        (orchestrate.vader) so the bucket is rebuilt from settled `decl_types`. The
        entry module already populated once (post-settle) so it was unaffected: the
        bug was non-entry-module-only. Drift = IMPROVEMENT (4 snippets : more
        cross-module expr-bodied returns now resolve concrete instead of `?`).
      ALL 11 fixed. Separately tracked (NOT among the 11) : `defer_on_panic` needs
      the VM to drain the defer-stack on a TRAPPED exit (a substantial `exec`-loop
      control-flow change: `frames` is local to `exec`, so the drain must happen
      inside it, intercepting the inline-dispatch Trap) ; `defer_in_lambda`: a
      defer thunk *inside a lambda* capturing an outer-lambda-captured var fails to
      resolve it, truncating the lambda body (`unreachable ; unresolved ident x`),
      a nested-capture chain through the defer thunk.
- [x] **Cross-module folder modules**: landed 2026-05-17. Root cause was a runtime UAF : `vader_read_dir` stored `ent->d_name` (DIR-owned, reused on next readdir) without copying. `mod_a` was the first user-folder ; by the time its name was read back, the buffer pointed at garbage so `load_module_files` saw an empty entry and skipped the module. `vader_string_alloc` + memcpy in `vader_runtime.c`. Also `join_path` now strips leading `./`, `dump_program_with_others` writes one section per loaded module (sorted), and `settle_external_expr_bodied_returns` walks every non-entry module's bodies so per-module `expr_types` populate for the dump.
- [x] **Generic trait method substitution** (2026-05-17): landed via `trait_decl_owners` side-table + `substitute_by_name` over `Yield(T)` etc. `try_default_trait_method` for inherited Iterator defaults landed too. Unblocked iter_coerce_array (with `try_array_to_iter` in coerce.vader), iter_combinators, iter_zip_chain, trait_box_range_iter, string_codepoints. Still blocked on default-method *materialize-into-impl-with-original-line:col* (separate item below).
- [x] **Generic fn-call argument inference back-propagation** (2026-05-17): `call.vader::infer_call` now substitutes bindings into each param BEFORE typing it (so lambda's expected fn-type reflects already-bound type-params), and `unify_type_param` tightens Free* bindings when a later arg pins the same TypeParam to a concrete numeric. `expr_lambda.vader::pick_final_return` falls back to body's defaulted type when expected is TypeParam-bearing.
- [x] **Default-method materialize into impls with original line:col** (verified 2026-05-26). Landed via commit `5e4c1b84` (`feat(resolver): default-method body materialization`) with follow-ups `2b8ddab4` (substitute_by_name walks TraitType args), `cded9837` (skip walk_fn_body for materialized clones), `d9303880` (chain struct→trait→receiver substitution). The full expression walker lives in `vader/resolver/substitute_body.vader::substitute_expr_full` (291 LoC), called from `vader/resolver/materialize.vader::materialize_default_members`. All 5 previously blocked snippets pass parity : `custom_iter`, `custom_iter_generic`, `iter_defaults`, `trait_dispatch_generic_iter`, `for_in_iter_trait`.
- [x] **T3006 (trait bound not satisfied) at call sites** (2026-05-17): landed via `fn_decls: i32 → FnDecl` side-table (cross-published across modules), idents-write on type-param decl sites in the resolver, and `check_typeparam_bounds` post-pass in `call.vader::infer_call`. Closed `conformance_explicit`.
- [x] **Namespace-alias struct-literal field resolution + multi-file cross-file decls** (landed 2026-05-24). Root cause : `decl_types` was span-keyed (`(line << 32) | column`), which collided across files in multi-file modules (e.g. `vader/vm/builder.vader::drop` at `(575, 8)` clobbered `vader/vm/exec.vader::exec` at `(575, 8)`). Fix : re-keyed `decl_types` to `MutableMap(i32, Type)` using `Symbol.id` (globally unique per `LoadedProject`). Touched ~30 read/write sites across `vader/typecheck` (decl, orchestrate, expr_ident, stmt, field, dump, call, expr_dot_variant), `vader/lower` (entry_types, lower_expr, lower_match), and `vader/comptime/check`. Impl-method types (which have no resolver Symbol) moved to a separate `impl_method_decl_types: MutableMap(i64, Type)` (still span-keyed but per-file is enough). `harvest_instances` now also walks `impl_methods` + `impl_method_decl_types` so generic instances surfacing only through impl-method signatures (e.g. `Iterator(T)` via `MapIterator implements Iterator[U]`) aren't lost. `declare_extra_file_type_decls` now calls full `declare_decl` for every kind in sibling files. `builder_roundtrip` + `peephole_rules` + the `op.PrimitiveType { .kind = "i32" }` repro all typecheck cleanly ; removed from `KNOWN_DIVERGENCES`.
- [x] **Cross-module type alias unions**: collateral win from the cross-module folder-module fix (2026-05-17). `alias_union_in_array` passes ; `namespace_alias_dedupe` still fails on a separate issue (see below).
- [x] **Project-root resolution for `import "vader/parser/ast"`** (2026-05-17): landed via `find_manifest_root(start)` + `project_root: string | null` field on `LoadedProject` + new param on `resolve_import_path`. Walks upward from entry until it finds `vader.json`. `via_file (fn(d: Decl))` from `namespace_alias_dedupe` now typechecks correctly.
- [x] **Namespace-FieldExpr in type position (`P.Decl`)** (2026-05-17): landed via `namespace_member_types: i32 → string → Type` on `ResolvedModule`. `prepopulate_namespace_member_types` runs BEFORE `declare_module` so fn signatures see it ; merges each namespace target's alias_types + nominal Symbol kinds (struct/enum/trait/builtin). The FieldExpr arm in `type_from_expr` now tries this first: the previous `resolved.idents[span_key(e.span)]` lookup was accidentally collision-matching the target IdentExpr's start-only key. `via_folder (fn(d: P.Decl))` in `namespace_alias_dedupe` now typechecks correctly.
- [x] **Folder-module promotion for single-file entries** (2026-05-18, commit `6fb42f4f`): what was originally framed as a "transitive module loading" problem turned out to be a folder-module loading bug. When the CLI is invoked on a single `.vader` file (e.g. `./build/vader dump vader/lexer/lexer.vader`), `load_project` used to load that file alone, leaving sibling files in the same folder (`token.vader`, `keywords.vader`, …) unresolved → cascading R2006/T3028/T3001. `load_project` now detects "file inside multi-file folder" and promotes the load root to the parent directory ; `collect_files` merges every file's `CollectedModule` view (previously processed `files[0]` only). Lone-file folders like `stdlib/std/json.vader` keep file-as-module semantics. Wiped ~113 of the 147 errors from the 2026-05-18 audit. Three earlier attempts at transitive eager / on-demand / worklist loading are preserved below for historical record: they're no longer needed for the single-file CLI / LSP use case ; transitive load remains a separate concern for whole-project compile (currently scoped via the snippet harness).
  - **Attempt 1 (2026-05-18)** : naive worklist-based transitive load OOMs the self-host GC on the ~150-module `vader/*` source tree.
  - **Attempt 2 (2026-05-18)** : on-demand wire-time loading (`wire_module` calls `load_one` just-in-time when target absent). Also OOMs: even when only 7 mid-graph modules get loaded for a small entry like `vader/lsp/analysis/state.vader`.
  - **Attempt 3 (2026-05-18)** : BFS worklist transitive load. Works on subgraphs up to ~30 modules. OOMs on the full `vader/*` tree (~150 modules) **even with 2 GB old-generation budget**.
  - **Workaround retained from Attempt 3** : `VADER_GC_YOUNG_BYTES` / `VADER_GC_OLD_BYTES` env-vars override the compile-time default (`runtime/c/vader_runtime.c::vader_gc_env_bytes`). **Defaults bumped 2026-05-24** to 16 MB young / 64 MB old so `./build/vader dump --stage=typed-ast vader/cli/main.vader` (and every other big self-host source) works out of the box. Surfaced 4 latent self-host diagnostic divergences (namespace-alias `op.PrimitiveType` resolution) that were hidden by silent OOM ; added to `KNOWN_DIVERGENCES`.
  - **Caveat on the original audit methodology** : the "TS-side dump emits 0 errors" comparison was misleading. Running `bun src/index.ts dump --stage=typed-ast <file>` on a single stdlib file silently bails before typecheck because the resolver can't find the project root from a single-file path: TS emits an empty `# Typecheck` header and 0 diagnostics regardless of whether the code is well-formed. Future audits should drive both compilers from the snippet/parity infrastructure (which sets up the project context correctly) or run TS with an equivalent project-root resolution.
- [x] **Empty-array backwidth from first use** (2026-05-17): `arr := []` then `arr.push(1)` retroactively types `arr` as `i32[]`. Landed via `widen_empty_array_on_push` in `call.vader::infer_call` : after each call, if callee is `arr.push(elem)`, `arr` is a Local with `?[]`, and `elem` has a concrete `expr_types` entry, patch `local_types[arr_binding_key] = T[]` in place. Matches TS's incremental in-place widening (the current call's `arr` IdentExpr stays at `?[]` ; subsequent uses see widened). No re-walk needed. Closed `array_push`.
- [x] **`?` strips struct-typed Error implementers** (commit `f65283b7`): `is_error_like` now also recognises any nominal type whose `struct_implemented_traits` bucket contains `"Error"`. Cleared 2 T3001s in `stdlib/std/json.vader::parse_array` + `parse_value`.
- [x] **`for <range>` shorthand bug in stdlib** (commit `9f4b06b3`): `append_repeated` wrote `for 0..<count { … }` which Vader parses as a while-loop with a `Range(i32)` condition (T3019). Switched to `for _ in 0..<count`. Underlying `for <range>` sugar still tracked in §1.13e.
- [x] **Runtime GC env-vars** (commit `c4168623`): `VADER_GC_YOUNG_BYTES` / `VADER_GC_OLD_BYTES` runtime overrides for tuning the heap without recompiling. Used during the transitive-load attempts ; retained.
- [x] **`substitute_by_name` missed `TraitType` args** (commit `2b8ddab4`): the variant match in `field.vader` lacked an `is TraitType` arm, so a struct field of `Iterator(T)` shape kept the struct decl's `T` symbol instead of substituting to the impl's. Pattern `is Yield(T)` no longer matched the substituted scrutinee `Yield(T)`. Closed 10 of the 16 TypeParam-unification errors (every `is Yield(T)` arm in `stdlib/std/iter.vader`'s TakeIterator / FilterIterator / SkipIterator / chain / zip combinators).
- [x] **UFCS dispatch on Array → Iterator receiver** (commit `db055dc2`), `try_curry_receiver` now mirrors TS's `rankOverloadsByFirstParam` flexibility : direct `is_assignable`, wildcard TypeParam, or trait widening (incl. the hardcoded `Array(T) → Iterator(T)`). Closed 8 errors in `stdlib/std/iter.vader` test_any/test_all/test_find/test_find_map ; regenerated `for_in_iter_trait` snapshot.
- [x] **Missing bounds on `MutableMap` accessors** (commit `b5044edb`): `put` / `get` / `contains_key` declared `fn[K, V](...)` without `K: Hash & Equals`, so their bodies' `key.hash()` / `key.equals(...)` correctly errored T3008. Added the bounds. Both TS and Vader emit T3008/T3009 on bound-less `T.method()`.
- [x] **Lambda body doesn't push fn-ctx** (commit `f9804d0c`): `infer_lambda` built a `FnContext` but never wrote it to `typed.current_fn_ctx`, so a `return` inside a nested `if` / `match` arm reached `check_return` via the recursive `check_expr_fn` path with `ctx=null` and fell back to the *enclosing* fn's return type. A nested `fn(x: i32) -> i32 | null { if x > 0 { return x * 10 } … }` inside `fn() -> void` reported "expected void, got i32" against the outer fn. Mirrors `check_fn_body`.
- [x] **Cross-module decl_types span-keyed collision** (commit `815c1b9f`): `lookup_decl` consulted the entry's `decl_types` first, falling back to `external_types` only when the local lookup returned Unresolved. Two top-level decls in *different* files sharing the same line:col collided : `expect_string` calling the imported `test_fail` (alias for `std/testing::fail`, defined L30:8) got `JsonNumber` back (json.vader's struct at L30:8). Fix : when `sym.module ≠ entry's module`, go straight to `external_types`. Cleared 4 T3007s in `stdlib/std/json.vader`. Proper fix is rekeying `decl_types` from span-string to Symbol.id (mirroring the `expr_types` flip) ; the file-match gate is a single-edit workaround.
- [x] **`struct_implemented_traits` pre-pass across all impls** (commit `f98af266`): `walk_bodies` recorded each impl's metadata and walked its body in the same per-impl iteration. An impl earlier in source order whose body returned a struct declared to implement a trait later in the file lost trait-widening. Concrete case : `MutableMap implements Into(Iterator(Entry(K,V)))`'s `into` body returned `MapIterator`, which only got registered ~6 lines later. Added a tiny pre-pass that seeds `struct_implemented_traits` for every impl before any body-checking starts. Closed 2 T3020s.
- [x] **Skip body-walk for materialized default-method clones** (commit `cded9837`): trait default methods are cloned into every impl by `materialize_default_members`, preserving the trait source's spans (`std/core.vader:138` for `Iterator.is_empty`). Re-typechecking the clone in the impl context emitted duplicate diagnostics at unhelpful spans for a body the trait itself already validated. Added a `materialized: bool` flag on `FnDecl`, set true in `synth_with_body` / `synth_signature`, early-exit in `walk_fn_body`. Closed 2 T3013s in `collections.vader` and cleaned ~80 dead dump entries out of 5 snapshots (custom_iter, custom_iter_generic, iter_defaults, op_overload_eq_ord, trait_dispatch_generic_iter, namespace_alias_dedupe).
- [x] **Single-file entry inside multi-file folder loads the whole module** (commit `6fb42f4f`): `vader/lexer/lexer.vader` typechecked in isolation didn't see `make_token` (`token.vader`), `lookup_keyword` (`keywords.vader`), `new_builder` (`dump.vader`) as in-module references → R2006 cascade → ~96 cascading T3028 / T3001 / T3020 / T3034. `load_project` now detects single-file inside multi-`.vader` folder and promotes to folder-module ; `collect_files` walks every file (was `files[0]` only). Cleared 103 errors on `vader/lexer/lexer.vader` alone. Regenerated `namespace_alias_dedupe` typecheck snapshot.

### Phase 2 (Self-hosting › 2.6b Self-host perf) pistes restantes (post-2026-05-22)

- [x] **(idea 1) String Hash reads a content-hash cached on the atom**: DONE 2026-06-17.
      `string_hash_fnv1a64` walked `s.bytes()` (allocating a view per call → fed the 14.7 %
      `minor_collect`) and recomputed FNV every lookup (11.8 % CPU). Now the FNV-1a-64 of the
      bytes is computed once at intern and cached on `vader_atom_entry_t.hash`; the trait is
      `@intrinsic` → `vader_string_hash` reads it O(1). **Measured: −25.6 % instructions,
      −12 % wall**; `string_Hash_hash` leaves the profile. **Content-based** (NOT id-based):
      an earlier id-hash attempt (Approach 3) was reverted: atom ids are reused across GC, so
      `mix(id)` made map iteration order (and thus emitted output) **GC/arena-dependent**;
      FNV(content) keeps it deterministic. Fixed-point byte-identical; GC-stress small-vs-big
      byte-identical; 30 snapshots regen (pure .virt representation drift: no map-order change,
      C + VM runs unchanged). Follow-up: **Flavor B**,
      unify the atom-table bucket hash onto the cached FNV-64 (drop `vader_atom_hash`).
- [x] **(idea 2) Non-allocating MutableMap key/value/entry iteration**: `values()`/`keys()`
      materialize a fresh array just to iterate (CPU + ARRAY_BUF alloc). Add a non-allocating
      entry iterator; flip the hot self-host `for k in m.keys()` sites. Pairs with `for [k, v]
      in m`. **User-flagged: do.**
- [x] **Adaptive young-arena sizing (`young ∝ old_live`)**: DONE 2026-06-20.
      Root cause of the self-compile being GC-bound: every minor collect
      conservatively re-scans the *whole* old card table (`vader_runtime.c:1484`,
      `memset(card_table, 1, …)` after each collect), so a minor costs O(old).
      The young arena stayed pinned at 32 MB (it only grew when survivors didn't
      fit, which high-churn workloads never trigger) → a collect every 32 MB of
      churn → total card-scan work `(churn / 32MB) × old` = **quadratic in the
      old live set**. **Measured at default arenas: `dump --stage=bytecode
      vader/cli/main.vader` was 38 s, ~89 % GC** (huge arenas → 4 s, isolating the
      GC overhead). Fix: after a standalone minor, grow young toward
      `old_live / VADER_GC_YOUNG_RATIO` (default 2), hysteresis ≥1.5×, capped at
      `VADER_GC_YOUNG_MAX`; `0` disables it. Sizing young ∝ old makes the total
      scan linear in churn. The old-proportional growth overshoots a roughly
      workload-independent working-set cliff (~128-160 MB for the self-compile),
      so the target is **capped** at `VADER_GC_YOUNG_CAP` (default 192 MB): growing
      past the cliff trades RSS for no speed. **Result: self-compile 38.6 s → 8.4 s
      (4.6×, stable); peak RSS unchanged vs baseline (~1.2 GB both: the cap avoids
      the uncapped version's ~+200 MB overshoot)**. NB self-compile RSS is noisy
      run-to-run (±~200 MB, from the young-growth realloc transients): the speed is
      the solid win, RSS is neutral. Small programs unaffected (hello-world 48 MB:
      old stays small → young stays at the 32 MB floor). **Runtime-only → no reseed**: emitted bytecode
      byte-identical across ratios/caps; `verify.sh` fixed-point green; suite 2280/0.
      Knobs: `VADER_GC_YOUNG_RATIO` (default 2, 0 disables) + `VADER_GC_YOUNG_CAP`
      (default 192 MB, 0 uncapped). `runtime/c/vader_runtime.c::vader_young_maybe_grow_adaptive`.
- [x] **Specialized pointer sort in `vader_string_prepare_marks`: obsolete.**
      The whole string mark-sweep (`vader_string_prepare_marks` + its `qsort`)
      was removed when strings became u32 atoms (`7eb041a8`) ; no string-mark
      sort exists anymore.
- [x] **Tune `VADER_STRING_SWEEP_MINOR_INTERVAL`: obsolete.** The knob + the
      string-sweep throttle were removed in the atoms migration (`7eb041a8`) ;
      the symbol no longer exists.
- [x] **GC arenas auto-grow: OOM ceiling removed** (DONE 2026-06-06).
      The fixed-semi-space → minor → major → trap path was replaced by
      flip-with-resize auto-grow (`27eff0fb`), then RAM-proportional sizing
      (`f2acfb5c`, single `VADER_GC_RAM_PERCENT` knob) + adaptive young arena
      (`d41e21ef`) + a non-moving mark-sweep old generation (`fcfd1148`). The
      self-compile now runs with zero env knobs on any platform ; the env vars
      remain an advanced escape hatch. (Original ask dated 2026-06-04.)
- [x] **Replace `span_key`'s string interpolation with an i64 key**
      (`vader/lower/entry_types.vader:127`). Every lookup against
      `idents` / `expr_types` / `local_types` / `narrowed_bindings`
      / the new `local_symbol_indices` / etc. mints a fresh
      `"${line}:${column}"` string. Profile-confirmed hot allocator
      site. Encode as `(line << 32) | column` ; flip every
      `MutableMap(string, …)` keyed by span to `MutableMap(i64, …)`.
      Touch points : every typecheck / lower / comptime side-table.
      Invasive but the alloc reduction would cascade into less GC
      pressure across the whole pipeline.
- [x] **Reprofile after these land**: the d467d5b1 lookup_local_symbol
      fix cut 49 % off `orchestrate.vader` lowered-ast on its own.
      Each fix shifts the next hot path, so the order matters less
      than re-sampling between rounds.
- [x] **Scope-down `settle_external_expr_bodied_returns`**: already
      listed in §2.6 follow-ups but quoted here for cross-reference :
      `vader/typecheck/orchestrate.vader:695-707` walks every non-entry
      module's bodies even when none have expr-bodied fns. Limit to
      modules where `has_expr_bodied_fn` returns true. Profile-side
      this hasn't shown up as dominant (the lowered-ast path was way
      lower-bound), but the savings stack with the lower perf chantier.
- [x] **String interning for hot identifiers**: names like
      `"self"`, `"Iterator"`, `"next"`, `"to_string"` are repeatedly
      compared / allocated. An interning table would replace string
      equality with identity comparison and drop the per-mention
      alloc. Surface : `vader/resolver/symbol.vader` for the canonical
      home ; consumers in lower / typecheck switch to comparing
      interned ids.

### Phase 2 (Self-hosting › 2.7 Bootstrap success check) done (C-seed fixed point)

- [x] C seed → compiler (`stage1`) ; `stage1` → compiler (`stage2`) ; `stage1` == `stage2` byte-identical (identical outputs + idempotence in one check).
- [x] Enforced by `bootstrap/verify.sh` (`stage1` == `stage2` byte-for-byte + seed freshness).

### Phase 2 (Self-hosting › 2.8 Freeze the TS compiler) done

- [x] Final TS compiler tagged (`v0.0.0-pre-mvp-final-ts`) then deleted (`81053f16`, §2.8) ; bootstrap documented in `docs/BOOTSTRAP.md`. Vader self-hosts from the C seed.

### Phase 3: Post-MVP › 3.5 Performance

- [x] **Open-addressed hash table for `MutableMap`: DONE via compact-dict** (`6c50d7a2`). An earlier Robin-Hood attempt was disqualified by bench (`map_iter` +59 %: boxed `vader_box_t` struct elements defeat inline-storage locality) and reverted ; a later **compact-dict** open-addressed design (dense entry array + slot index) shipped without the iteration regression: `std/collections` now documents the compact hash map. (The "disqualified, chaining is the right call" verdict below was the Robin-Hood result, since superseded.)

### Phase 3: Post-MVP › 3.7 Tooling

- [x] **LSP : revisit hover signatures once the typechecker is self-host.** Today the indexer is AST-only ; hover on local bindings falls back to source slice + literal-suffix heuristics. When the typechecker lands in Vader (§2.6), consult its inferred-type table directly for proper `name: T` rendering. Same upgrade fixes param hover under generics + match-arm pattern bindings.
- [x] **LSP : inlay hints for inferred types** (LSP 3.17 `textDocument/inlayHint`). Landed in `vader/lsp/handlers/inlay_hint.vader` (capability advertised, request routed, types pulled from `typed.local_types[sb.name_span.hash()]` and `typed.decl_types[sym.id]`, defaulting + UnresolvedType / FreeInt / FreeFloat / TypeMeta filters). **Placement fixed (2026-06-17).** Root cause of the misalignment / single-column cluster was the column anchor : `sb.name_span.end.column + 1` keyed off the *name* side, whose gap to the operator is padded under vertical alignment (`a   :: 1` / `bb  :: 2`), so hints crowded onto one column. Fix : anchor on the **value** span instead, the operator→value gap is canonically one space and the operator is two chars, so the second operator char is at `value.span.start.column - 3` (0-based). The hint now nests *between* the operator's two chars (`name :u8: value` / `name :u8= value`) at each binding's own line, regardless of name-side alignment. Both emit paths share `emit_operator_hint`. The `name_span.end + 1` hypothesis (a) was the actual bug: parser spans were fine. Visual layout confirmation needs a live editor session (the native `vader lsp` can't be driven by piped JSON-RPC, `tests/lsp.test.ts:16-19`).
- [x] **LSP : R2023/R2001 when opening a stdlib source file** (fixed 2026-06-17). Opening a file under the repo's `stdlib/` (e.g. `stdlib/std/core/buffer.vader`) reported `R2023 module 'std/core' already declared by another folder` + `R2001 entry file's containing folder is not in any scanned root`. Root cause : `load_project_with_overlay` always set `stdlib_root = default_stdlib_root()` (the binary-relative `"stdlib"`), while the editor passes an absolute `file://` entry → `find_manifest_root` yields an absolute `project_root`. `is_under_any_root` then compared the absolute entry folder against the relative `"stdlib"`, failed to see the open stdlib file was already rooted, and pushed its folder as a *separate* root → `discover_modules` scanned `std/core` under two path-string spellings of the same dir → R2023. Fix : resolve the stdlib root from the project manifest (`vader.json::stdlib`) joined onto `project_root`, so it shares the entry's path-form (relative `""`→`"stdlib"` for cwd-relative builds, byte-identical to before ; absolute for `file://` entries). `display_path_for` strips this prefix, so std display paths stay `std/...` either way and self-host output is unchanged. The manifest is now read once (`read_manifest` → both `stdlib` + `modules`) instead of parsing `vader.json` twice. Reproduced + verified via a pre-fix vs post-fix native binary on an absolute stdlib path. Guards : `vader/resolver/module.vader` colocated tests.
- [x] **LSP : documentLink** (`textDocument/documentLink`, shipped 2026-06-17, `vader/lsp/handlers/document_link.vader`). `import "path"` strings are clickable and jump to the imported module's source. The path-string range is recovered without an AST change: re-parse the doc and scan each `ImportDecl`'s span for the opening quote (module paths are ASCII, so byte offset from the decl start maps to a column). Targets resolve via `resolver.vader::module_path_to_absolute` (same std/ vader/ ./ logic as goto-def) ; folder modules link to their first `.vader` file ; unresolvable prefixes (project-root / third-party) get no link. Capability advertised in `lifecycle.vader` (`documentLinkProvider`, `resolveProvider = false`), routed in `main.vader`. Follow-up : link a folder module's main file (`<name>.vader`) over the first-by-sort ; resolve project-root-relative imports once the workspace root is plumbed.
- [x] **LSP : typeDefinition** (`textDocument/typeDefinition`, shipped 2026-06-17, `vader/lsp/handlers/type_definition.vader`). Cursor over a value → jumps to the declaration of its *type* (vs goto-def which jumps to the binding). Reuses the typed-project cache + hover's expr-finder : inferred `Type` → declaring `Symbol` (struct / enum / trait / type-param) → `Symbol.defined_at` → `Location`. A `T | null` nullable unwraps to `T`. No new infra (first Tier-2 item that needs none). Types with no single decl site (primitives, tuples/arrays, fn types, genuine multi-member unions) yield no result. Capability `typeDefinitionProvider` in `lifecycle.vader`, routed in `main.vader`. Colocated tests guard the type→symbol extraction. Limitation : a named union alias collapses to a structural `UnionType` (no symbol) in the type IR, so the alias itself isn't targetable, would need the typer to retain the alias symbol.
- [x] **LSP : project-wide reference index (infra A) + find-references** (`textDocument/references`, shipped 2026-06-17, now `vader/lsp/analysis/reference_index.vader`). Builds a `Symbol-id → use-spans` table by walking every module's AST (via `CheckResult.all_modules` per-module resolution) and binding each identifier span, `IdentExpr` uses AND local / for / match binding declaration name-spans (which the body-walker indexes into `idents`), to its resolved Symbol ; import bindings are followed to their export target (`wire_imports` + `resolve_import_redirect`) so uses unify cross-file (Symbols are globally unique → `Symbol.id` is the key). Top-level decl/import sites from `Symbol.defined_at`. Deduped by span hash so rename never double-edits a range. Collecting local decl names (not just uses) is what lets rename/prepareRename work from a declaration and rewrite it: fixed 2026-06-17 after the first cut only indexed uses (prepareRename failed on `i :=` / `out ::`). Query : cursor → the use-site span containing it → its symbol id → all sites as `Location[]`, honouring `context.includeDeclaration`. Capability `referencesProvider`, routed in `main.vader`. No seed bump (LSP outside seed). Tests guard the walker coverage + half-open span containment. This index is the keystone for rename / call-hierarchy / the "N references" code-lens. **Follow-ups** : (1) cache the index on `ProjectCache` (today rebuilt per request, fine for references, rename/code-lens will want it cached) ; (2) index fn-param + type-param *declarations* (their AST span covers the whole `name: Type` slot: need a name-only span ; uses are already indexed) ; (3) index `.field` / method accesses ; (4) factor the identifier walk into a shared `for_each_ident` visitor (duplicated with `handlers/ast_tokens.vader` + `handlers/inlay_hint.vader`).
- [x] **LSP : autocompletion** (`textDocument/completion`, added 2026-06-07). Advertise the `completionProvider` capability and route the request. Contexts to cover :
  - **Imports**: inside `import "…"` complete the module path (walk stdlib + `vader.json::modules` + the project tree) ; inside `import "path" { … }` complete the exported names of that resolved module.
  - **UFCS methods on a value**: after `expr.`, suggest every fn whose first parameter type matches `expr`'s inferred type (UFCS-callable), alongside the type's own struct fields. Needs the typechecker's inferred-type table (§2.6) + an index of `fn(receiver_ty, …)` candidates keyed by receiver type.
  - **Scope identifiers**: locals, params, top-level decls, and imported names visible at the cursor.
  - **Enum / variant dot-completion**: after a leading `.` in a position with a known enum / union target, list its variants.
  Lives in a new `vader/lsp/handlers/completion.vader` ; reuses the per-document index + the typed-project cache already built for hover / inlay. Cross-ref the `LSP server` umbrella item above.
- [x] **LSP : rename refactoring** (`textDocument/rename` + `textDocument/prepareRename`, shipped 2026-06-17, `vader/lsp/handlers/rename.vader`). Renames a symbol (fn, local, param, type, import) and rewrites every reference across the project as one `WorkspaceEdit { changes: { uri: TextEdit[] } }`. Reuses the project-wide reference index (`analysis/reference_index.vader::build_reference_index`), which keys on the resolved Symbol id (import bindings followed to their export target), so a rename touches only the same binding, never a shadowed / unrelated identifier of the same spelling, and importers are rewritten too. `prepareRename` validates the cursor sits on a resolved reference and returns its range. **Safety** : a `TextEdit` overwrites a range regardless of its current text, so we rewrite ONLY sites whose current source text equals the old name (the identifier under the cursor), this skips the cases the index can't disambiguate (the `foo` in an aliased import `{ foo as f }`, whose binding span may point at `f`) rather than mangling them, at the cost of leaving them untouched. Capability `renameProvider { prepareProvider }`, routed in `main.vader`. No seed bump. Tests cover `span_text` slicing + `sites_to_rename` symbol/text filtering + `newName` parsing. **Follow-ups** : (1) rewrite the `foo` in aliased imports (needs the import binding's original-name span, not the local-name span) ; (2) field/method rename once `.field` accesses are indexed ; (3) validate `newName` is a legal identifier server-side. Cross-ref the `LSP code actions framework` item below.
- [x] **LSP code actions framework**: general refactoring infrastructure on top of the LSP. Components : `codeActionProvider` capability in `vader/lsp/lifecycle.vader` ; new `vader/lsp/expr_at.vader` position → `Expr` walker ; `vader/lsp/code_actions.vader` registry of `{ kind, title, is_applicable, apply }` records ; expose `emit_expr(e: Expr) -> string` out of `vader/fmt/printer.vader`. First actions : `match → if` (≤ 2 arms reducible to booleans), `if-chain → match` (≥ 3 branches on same scrutinee), null-narrow rewrite, and **UFCS conversion** (`f(x)` ↔ `x.f()`, both directions, offered when the receiver type resolves the method). Reuses the same scaffolding for future refactorings (extract-fn, inline-let, rename). Design + open architectural questions captured in [`docs/LSP_COMPLETENESS.md`](./docs/LSP_COMPLETENESS.md) (§ Code actions framework). Cross-ref the `repair.id` entry above for the diagnostic-driven companion. **Shipped since, under different names than planned here**: `analysis/ast_walk.vader::find_expr_at` for the walker, `actions/registry.vader` for the registry, one file per action under `actions/`, and no `emit_expr` export was needed; see `docs/LSP_COMPLETENESS.md` § Code actions framework for what actually landed.

## Archived from TODO.md: 2026-10-02 sweep

Closed items and finished-phase write-ups lifted out of `TODO.md` verbatim, grouped by the
section they stood in.

### Priority: next up

- [x] **`return f()` runs the pending `defer`s before it evaluates `f()`**: **fixed 2026-10-02**: `lower_return` evaluates the value first (into a `__result_N` local unless it is stable), then drains: one helper, `evaluate_then_drain`, shared with a block's trailing value. SPEC §defer states the order; snippet `defer_after_return_value` (C parity too). (found 2026-10-02, VM and native alike). `defer println("cleanup")` followed by `return compute()` prints `cleanup` before `compute` runs, so `defer close(f)` then `return read_all(f)` reads a closed file. `vader/lower/lower_stmt.vader` drains the defers (`drain_all_defers`) before `lower_return` evaluates the value; a block's trailing expression already does it in the right order: evaluate into a temporary, then drain. Needs a snippet pinning the order, and a bootstrap check since the compiler itself uses `defer`.

- [x] **A trait impl on a CONCRETE array type panics the compiler**: **closed 2026-10-02**: refused at impl registration with T3090, which points at a distinct type over the array (fixtures `t3090_trait_impl_on_concrete_array`, `t3090_array_impl_partly_generic`). Whether several impls could coexist with the most specific one winning (specialization) is a design question, not taken. (found 2026-10-02). `i32[] implements Tag { … }` typechecks, then `vader run` and `vader build` both die in `midir/emit: unresolved callee 'main$[]$Tag$tag__i32' … (GATE B1)`: every array shares the impl key `"[]"`, so the impl registers for no type the lowerer can reach, and nothing refuses it at registration (`vader/typecheck/orchestrate.vader::register_impl_metadata`). The shape chosen when `[x] * n` moved onto `Mul`: a T3xxx at registration pointing at a distinct type (`Ints :: i32[]`), a `tests/diag_corpus/` fixture, one SPEC line.

- [x] **`==` between two primitives of different kinds is never checked**: **fixed 2026-09-24 (option B)**: scalars compare by representation, a distinct type standing for its backing; two different representations are T3001 (`binary.vader::check_equality`, `scalar_backing`). Five `u8`/`char` lines in `vader/lsp/` swept. Then option B' (2026-09-24): two distinct types that are not one another's backing (`Meters` / `Seconds`, both `i64`) are T3001 under every operator, `==` / `!=` in `check_equality`, ordering / arithmetic / bitwise / `in` in the shared `distinct_op_fallback`. (found 2026-09-24 through a Windows `cc` warning). `vader/typecheck/binary.vader::check_equality` checks `null`, numeric pairs (same family and width, T3017), tuples, structs and arrays; every other pair falls through to "keeps built-in equality" and types as `bool`. `CPointer` is a primitive with `is_int = false`, so `h == INVALID_HANDLE` (`Handle` vs `isize`) compiled and reached `cc` as `void* == INT64_C(-1)`: six stdlib sites, fixed by hand with `isize(h)`. Probably also `bool == i32`, `char == string`: verify before fixing. Fix shape: two concrete `PrimitiveType`s of different names (free literals excluded) → T3001, plus a `tests/diag_corpus/typecheck/` fixture.

- [x] **`for x in self` over an abstract `Iterator<T>` typed the loop var `?`, not `T`** (found 2026-07-24, fixed 2026-08-13). Inside a generic combinator's own body (`my_map :: fn<T, U>(self: Iterator<T>, …) { for x in self { … } }`): every loop variable recorded as `?`, visible in `tests/snippets/fuse_generator_chain/typecheck.snapshot` and in LSP hover. Now `T`.

  **The 2026-07-24 write-up had the cause wrong on both halves, which is why it looked unfixable.** `for_in_element` did NOT lack a `TraitType` arm: the arm was there, and deliberately returned `TY_UNRESOLVED` for any type-param-bearing element. And the blocker was never "generator-state materialisation under erasure": it was one line further downstream, in the LOWERER. `local_types` is keyed by SPAN, so a generic combinator's loop var has exactly ONE entry, shared by every instance lowered from that body: it can only ever hold the declared `T`. Both readers took it RAW: `lower_for_in.vader::resolve_element_type` and `lower_iter_fusion.vader::fused_loop_element_type`. So the moment the typer told the truth, `T` flowed into `find_core_type("Yield", [T])` and midir went looking for `value` on a `Yield<T>` no instance ever materialised. The typer's guard was compensating for that, at the cost of a type that lies.

  `FnLowerCtx` already carries the fix: `ctx.types` is an `EntryTypes` view whose stated contract is "substitution applied at every read, lower passes consume this instead of reaching into `typed` / `subst` directly". Both sites were bypassing it. The rule now lives once, as `entry_types.vader::concrete_local_type`: read the span-keyed slot, apply the entry's substitution, and answer **null** for the three cases a caller must handle itself (no entry, an unresolved slot, a param that outlived the substitution, i.e. a body lowered generically rather than as an instance). Each caller keeps its own fallback: the iterator type for the un-fused path, the fused chain element for the fused one. The typer's arm is now a one-liner returning the element as written.

  **Measured, not assumed.** 22 snapshots moved, every one of them a type that stopped lying: 69 `?` became `i32` / `Any` / `T` / `char` / `string`, plus 3 `ref.cast` where the concrete type is now known. Not one `vm.snapshot` moved (all 18 affected snippets produce byte-identical output) and the bytecode sizes stayed put (`iter_zip_chain` 1290 → 1289 lines), which is the opposite of the ~1300-line collapse the old note reported as the failure signature. `iter_zip_chain`'s C got strictly better: it was emitting TWO tuple types for one `[i32, string]` (one with `f__1` scanned as a generic pointer because the element was `?`, one concrete) and they now dedup to a single row, taking the type-info table from 28 entries to 26. Covered by four colocated tests on `concrete_local_type`.

- [x] **LSP semantic tokens override TextMate for strings: escapes lose their colour** (fixed 2026-07-26). Option B: `classify_token` returns `-1` for `CharLit` / `StringBegin` / `StringPart` / `StringEnd`, so the shared TextMate grammar keeps painting literals *and* their escapes. `TokenType.String` stays in the legend (index stability) but is never emitted. Tests: `test_literals_emit_no_token`; the multi-byte length guard moved onto a comment token.

- [x] **Call-site function names lose their color under the LSP** (fixed 2026-07-26). Server side was already right: both callee shapes are tagged `Function` (asserted end-to-end by `test_call_sites_are_tagged_function`). The cause was the COLOUR KEY, not a missing mapping: LSP4IJ's `DefaultSemanticTokensColorsProvider` maps `function` → `LSP_FUNCTION`, whose fallback is `DefaultLanguageHighlighterColors.FUNCTION_CALL`, a key themes leave at the default foreground, while the TextMate scope `entity.name.function.call.vader` IS coloured. So the semantic token replaced a coloured scope with an uncoloured key (tell-tale: the same call inside a string interpolation, where no AST token is emitted, stayed blue). Fix: `VaderSemanticTokensFeature` returns `null` for `function`, LSP4IJ null-checks the key and skips the highlight, leaving the grammar's colour in place. Everything else delegates to LSP4IJ's default, so its user-configurable `LSP_*` colour keys are preserved.

- [x] **UFCS resolves *through* a namespace alias: `x.f()` compiles where the bare `f(x)` is R2006** (found 2026-07-28, fixed 2026-08-02). `populate_imported_fn_overloads` now feeds the UFCS table from `CollectedModule.wildcard_paths` instead of `import_paths`: the collector already separated the two, and only the forms that put names in UNQUALIFIED scope (bare `import "p"`, `import "p" { … }`) belong in that table. A namespace alias contributes nothing, so `x.f()` now fails exactly where `f(x)` does. The miss reports **T3078** (`vader/typecheck/field.vader::report_namespace_alias_method`), checked ahead of both shape-based exits of `resolve_struct_field` so it covers a struct receiver and a scalar one; it spells the repair (`write `P.bump(c)``) but does NOT name the target module: `namespace_targets` carries the module's FOLDER, not the name the import spelled, and R2008 on a namespace member is likewise module-free. Fixture `tests/diag_corpus/typecheck/t3078_ufcs_through_namespace_alias/` (struct receiver + scalar receiver + a negative where the alias exports the name but no overload takes the receiver). SPEC §UFCS "Import requirement" now states that "same rule" includes the import form.

  **The predicted blast radius was wrong, and in the harmless direction: zero sites.** `vader/resolver/materialize.vader:156` was a false positive, that file imports `vader/parser` BOTH as a wildcard and as `AST ::`, so `factory.mint()` was always legal there (a style defect under the project's UFCS convention, a namespace alias is taken to make provenance visible, so its members are reached through it, not a resolution one). The self-compile is clean with no source change, which is the only measurement that counts here; re-derive it that way rather than by grepping.

- [x] **A modifier list's exclusions don't reach the UFCS table: `import "p" { x as _ }` leaves `recv.x()` callable** (found + fixed 2026-08-02, split out of the alias fix above). Closed by giving the table the granularity SPEC already specifies: `TypedProgram.imported_fn_overloads` is now keyed **by source file** then by name, built from `CollectedModule.wildcards`, one `FileWildcards` entry per file, appended by `merge_collected` instead of unioned. Consumers pass the call site's own file (`Span.start.file`): `field.vader::{ufcs_name_has_candidates, try_free_fn_ufcs_with_first, ufcs_methods_for}`, `call.vader::{primary_overload_ft, collect_overload_candidates}`, and the LSP completion handler (which passes `sf.program.file`, the path the parser stamped into the spans, not the URI-derived one). Reads go through `imported_overloads_in` / `has_imported_overload_in`.

  **A materialised trait-default body has no file of its own**: `resolver/materialize.vader` stamps it `<clone>:<impl file>` so sibling impls don't collide their span keys. Each table is therefore registered under both spellings (maps hold references, so the alias is one entry, not a copy); the shared `CLONE_FILE_PREFIX` lives next to `StampCtx` rather than being spelled twice. Miss this and every cloned default-method body loses its imported UFCS candidates at once.

  **The tree was leaning on the bug in 15 files.** Switching to file scope surfaced them all as hard errors: `core_seed.vader` used `.ends_with` without importing `std/string`, nine `vader/lower` + `c_emit` files used `.add`/`.len`/`.is_empty` without `std/collections` or `std/iter`, `parser.vader` and `lexer/dump.vader` used `.append` without `std/string_builder`, and `lower_iter_fusion.vader` used `span_of(AST.Expr)` (which lives in `vader/comptime`, not in its own module) while importing `vader/parser` under an alias only. Each was borrowing a sibling file's import, which SPEC §"Modules" forbids; each got the import it actually depends on. Cost measured on a full self-typecheck: 8.88 s → 8.92 s, RSS unchanged (~340 MB), the per-file tables are ~30 prelude entries plus that file's imports, so the duplication is noise.

  **Still open, and now the only side that diverges: the RESOLVER's unqualified seed.** `build_wildcard_seed` is still fed the module-wide union (`all_wildcard_paths` / `all_wildcard_excludes`), so in a multi-file module the BARE form is refused where the UFCS form now resolves, the mirror image of the bug just closed. `vader/lsp/main_entry.vader` is the live instance: its sibling drops `std/cli`'s `parse` to keep `std/json`'s, so the bare `parse(argv, LSP_FLAGS)` cannot resolve there and the call is now written `CLI.parse(...)` through an alias. Pinned by `tests/diag_corpus/typecheck/t3009_ufcs_import_modifier_is_file_scoped/`, whose snapshot deliberately records that R2006, when the seed goes per-file (the per-file seed, sibling of the closed `files[0]`-only body walker and of W0006 unused-imports), the entry disappears and the snapshot moves, which is the signal.

  **Closed 2026-10-03, imports are file-scoped end to end.** The resolver no longer reads a module-wide root: `CollectedModule.files` holds one `FileImports` per file (wildcard paths, exclusions, import bindings), and `resolve_module_files` resolves each file against a root built from its own entry, types included. A `@target` body grafted from a sibling file swaps in the root of the file it was written in. The fixture's R2006 is gone, as predicted. Closing it surfaced ~45 files of the tree borrowing a sibling's import: each got the import it depends on. Pinned by `tests/diag_corpus/resolver/r2006_sibling_file_import/` and `r2006_target_body_sees_its_own_file/`.

- [x] **A named root in the test harness loses coverage in silence: three instances, class closed by construction** (2026-08-27, closed 2026-08-28). `vader_e2e` discovered `lib/std` by name, `formatter_stdlib` walked `lib/std`, and `bootstrap/build.sh --dist` copied `lib/std`; each stopped tracking a namespace that arrived later, and none of them failed: an undiscovered module is skipped, an uncopied namespace only breaks a bundle.

  **No guard was added, and that is the conclusion rather than a gap.** The first draft of this item asked for one (a test asserting the e2e walker registers every module directory, or a lint for a literal `"lib/std"`). The walker test is tautological (it would call the same function) and a lint that reads SOURCE rather than behaviour ages badly: a legitimate literal trips it, and it says nothing about what the harness actually does. What closed the class is that every one of the four sites now operates at the ROOT and names no namespace: `findTestModules("lib")` descends until a directory holds a test file and names no level, `LIBRARY_ROOT` is `join(cwd, "lib")` walked recursively, `cp -R lib` / `Copy-Item -Recurse lib` take the root whole, and `hook_driver` enumerates namespaces with `readdirSync(\`${REPO}/lib\`)`. Verified: no `lib/<namespace>` discovery literal remains in `tests/` or `bootstrap/`, the ones a grep still finds are comments recording the incident, fixture paths a test creates itself (`lib/entryprobe`, `lib/reserved`), and LSP assertions about where a link POINTS, which is the thing under test.

  The one remaining named list, `bootstrap/dist-exclude.txt`, is deliberately oriented to fail benignly: it names what to DROP, so forgetting an entry makes a bundle bigger, never broken. That reasoning lives in the file.

  Also fixed on the way: `tests/vader-sources.ts` owns `holdsTestFile` beside `containsTestFn`, because the `@test` substring check got hand-written a THIRD time and `std/testing`'s own doc-comment defeats it, that file exists because of the second time.

### Phase 3 (Post-MVP › 3.1 Concurrency) partial

> Shipped: `async` / `await` keywords + state-machine lowering (`vader/lower/lower_async.vader`, `__asyncstate_<n>`; 20+ `async_*` snippets); cooperative single-threaded scheduler (`stdlib/std/async/async.vader`, strict-FIFO ready queue + timer min-heap).

### Phase 3: Post-MVP › 3.4 Stdlib expansion

> Shipped: `std/regex`, `std/time`, `std/random`, `std/crypto`, `std/base64`.

### Phase 3: Post-MVP › 3.5 Performance

> Shipped: generational GC + card table, GC robustness under string-alloc / array-doubling pressure, whole-program DCE, `match enum → switch` static lookup tables, peephole temp-elimination, hash-cons `Type` + WeakMap registries, iterator-chain fusion, inline small tagged unions, inline `MutableMap`/`MutableSet` for-in, inline trivial trait-method impls (`vader/lower/inline.vader`).

### Phase 3: Post-MVP › 3.7 Tooling

> Shipped: LSP server in Vader (`vader/lsp/`), diagnostics, hover, go-to-def, completion, references, typeDefinition, documentSymbol, documentHighlight, foldingRange, documentLink, signatureHelp, inlayHint, formatting; VS Code extension (`editors/vscode/`).

- [x] **`!is` / `!in` operators now highlighted** (2026-07-18). Added a `!is` pattern to the TextMate grammar (`editors/common/vader.tmLanguage.json`, synced to `editors/vscode/syntaxes/`; IntelliJ copies from common at build time): `!in` already had one. LSP side: `semantic_tokens.vader::collect_token_kinds` now paints a `!` (Bang) immediately followed by `is`/`in` as a Keyword instead of an Operator, so the negated operator colours as one unit (the semantic layer overrides TextMate). Test `test_bang_is_in_paint_as_keyword`.

- [x] **`vader doctor --json`** (2026-08-28): environment + toolchain sanity check, human-readable by default and `--json` for agent / CI consumption. Lives in `vader/cli/cmd_doctor.vader` (named for the `cmd_*` convention its siblings follow, not the `doctor.vader` this entry first guessed). Exit 1 on any failure, 0 with warnings; every check reports the PATH IT TOOK, since the failures it exists to explain are all resolution failures. Eight checks: the running binary, `cc` (resolved through PATH, then actually RUN), the library root and WHICH branch answered, the compiler sources a driven build needs, `runtime/c/vader.h`, the manifest and its `includePaths` (each labelled `toolchain` / `project` by the marker), the generated tree's writability, and every runtime environment override in force.
  - **Two gaps the user caught at review, both now checked.** (i) `vader build` passes `cc` on EVERY platform, and Windows has no `cc`: `bootstrap/build.ps1` defaults to `gcc` for exactly that reason and states MSVC is unsupported. So a bare "cc not found" was a dead end there; the check now names a compiler that IS on PATH (`cc` / `gcc` / `clang`, in that order) and tells the user to pass `--cc=<it>`. (ii) `CC` is read by `bootstrap/build.sh` and `build.ps1` and by NOTHING else (`vader build` reads only `--cc`) so exporting `CC=clang` and watching the build invoke `cc` was unexplainable; that is now a warning naming the value. There is no environment variable that locates the toolchain itself: the library root resolves `<exe>/lib` then `<cwd>/lib`, and the only `get_env` calls in the tree are the VM host intrinsic and `NO_COLOR`. `doctor` also reports when `current_executable_location` fell back to `"."`, since every beside-the-binary probe then silently becomes a working-directory probe.
  - **What to check, now that the layout is settled**: a working `cc` (`--cc` override honoured, and the resolved absolute path reported, this is the one dependency a user must supply); the **library root** found and holding its marker (`<exe>/lib` + `std/io/io.vader`, else the cwd-relative fallback, and SAY which fired: the difference is why a bundle works from any directory and a bare binary does not); **`src/vader/`** present, which is what a `build.vader` needs and what `--dist` trims to the driver closure; `runtime/c/vader.h` present for the link step; the manifest's `includePaths` if a `vader.json` is there; GC env-vars in range; the generated tree writable when one exists.
  - ⚠️ **The GC env-var list in this entry was WRONG, and the corrected one is the check that pays for the command.** It named `VADER_GC_YOUNG_BYTES` / `VADER_GC_OLD_BYTES` as gone; the first still exists and the second never did. The runtime reads eight: four byte sizes through `vader_gc_env_bytes` (`VADER_GC_YOUNG_BYTES`, `_YOUNG_CAP`, `_YOUNG_MAX`, `_OLD_MAX`), two toggles through `vader_gc_env_bool` (`VADER_GC_STRESS`, `_STRESS_MAJOR`), and `VADER_GC_RAM_PERCENT` + `VADER_GC_YOUNG_RATIO` directly, a grep for a literal `getenv("…")` misses the first six. What the reading of them turned up: `vader_gc_env_bytes` is a plain `strtoull`, so **`VADER_GC_OLD_MAX=512M` is a 512-BYTE cap**, silently, and `VADER_GC_YOUNG_RATIO=two` reads as 0, which does not mean "default", it turns adaptive young sizing OFF. Both are now `fail` / `warn` lines naming the value actually read.
  - ⚠️ **Drop the `bun` check the first sketch listed.** Bun is only the test harness now (`src/` is gone, the compiler self-hosts from the C seed) so an installed user has no Bun and must not be told they need one. Same for "stdlib paths": the thing to find is `lib/`, which hosts every shipped namespace, not `std/` alone.
  - **The acceptance property it should assert, measured 2026-08-27**: a bundle copied to an arbitrary install path, `vader` reached through `PATH`, and a project in a completely unrelated directory with no `vader.json`, `vader run`, `vader build` and a DRIVEN build (a `build.vader` importing `toolchain/build` + `toolchain/ast`, driver compiled in 7.6 s) all work. `doctor` is what should tell a user which of those five things is missing, instead of leaving them to read an R2001.

- [x] **`vader new [name]`** (2026-08-28), scaffolds the three files a project needs, none of which is discoverable: a `vader.json` (its PRESENCE is what makes the root a module search root), `src/main.vader` declaring `module "src"` (the module IS the folder, and nothing infers it), and a `.gitignore` covering `build/`. `vader/cli/cmd_new.vader`. The three open questions were settled with the user: **no `--driver`** (a driven build is a separate thing to learn, and scaffolding one would teach the exception as the default, the fixtures under `tests/hook_fixtures/` stay the reference until it is asked for); **`--git` opt-in**, warning rather than failing when `git` is absent, since the project is already on disk by then; and **both modes**, `vader new <name>` creating a directory (refusing any existing content) and a bare `vader new` filling the working directory in place (refusing only an existing `vader.json`, because a directory with files in it is the normal case there).
  - The acceptance property, pinned in `tests/cli_doctor_new.test.ts`: the scaffold RUNS. Scaffolded into a temp directory, given `lib/` and `runtime/` beside it, `vader run src/main.vader` prints its hello: the same staging `hook_driver.test.ts` uses.
  - One wording departure from the shared guard: `new`'s positional is a NAME, so it does not use `reject_extra_positionals`, whose message names a *file*. `vader new my-app --git` is still refused (options precede the positional, the CLI's one boundary rule) but the message says "before the name".

- [x] **`VADER_HOME`: an optional override for where the toolchain lives** (2026-08-28, user request). Until now nothing could say where `lib/`, `runtime/c/` and the compiler's own sources are: resolution was `<exe>/lib` then `<cwd>/lib`, which is exactly why a bare binary only works from a directory that happens to hold a `lib/`. `$VADER_HOME` now outranks both, marker-verified like every other probe (`resolver::home_root`, one branch in `sidecar_root` covering the library root and the C runtime, plus one in `driver::compiler_source_root` for `vader/` in a checkout and `src/vader/` in a bundle). SPEC §"Stdlib resolution" and the README's new Environment section carry the contract.
  - **A value that does not hold the marker is IGNORED, not fatal** (decided with the user). A stale setting left over from a moved install must not brick every invocation; the cost is that a typo looks like nothing happened, and `vader doctor` is what pays it back: it reports the variable as unset / set-and-in-use / set-and-unusable, and `library-root` names which probe answered. Validated live: the user's shell already exported `VADER_HOME` pointing at the **v1 prototype** directory, which holds no marker, ignored, and reported.
  - ⚠️ **`$VADER_HOME` is absolute, so it becomes an absolute module-id prefix**: the same snapshot-order hazard a `dist/` bundle already carries, and the reason the cwd fallback stays relative. `tests/cli-bin.ts` now CLEARS it for every spawn (a test that wants it sets it explicitly), so a developer with it exported cannot silently run the corpus against another `lib/`.

- [x] **`cli/prompt`: interactive prompts (an Inquirer.js-shaped library)** (2026-08-28, user request, cross-platform named as a hard requirement). `select`, `multiselect`, `confirm`, `text` in `lib/cli/prompt.vader`, over a key decoder in `lib/cli/keys.vader`. Shipped AHEAD of the FFI/target design pass this entry recommended waiting for: the user's explicit call; §5 of the plan records what that costs.
  - **Four intrinsics in `std/tty`**: `raw_mode_begin` / `raw_mode_end` / `columns` / `read_keys`. Three findings made it far smaller than the original estimate. `vader_trap` and `vader_panic` **run pending defers before `abort()`**, so a `defer raw_mode_end()` covers the normal return AND the panic: verified, `stty -g` comes back byte-identical after a panic inside a prompt. Raw mode turns OFF `ISIG`, so **Ctrl-C arrives as the byte `0x03`** and the library handles it: **no signal handler is installed anywhere**. And `ENABLE_VIRTUAL_TERMINAL_INPUT` makes a Windows console deliver arrows as the same ANSI sequences POSIX does, so **one decoder serves all three platforms**.
  - **Why `read_keys(max)` rather than a poll.** `read_stdin` reads EXACTLY n bytes and blocks (the LSP's Content-Length framing depends on it), so one-byte reads leave a lone `ESC` indistinguishable from the start of an arrow. `read_keys` blocks for the first byte then returns everything queued. Measured under a pty: **an up-arrow is 3 bytes in ONE call, a lone `ESC` is 1 byte**, no timing anywhere.
  - ⚠️ **A new intrinsic REQUIRES a reseed, and the two-step dance is really three.** `bytecode/emit` PANICS on an unrecognised bodyless `@intrinsic` rather than emitting a stub, so the committed seed cannot compile the new stdlib at all: `bootstrap/build.sh` dies at stage 2 of 3. Worse, the intermediate compiler cannot be built in one go either: the VM arms CALL the stdlib functions they serve, so step 1 must omit the declarations AND the VM arms. And `seed.sh regenerate` refuses a dirty tree, so the feature has to be committed before the seed can be rebuilt: commit, regenerate, then AMEND, or history carries a commit that cannot be built from its own seed.
  - **Windows is measured, not assumed** (`tools/windows-vm`). The runtime compiles clean under clang on the guest, and a probe allocating a REAL console (an SSH session gives only a pipe, where `raw_mode_begin` correctly returns 0 and changes nothing) and injecting keys with `WriteConsoleInput` returns `1b 5b 41` for Up, `1b 5b 42` for Down, `41` for a letter, **`1b` for a lone Escape** and `0d` for Enter: byte-for-byte what macOS produces. Mode flags `VT_INPUT=1 LINE=0 ECHO=0 PROCESSED=0`, `columns=120`, and the console mode restored identical. Not covered there: the `vader_string_new` interning at the end of `read_keys`, which needs the atom table up and is platform-independent anyway.
  - **Not testable by the Bun suite**: the interactive loop needs a pty and `Bun.spawn` cannot allocate one. The decoder and every frame renderer are pure and carry 24 colocated `@test`s; the loops were driven through a Python `pty.fork` harness (plan §7 lists what that proved).
  - **The build shape is a question too** (user request, same day): `vader.json` (the default), `build.vader`, or neither, **exclusive, not cumulative**, since a driver supersedes the manifest as the build's description rather than layering on it. `--build=manifest|driver|none` is the non-interactive spelling. This reopens the `--driver` question this entry had closed, and answers the objection: offered as a CHOICE it is not taught as the default. The driver template is pinned end to end: a scaffolded driven project is built by a bare `vader build` and its binary runs.
  - **First client: `vader new`** (same day). On a terminal a bare `vader new` now asks what to make (`select`), what to call it (`text`) and whether to `git init` (`confirm`); through a pipe it keeps the documented behaviour exactly, which is why not one existing test changed: they all spawn through a pipe and never see a question. Every question is asked BEFORE the first write, so cancelling leaves nothing behind (verified: Escape at the first prompt exits 1 with an empty directory). `--git` in either spelling skips its question, so `--git=false` is how a script declines without being asked.
  - ⚠️ **Each prompt starts with an empty key queue**: keys typed before a question appears are dropped rather than answering it. Deliberate (an answer should go to a question the user has seen), and worth knowing when driving the prompts from a test harness.

- [x] **Programmable build API (`build.vader`)** (2026-08-26): `vader build` with no file argument finds a project's `build.vader` and runs its `build` fn; the driver drives the compilation through `vader/hooks` (`messages()`, `emit_native`/`emit_c`, `emit_module`). SPEC §11 *Programmable build API*. Complements `vader.json` rather than replacing it.

### Phase 3: Post-MVP › 3.8 Language ergonomics

> Shipped: UFCS on union receivers, cross-module type-alias unions, codepoint-first `string` model + non-owning array slice views, literal-value match patterns, `enum`→int cast, implicit `void` return, auto-`.iter()` for-in, trait-object boxing + dynamic dispatch, operator overloading via traits, `Into[Target]` auto-coerce, expression-bodied fns, struct spread / field defaults, tuples + destructuring, comptime tuple/struct/array values, spread destructuring, `std/process.spawn`, inline `@file`, implicit selector expressions, `@assert` / `@partial` / `@deprecated`.

- [x] Pattern matching extensions: **or-patterns** (`OrPattern` ; `'a' | 'b'` / `.A | .B`, `4d097749`) + **range-patterns** (`RangePattern` ; `'a'..='z'` / `0..<10`, both `..=`/`..<`, char + int, 2026-07-24 ; snippet `match_range_pattern`).

- [x] **`match <expr> as name { … }`: bind the scrutinee once instead of aliasing every arm** (noted 2026-07-27, user taste item). **Status 2026-09-24**: the header form shipped (`bda6f63b8`) and the per-arm alias is gone, `is T as x ->` is `P1036`, every arm in the tree migrated. The bare-identifier catch-all arm is gone too (`P1037`), and with it the tuple destructure `[a, b] ->`: a pattern binds no name; a tuple is tested with `is [T, U]` and destructured by a local declaration in the arm (`[a, b] :: x`). A `match` over a **slotless scrutinee** (a call, overwhelmingly) forces an `is T as alias` on *every* arm, and the aliases neither share a name nor align, so readability degrades with the arm count (real site: `examples/brainfuck/brainfuck.vader`, `is Ok as ok -> ok.value` / `is Trap as t -> … t.message`). **The gap is the missing slot, not the narrowing**: `infer_match` (`vader/typecheck/match_expr.vader:49-50`) computes a `scrut_sym_id` / `scrut_field_key` and pushes the per-arm narrow onto it, so when the scrutinee already *is* a slot the alias is unnecessary today, `r :: run(5)` then `match r { is Ok -> r.value ; is Trap -> r.message }` compiles and runs (verified 2026-07-27). A call expression has no slot, hence the per-arm ceremony. The proposal is sugar for "give the result a slot":
  ```
  return match exec(prepare(module), []) as result {
      is Ok   -> result.value
      is Trap -> {
          eprintln("brainfuck: vm trap, ${result.message}")
          1
      }
  }
  ```
  semantically the hoisted `result :: exec(…)` + `match result`, without lifting the temporary out of the expression. **Parse is free**: `as` never continues an expression (`vader/parser/parser.vader:2568` `no_infix()`, precedence `-1` at `:2654`), so `match <expr> as name {` is unambiguous. **Implementation surface**: an optional `binding: SimpleBinding | null` on `MatchExpr` (`vader/parser/ast.vader:638`) → resolver mints the Local + binds `name_span` → typecheck points `scrut_sym_id` at that local instead of deriving it from the scrutinee expression (the `push_narrow` / `pop_narrow` arm loop is then unchanged) → lower stores the scrutinee into the local once and matches on it → fmt + LSP (semantic token, hover, rename on the new name). Guards need nothing: the arm narrow is pushed *before* the guard is checked (`match_expr.vader:71-93`), so `match e as r { is T if r.n > 0 -> … }` types.
  **Decision (user, 2026-07-27): the per-arm alias goes away, the two forms do NOT coexist.** `match … as name` *replaces* `is T as x ->`; that settles the coexistence question above (no shadowing rule, no diagnostic needed: the arm-level `as` simply stops parsing). Consequences:
  - **Removal surface**: `IsPattern.bind_as` (`vader/parser/ast.vader:787`) + its parse (`parser.vader:3572-3573`), the binding arms in `bind_pattern_types` (`vader/typecheck/match_expr.vader:377-392`, `local_types` / `narrow_binding_scrutinee` keyed on the binding span), lower, fmt, LSP, the AST dump + every affected snapshot. `IsPattern.inner` stays (the nested-pattern combination is orthogonal). **Out of scope, kept**: the *expression*-level `if x is T as b` (`parser.vader:2806-2808`), a different surface, and it has no `match` to hang a global binding on.
  - **Sweep size, measured 2026-07-27**: ~**2530 arm-alias sites across 159 files** (`vader/` 2431, `stdlib/` 59, `tests/` 38, `examples/` 4). Well past the hand-fix threshold, so this one *does* want a real compiler-assisted rewriter, and note it is **not** a `sed`: each arm body's uses of the old alias must be renamed to the single global name, which is a per-arm rename, not a line rewrite. (`vader fmt` is not a migration tool.)
  - **Naming trade-off to weigh at scoping**: today's aliases are often per-variant and meaningful (`is StructType as s` / `is ArrayType as a` / `is TupleType as p`); one global name is uniform but flattens that. The big Type-IR matches in the compiler tree are where it cuts both ways: pick the global names deliberately during the sweep rather than mechanically.
  - **The old `_ as e ->` idea is dropped as obsolete** (user, 2026-07-27). It was itself a per-arm binder, and the match-level binding is strictly better: `match x as e { … _ -> e }` needs no arm-level spelling at all. Do not revive it.
  - **Also decided (user, 2026-07-27): the bare-identifier catch-all arm goes with it.** `e ->` (a lone name binding the whole scrutinee) is the last surviving per-arm binder and is redundant with `_ ->` + the global name, so it is removed in the same landing, patterns become purely structural, one way to bind, no exception. Call-site cost is trivial: **5 real arms** (measured 2026-07-27, 4 in `vader/lsp/analysis/indexer.vader`, 1 in `tests/snippets/match_wildcard_narrow/`; the `true ->` / `false ->` arms are *literal* patterns, not this form). Removal surface: drop **`BindingPattern`** (`vader/parser/ast.vader:816`) from the closed `Pattern` union (`:35`) and its parse; 23 references across 13 files (`fmt/printer`, `parser/{parser,dump,assign_ids}`, `resolver/{body,substitute_body}`, `typecheck/{match_expr,dead_code}`, `lower/{lower_match,closure_analysis}`, `lsp/{reference_index,ast_tokens}`). Removing a variant from a closed union makes the compiler enumerate every site for you (T3013 at each exhaustive `match`), so this half is compiler-guided rather than grep-guided: the opposite of the 2530-site alias sweep above.
  - **Docs**: `SPEC.md` in the same commit, and the project style guide currently *prescribes* `is TypeName as alias`, it has to be rewritten in the same landing. Language surface → review with the user before implementing (§8).

- [x] **Destination-passing in `build_if` generalised, `else_chain_if` retired** (2026-07-25, follow-up to the match-lowering density optim). `build_expr_into(fn_ctx, e, dest)` + `build_block_into` thread a result slot through any nesting of `if` / block / `match` by mutual recursion, so `build_if` coalesces its arms shape-independently (both then and else branches, not just the `{ stmts: [], trailing: LoweredIf }` else-chain the deleted `else_chain_if` matched). Second consumer wired: `LoweredLet` with an `if` / block value builds straight into the let's slot (declare-first), eliding the `if_res` temp + copy (`let g = match … ` → 0 extra locals). `LoweredReturn` is not a consumer: it hands its value to `TermReturn`, no destination slot. Broad but behaviour-preserving IR drift (VM parity + native run oracle green).

- [x] **Destination-passing extended to short-circuit `&&` / `||`** (2026-07-25). `build_short_circuit` (`vader/midir/build.vader`), the third phi-slot builder, gained a `dest: LocalId | null` param symmetric to `build_if`, is admitted in `build_expr_into` (short-circuit `LoweredBinary` arm) and the `LoweredLet` gate, so `let x = a && b` / an `if` arm `{ a && b }` writes straight into the destination (`and_res` / `or_res` temp + copy elided ; `let ok = a > 0 && b > 0` → one fewer local). The dest-passing shape set `{if, block, short-circuit-binary}` now lives behind one `is_dest_passing_shape` predicate the `LoweredLet` gate consults ; `build_expr_into`'s dispatch mirrors it (a drift there can only miss the optimisation, never miscompile: the generic tail is a correct fallback).

### Phase 3: Post-MVP › 3.9 Companion projects

> Shipped: Brainfuck compiler in Vader (`examples/brainfuck.vader`), targeting the Vader VM + native. BF `,` not wired.

### Phase 2: Self-hosting (intro)

Began once the TS compiler could compile a non-trivial subset. Goal : validate the design as we go.

### Phase 2 (Self-hosting › 2.0 Vader CLI minimal) done

> Shipped: argv parsing + stage dispatch, snapshot parity rig (`tests/parity/`), native CLI build via `tests/cli-bin.ts`; all stages ported: `run` + every `dump --stage=` self-hosts.

### Phase 2 (Self-hosting › 2.1 Port the parser to Vader) done

> Shipped: lexer (`vader/lexer/`), diagnostics (`codes`/`diagnostic`/`render`, now a `vader/diagnostics` folder-module so `private` survives cross-file), parser (`vader/parser/`, ~2200 LoC recursive-descent + Pratt), AST→JSON dumper, `vader dump --stage=ast`, byte-for-byte lexer + parser parity (~240/245), porting bugs all closed.

### Phase 2 (Self-hosting › 2.2 Port the C emitter) NATIVE FIXED POINT REACHED (2026-06-05)

> Shipped (deferred follow-ups closed): resolver `StampCtx` for `@intrinsic` impl-member param spans (`vader/resolver/materialize.vader`; the `impl_member_param_type` workaround is gone); stale `io_println` / `string_ops` bytecode snapshots regenerated (Vader is the oracle now); the bytecode emitter emits `defer` (`DeferPush` / `DeferPopExec`: the `emit_body.vader` stub is gone); and the C-emit codegen pistes carried into the Vader walker (`vader/c_emit/walker.vader` + `stack.vader`: piste 5.a `push_local_ref`, 5.c/5.d `StackExpr` for `type_check` + pure binops/cmps, piste 1 tmp-recycling intentionally skipped, monotone allocation suffices under the run-oracle gate).

### Phase 2 (Self-hosting › 2.3 Port the bytecode emitter) DONE

The Vader-side bytecode emitter (`vader/bytecode/` + `vader/midir/emit.vader`) is the only active path: it compiles the whole compiler to a byte-identical native fixed point (see §2.2). Full detail (emit path, file layout, snapshot-oracle model) archived in [`docs/HISTORY.md`](./docs/HISTORY.md) (§2.3).

### Phase 2 (Self-hosting › 2.4 Port the VM) done

Sprint plan : [`docs/SELFHOST_VM.md`](./docs/SELFHOST_VM.md), "essentially done, Sprints 1–12 shipped".

> Shipped: full Vader VM (`vader/vm/exec.vader`, ~3000 LoC), locals, binops, control flow, strings, structs, arrays, calls, type checks; binary `.vir` loader (`vader/vm/virt_reader_bc.vader`); `vader run <file.vader>` compiles + executes source through the VM; `examples/` run on the Vader VM (416 `vm.snapshot` files).

### Phase 2 (Self-hosting › 2.5b Port the comptime engine) partial (tree-walk MVP, 2026-05-18)

Tree-walk evaluator covering the subset of comptime expressions the
lowerer + bytecode emitter port haven't unlocked yet. General
Turing-complete `@comptime fn` bodies (loops, function calls) defer
until the full VM-round-trip path is online.


#### Closed / superseded

Archived in [`docs/HISTORY.md`](./docs/HISTORY.md) (§2.5b): bytecode-driven comptime eval + `@file` / `@field` / `@fields` shipped; the TS-premised harvest / ArrayIterator / into-coercion / transitive-closure items are obsolete (monomorphisation now lives in the lowerer).

#### Divergences from the reference impl (Vader is correct)

(none recorded yet)

### Phase 2 (Self-hosting › 2.5c Port the lowerer) partial (basic + match + interp + range, 2026-05-18)

Lowerer port covering the subset the comptime + typecheck side-tables
already expose. Lambda lifting, for-in / Iterator, try, display-coerce,
and the inline-consts pass defer until the missing impl-by-trait
queries + closure-analysis pass land on the typechecker side.


#### Closed by 5g + downstream chantiers


#### Still open

(none: the inline-consts pass shipped as `vader/lower/inline_consts.vader`.)

### Phase 2: Self-hosting › 2.6 Port the type-checker (last)

> Shipped: snapshot-test parity on every sample, Vader is the snapshot oracle; the compiler self-hosts to a byte-identical fixed point.

#### Bugs surfaced by exhaustive CLI dump 2026-05-18: closed

Audit summary : ran `./build/vader dump --stage=typed-ast` on every `.vader` file under `stdlib/` + `vader/` (118 files). Initial sweep showed 147 errors across 6 files (much was cascade noise from a single root cause). Eleven commits across the day closed the lot ; the final post-fix sweep showed 0 errors across all 118 files. Bucket ledger :

### Phase 2 (Self-hosting › 2.6b Self-host perf) pistes restantes (post-2026-05-22)

Four perf landings in the 2026-05-22 session brought the typecheck-port
bootstrap from "unusable" (eval_types.vader OOM, 9/17 broad-parity modules
timeout) to working in 3.2 s for the full broad-parity suite. Remaining
pistes, ranked by likely payoff. **Reprofile first** (`/tmp/vader_perf`
with -O2 -g + `sample`): the hot path has moved several times already.

#### Reprofile 2026-06-17 (`dump --stage=c vader/cli/main.vader`, `-O2 -g` + `sample`, 256/512 MB)

Wall ~8 s, peak RSS 1.12 GB. Self-time is **~74 % substrate, not pass logic**: **GC+alloc
~34 %** (`vader_minor_collect` 14.7 %), **string Hash + atoms ~27 %** (`string_Hash_hash`
11.8 %, `atom_intern` 8.3 %), **MutableMap ~13.5 %** (keys()/values() materialize). Live-set:
**ARRAY_BUF 266 MB / 937k = 42 %** (MutableMap backing), 72-B structs ~120 MB, atom table
249k / 39 MB. Four optimization tracks (ideas 1-4):

### Phase 2: Self-hosting › 2.7 / 2.8

### 2.7 Bootstrap success check: done (C-seed fixed point)
The original TS-compiler bootstrap path was superseded by the C seed.

### 2.8 Freeze the TS compiler: done

## Archived from TODO.md, 2026-10-18

### Priority: next up

- [x] **Type-system charter, step 5: the foundation (D1, D2)**, **closed 2026-10-18** (opened 2026-10-17): one symbol per type parameter, quantified function types instantiated afresh at each call (ADR 0070), a recursion that grows its type argument refused (T3104), written type arguments on every call form (ADR 0071), a generic function as a value instantiated where it is used (ADR 0072), types told apart by identity, and no interning: rendering, keying and comparing types cost about 2 % of a self-build (ADR 0073). A member with type parameters of its own runs one instance per call (ADR 0074), arrays included, and a recursion growing through an array receiver (`[self].depth(n - 1)` inside `T[]`'s impl) is T3104 too. A generic struct's receiver does not grow: its impl member runs once per written instance and once as a representative for the others.

## Archived from TODO.md, 2026-10-20

### Priority: next up

- [x] **`if f() is T as e` evaluated `f()` twice**, **closed 2026-10-20** (opened 2026-10-20): the form is gone rather than fixed. An `is` test binds no name (ADR 0101): `x is T as y` is P1036, R2029 is retired, and the 208 sites of the tree bind the tested value first (`r :: f()`) or test a name in place. `tests/snippets/default_naming_a_std_constant/lower.snapshot` now holds one `read_file_string(path, 4)` call.
- [x] **`x is Enum.Variant` was accepted and tested nothing**, **closed 2026-10-21** (opened 2026-10-20): `Enum.Variant` in type position resolved to the unresolved type in silence, so `t is Target.I32` lowered to `t is ?`. It is now T3002, from `namespace_member_type` in `vader/typecheck/type_expr.vader`, as is any field chain in a type slot that names no namespace member (`Point.x`, `T.Foo`, `a.b.C`); an enum target adds that its variants compare with `==`.

## Archived from TODO.md, 2026-10-21

### Priority: next up

- [x] **`vader fmt` lost source text**, **closed 2026-10-21** (opened 2026-10-20): it dropped the message of `@assert(cond, "msg")` and a leading shebang line, in place. `AssertDecl` keeps where its message is written and the printer writes it back as spelled; the comment scan records the shebang (past a BOM) as a line comment, so the printer lays it out as one. The two rewrites the entry also listed (`!(x is T)` to `x !is T`, blank lines between statements) stay open, as a question.
- [x] **A `for` condition did not narrow its subject in the loop body**, **closed 2026-10-21** (opened 2026-10-20): `for cursor != null { cursor.value }` was T3008. The body now sees the condition as an `if`'s then-block does. That made a hole common: a lambda's body and a `defer` body were typed with the narrowings in force where they are written, though they run after writes that falsify them, and `for c != null { defer println(c.value); c = c.next }` read a null node. They now see the narrowing of a binding no assignment rebinds and no other.
- [x] **Explicit type arguments that name a type parameter were not lowered**, **closed 2026-10-17, archived 2026-10-21** (opened 2026-10-10): `is_a<U, T>(x)` inside a generic body trapped. The call carries its written type arguments since ADR 0071, the lowering reads the instance the typecheck recorded, and a recursion growing its type argument, written or inferred, is T3104. `tests/snippets/generic_is_type_param` pins the written relay.
- [x] **Smaller defects seen during the snippet audit, in part**, **closed 2026-10-21** (opened 2026-10-20): the VM no longer prints its panic prefix twice; a comptime literal takes the typechecker's width (`X: i64: 3` was `3_i32`); `std/time` lost two needless `:=` arrays; the native parity run writes its temp files apart from the VM run; and a wrong-arity tuple literal, a refused tag dispatch, a struct literal of a non-struct and a chained comparison each report once. The parser recovery's `NullLitExpr` cascade, the messages, the dead syntax and the trap-judging harness stay open.
- [x] **A typed module constant was never held to its type**, **closed 2026-10-21** (opened 2026-10-13): `L: Label: 5` passed `check` and trapped, and a value needing an `Into` never ran it. The constant is checked as a typed local is (T3001) and its value goes through the conversion; the comptime tree-walk leaves a converted node to the VM, which runs it.
- [x] **A baked tuple constant lost the width of its elements**, **closed 2026-10-21** (opened 2026-10-19): `PAIR: [i64, i32]: [W, I]` read `W` in 32 bits, and `[7, "seven"]` lowered as `[7 :?, "seven"]`. A baked tuple's elements now take the type of their position, and a baked number with no slot its own width. A tuple named as a type of its own (`Reach :: [i64, i32]`) baked as an array and trapped on its first read; it bakes as a tuple.
- [x] **`L.inexistant()` through a namespace alias said nothing**, **closed 2026-10-21** (opened 2026-10-12): an absent member typed `?` in silence and the enclosing generic call reported a T3069 about inference. It is R2006 (R2008 when private), as the unqualified name is, and an alias used as a value (`x :: L`, `f(L)`), which reached the lowering as M5007, is T3116.
- [x] **A struct field default whose lambda captured its own local was M5007**, **closed 2026-10-21** (opened 2026-10-19): the closure analysis did not walk field defaults, so the capture was never recorded. They are walked as a constant's value is.
- [x] **A generic impl member calling a two-parameter generic fn with its own `T` panicked at lowering**, **closed before 2026-10-21, archived 2026-10-21** (opened 2026-10-10): `pick(self.value, c)` in `Box<T> implements<T> Probe` now runs on both backends, and when `pick` observes its type parameters the relay is refused (T3087), as a direct test is.
- [x] **A shift amount past the width was not masked natively**, **closed 2026-10-21** (opened 2026-10-20): `s << sh` with `sh: i32: 33` gave 2 on the VM and at comptime, 6606324620 natively. The C emitter now takes a shift's count modulo the width (`& 31`, `& 63`), as the comptime fold does; the VM, compiled by the same emitter, no longer leans on the hardware for it. `comptime_int_overflow` joins the C parity list.
- [x] **A generic async fn trapped at its first `await`**, **closed 2026-10-21** (opened 2026-10-10): only a non-generic free fn was lowered to a coroutine; a generic fn's instance, an impl member (generic or not) and a trait's default member were lowered as plain bodies, whose `await` is "outside an async coroutine". Every materialisation path now goes through `lowered_fn_of`, which lowers an `async` body to its state machine and returns the erased `Async<T>`. A call takes that erased type whatever its shape: `await box.ring()` or `await bell.ring()` on a member returning `Async<void>` no longer spills a `void` frame slot, which native C refused.
- [x] **`@size_of` of a `string` read through a runtime `type` answered 16**, **closed 2026-10-21** (opened 2026-10-20): the run-time `size_of.type` (VM, and the C `slot_size` column) took a string's width from the bytecode value class, still the 16 bytes of a box from before strings were interned atoms. It is 4, as SPEC and the static fold say; `intrinsic_fields` and `intrinsic_type_args` now print it.
- [x] **`C_PARITY` was an allowlist that kept working snippets from the native run**, **closed 2026-10-21** (opened 2026-10-20): the native run now checks every snippet whose `vm.snapshot` records a run, but those its `_config.json` excludes with a reason (`"native": { "skip" | "skip_on" }`); the `emit-c.snapshot.c` golden is a stage snapshot like the others (the `emit_c` phase, on by default, left out by a `phases` that does not list it), and the VM test's exclusions moved to the same file (`"vm"`). Of the 222 snippets the list kept out, 211 ran right; the 11 others are the 10 that end on a trap and a `_diag_` snippet whose VM output is wrong on purpose.
- [x] **LSP: rename and find-references missed member and UFCS call sites**, **closed 2026-10-13**: `bb1357c0d` indexes every call form (`x.f()`, UFCS, `NS.f`) from the typecheck's `call_sites`, keyed by declaration (ADR 0056), so renaming a free fn rewrites its method-form calls and renaming one overload leaves the others alone.
- [x] **No default-init for a generic type parameter**, **closed 2026-10-05**: static trait members (`T.zero()`) and the `Zero` trait, `aa8041ff8`. A generic `sum<T: Add & Zero>` over an iterator starts from `T.zero()`.

## Archived from TODO.md, 2026-10-22

### Priority: next up

- [x] **The runtime still rooted writable global arrays**, **closed 2026-10-22** (opened 2026-10-16): `vader_atom_roots_register` and its mark channel served only the `main` an older seed emitted; the seed no longer calls it, so it is gone and the atom mark walks five channels.
- [x] **`contains_name` re-implemented `in` on `string[]`**, **closed 2026-10-22** (opened 2026-10-21): its three callers read `name in provided`, and `type_key_join` joins the intern keys with `join`.
- [x] **An `@assert` on `@satisfies` was never checked**, **closed 2026-10-22** (opened 2026-10-17): the comptime tree-walk evaluates `@satisfies` with the predicate the bound checks use (`struct_implements_trait`), from the impl tables every typed module already carries, so a false one fails the build with C4015; `satisfies_under_assert` (was `_diag_satisfies_under_assert`) reads `holds` five times.
- [x] **`@size_of` took any value**, **closed 2026-10-22** (opened 2026-10-19): a value that is not a `type` (`@size_of(h)` with `h: i64`) is T3001 instead of a run-time stop on the VM and a C compile error natively.
- [x] **`@type_of`'s argument counted as a write**, **closed 2026-10-22** (opened 2026-10-16): the effect walk no longer visits the argument `@type_of` never evaluates, so `@size_of(@type_of(bump(BOX)))` is no false T3072 (snippet `type_of_argument_unevaluated`).
- [x] **L0001 was one error per character and did not name it**, **closed 2026-10-22** (opened 2026-10-15): a run of the same unexpected character is one L0001, its detail the codepoint (`U+00A0`).
- [x] **`@internal` leaked through a union's common field and a literal-name `@field`**, **closed 2026-10-18, archived 2026-10-22** (part of an open entry): both get T3054 as `v.f` does (`55991ef36`); a non-literal `@field` name and `@fields(S)` stay open.
- [x] **`should_colorize` read `NO_COLOR` on every coloured fragment**, **closed 2026-10-22** (opened 2026-10-16): it is read once, through a `@singleton`, as the terminal probes are.

### 3.7 Tooling

- [x] **`vader fmt` measured widths in bytes**, **closed 2026-10-22** (opened 2026-10-15): every width and alignment of `vader/fmt/printer.vader` goes through `text_width`, one column per codepoint, so a line holding `"été"` lines up with its neighbours.
- [x] **The examples were verified, never run**, **closed 2026-10-22**: `tests/examples_run.test.ts` runs every example from the repo root and pins its output in `tests/fixtures/examples/<name>.run.snapshot`.
- [x] **`vader check --target=<os>-<arch>` over the compiler was not a test**, **closed 2026-10-22**: `tests/cli_check.test.ts` checks `vader/cli/main.vader` for `windows-x86_64`, `linux-x86_64` and `darwin-arm64`, clean and silent; `Arch` selects no code, so one target per OS reaches every `@target` body.
- [x] **`vader test` said it runs native: it runs the VM**, **closed 2026-10-22**: the vaderdoc of `vader/cli/cmd_test.vader` no longer claims a native run.
- [x] **`--help` listed `bytecode-text` as not implemented**, **closed 2026-10-22**: `vader/cli/spec.vader` describes the `.virt` module `cmd_build.vader` writes. The other half of the entry, `dump --stage=bytecode` not filtered to the entry module, stays open in `TODO.md`.
- [x] **SPEC drift**, **closed 2026-10-22** (opened 2026-10-02): SPEC.md was audited section by section against the compiler. The `modules` manifest field, `B5xxx`, the missing `H6xxx` / `I7xxx`, the CLI table, `tryInto`, "no runtime dispatch", the per-instance tag and `where T: Add` are corrected; the divergences that are compiler defects rather than stale prose are listed for a decision.

### 3.5 Performance

- [x] **Bench baselines lagged the wins landed since 2026-10-04**, **closed 2026-10-22** (opened 2026-10-10): `bench/baseline.json` was recaptured after the GC, push and collections work (`bd8976a5d`) and again after the atom hash change (`00a429536`); `split_join` 13.6 ms, `wordfreq` 11.9, `vm_arr` 122.

### 3.8 Language ergonomics

- [x] **Range and literal pattern bounds were typed alone**, **closed 2026-10-11, archived 2026-10-22** (opened 2026-07-24): each bound is repinned to what the arms above leave of the scrutinee (`0ba97c012`), so a free literal takes the scrutinee's width, T3066 reports one out of range and T3001 one of another type. The inverted-range warning stays open.

## Archived from TODO.md, 2026-10-26

### Priority: next up

- [x] **`s.chars()` held as an `Iterator<char>` missed its vtable**, **closed 2026-10-26** (opened 2026-10-15): `it: Iterator<char>: s.chars(); for c in it { … }` stopped on a vtable miss on both backends when nothing else called `StringChars.next`. A `for` over a trait value built its virtual call by hand and did not record `Iterator` as dispatched, which is what lets a constructed stdlib implementor into the vtable. Every virtual call is now built by `virtual_call`, the three `Async` ones of the coroutine lowering included. Pinned by `tests/snippets/string_chars_held_as_iterator`.
- [x] **An unrelated hint on emitter panics**, **closed 2026-10-26** (opened 2026-10-20, part of "Smaller defects seen during the snippet audit"): a `no field X on Y` panic of `emit/bytecode/emit` ended with a hint about primitive method references taken as values, whatever its cause. The panic no longer carries it: a method taken as a value is a closure since ADR 0103, so the hint was wrong for every type. The two causes seen behind the panic are their own entries: the method call on `@field(b, f.name)` (the `@field` entry) and `no field n on ?` (inferred returns in reverse order).
- [x] **Most parser codes had no diagnostic fixture**, **closed 2026-10-26** (`fc3d04932`, noticed the same day): P1001, P1002, P1005, P1007 and P1027 got one each, the smallest program raising its code alone. P1011 and P1017 are reserved, and P1018 and P1019 come only from the parenthesised type parameter list, whose TODO entry they now follow.
- [x] **A namespace alias behaved as module-global during materialisation**, **closed before 2026-10-26** (opened 2026-08-27, last reproduced 2026-10-02): three files of one module, two declaring `X :: import "pa"` and one `X :: import "pb"`, with a name both export and one only `pb` exports, check, run, build and test clean at `9a1bef810`, whatever the file order or entry.
- [x] **A free value in a range slot was refused**, **closed before 2026-10-26** (part of an open entry): `if c { 1 } else { 2 }` in a slot of `0..=23` now checks and runs, as an argument and as a `= if` body too, and a branch outside the range is T3066.

### Phase 2 (Self-hosting) leftovers › Mid-IR and VM

- [x] **A capturing lambda that returned a tuple was miscompiled**, **closed 2026-10-26** (opened 2026-10-25): passed as a value and called through it, it stopped `vader run` on "struct.get field 1 out of range" and `vader build` in `bc_single_result`. The return scalarisation keeps the shape of a function reached as a value, but its scan counted `fn.ref` and `fn.addr` and not `make_closure`. It counts all three now, through a match over every instruction, so a new one that names a function has to say whether it calls it. Pinned by `tests/snippets/closure_returning_tuple`.
- [x] **The CFG dump printed operators as numbers**, **closed 2026-10-26** (opened 2026-10-25): `binop` and `unop` print the operator's name (`binop gt`, `unop bitnot`), through `binary_op_name` and a new `unary_op_name` (`vader/lower/ir/lowered_ast.vader`). `docs/MID_IR.md` drops its number column and its "`16` is `gt`" glosses. Pinned by two `@test` in `vader/midir/dump.vader`.
- [x] **Stale comments in the bytecode types and elsewhere**, **closed 2026-10-26** (opened 2026-10-25): the box size (16 bytes) and the union tag (the value's own type index) in `core/bytecode/types`, string literals as atom ids in `core/bytecode/module`, the removed hosts' section comments in `intrinsic_manifest`, the VM-only hosts in `emit/c/host`, the `includePaths` "bridge" in a resolver test, and the reseed order in `bootstrap/bootstrap` now say what the code does.

### 3.7 Tooling

- [x] **FFI: a C struct by value**, **closed 2026-10-24**: the native shim copies it member by member, and `vader run` calls through a C adapter compiled against the real prototype (`vader/vm/adapters.vader`), which is what raylib's `Vector2` and `Color` needed.

## Archived from TODO.md, 2026-11-01

### Priority: next up

- [x] **A call through a namespace alias saw only the first overload**, **closed 2026-10-29** (part of the call-site record entry, opened 2026-10-13): with `describe(x: i32)` declared before `describe(x: string)`, `L.describe("a")` was T3001. It now picks among the member's overloads by its argument, as a bare call does, and takes the picked one's defaults and parameter names (`29599b3c5`, snippet `overloads_through_namespace_alias`).

### Phase 2 (Self-hosting) leftovers › Mid-IR and VM

- [x] **An unread array read or checked operation lost its run-time check**, **closed 2026-10-29** (opened 2026-10-25): `unused :: xs[10]` on a 3-element array ran to the end, DCE dropping a pure instruction nothing read. An instruction that may stop the program (`instruction_may_trap`, `vader/midir/analyses.vader`) now stays, as SPEC §2 *Run-time checks* says (`58ae67e64`, ADR 0117).
- [x] **Escape analysis marked arrays the backends never place on the stack**, **closed 2026-10-30** (opened 2026-10-25): the bytecode `array.new` has no stack form, so the pass seeds and rewrites struct allocations only, arrays keeping their part in the aliasing, and `$VADER_OPT_REPORT` no longer counts them (`33bd09418`).

### 3.4 Stdlib expansion

- [x] **No blocking sleep**, **closed 2026-11-01**: `std/time.sleep(d: Duration)`, over `nanosleep` / `Sleep`, and the async scheduler waits through it.

### 3.7 Tooling

- [x] **`lib/`: one multi-library root, and `toolchain/`, the public API outside the compiler**, **landed 2026-08-27, archived 2026-11-01**: phases 0 to 5 shipped, with the "multi-library namespaces" entry that was its phase 3. `stdlib/` became `lib/`. `toolchain/span`, `toolchain/ast` and `toolchain/build` (ex-`vader/hooks`) are the public API: `span` and `ast` import nothing from `vader/**`, and all 113 exports of `toolchain/ast` carry vaderdoc. Eight libraries left `std/` (`json`, `regex`, `semver`, `cli`, `crypto`, `base64`, `random`, `images/ppm`). The bundled root is searched ahead of the project, so a project module named `cli` no longer shadows the toolchain's, and the policy sites read `Module.origin` instead of testing a `std/` prefix. A bundle no longer ships the six front-ends (-622 KB). The open question, publish the AST or the resolved declaration, was settled by publishing the AST. The `libraries` manifest key waits for the package manager.
- [x] **`vader doc`: an API reference generated from vaderdoc**, **closed 2026-10-29** (opened 2026-10-26): `vader doc` indexes the vaderdoc of a tree, `--search` queries it in the terminal, `-o` writes a SvelteKit site and `--open` serves it. The `docs` CI job publishes the references of `lib/` and `vader/` beside the language site (`site/`), which renders SPEC one page per chapter. `--check` stays open.
- [x] **Static site: the syntax in chapters, carried by code**, **closed 2026-10-29** (opened 2026-08-27): `/learn/` walks the language in 12 chapters of short programs (`site/content/learn/`), each run by `tests/site_content.test.ts` against the output the page shows. Showing a module of the reader's own in chapter 10 stays open.
- [x] **GitHub Release on tag push**, **closed 2026-10-29, differently** (ADR 0116): the release is made from the Actions tab, which bumps the version, tags, and drafts the release with notes grouped by commit type.
- [x] **GitHub Actions matrix per OS**, **closed 2026-10-29** (ADR 0115): one leg per target builds once, then tests that build; macOS bundles without the suite, which runs locally before each push.
- [x] **ADR 0013 did not list `vader_environ` / `vader_ptr_at`**, **closed 2026-11-01**: ADR 0124 lists the eight accessors, and `vader.h` now declares them.

### 3.8 Language ergonomics

- [x] **Which integers may index**, **settled 2026-10-19** (idea, 2026-10-14): an index is any integer and a length an `i64` (ADR 0093, 0094). `xs[-1]` counting from the end stays open as its own entry.

### 3.10 WASM target

- [x] **Decide `usize` width**: moot, `usize` and `isize` left the language (ADR 0093, 0094); a length is an `i64` on every target.

## Archived from TODO.md, 2026-11-02

### Priority: next up

- [x] **Two copies of the flow-narrowing analysis**, **closed 2026-11-02** (opened 2026-09-24): a divergent guard (`if c { return }`) read the false side of its condition on its own (`push_guard_narrows`, `detect_is_narrow_for_block` and `BlockNarrow` in `vader/front/typecheck/statement_narrows.vader`). It now pushes `push_cond_narrows(c, false)`, as an `else` does. The true side of an `is` test took the guard's composition: what its complement leaves of the current narrowing (`matched_within`, `expr_if.vader`), a trait staying the trait. Four behaviours moved: past `if !(x is A || x is B) { return }`, `x` is `A | B`; a test of `A | B` after a guard that ruled `A` out holds `B`; past `if x !is Named { return }`, `x` is the trait `Named`, as in a then-branch (SPEC §3 *Type tests and narrowing*), where it used to be the union of the implementors; and a call in the right operand of a guard's `||` retires what the left operand narrowed, where the program used to read the stale field and stop at run time. The compiler's own typed AST is unchanged (snippet `guard_narrows_like_else`, fixture `t3009_narrowing_retired_by_a_possible_write`).

### Phase 2 (Self-hosting) leftovers: typecheck and lowering

- [x] **A conversion `into` a trait wins over the trait itself**, **closed 2026-11-02** (decided 2026-10-26): `try_into` (`vader/front/typecheck/coerce.vader`) tries the trait widening before `into_converting`, so a type that implements `Tr` and also has `Into<Tr>` enters a `Tr` slot as itself, as SPEC §4 *Type coercion via `Into`* states; an explicit `.into()` still runs the conversion. The compiler's own typed and lowered AST are unchanged (snippet `into_trait_already_implemented`).

### 3.7 Tooling

- [x] **Comments narrating a measurement**, **closed 2026-11-02**: nine comments in `vader/` (`pipeline/emit.vader`, `tools/cli/cmd_build.vader`, `emit/bytecode/retype.vader`, `emit/c/split.vader`, `emit/c/emit.vader`, `midir/value_return/struct_field_forward.vader`, `support/target/baked.vader`) gave a figure or a comparison as their reason; each now states the constraint alone. The two under `vader/tools/lsp/` stay open in TODO.md.
- [x] **The help text of `--cc` leaves out `$CC`**, **closed 2026-11-02** (found 2026-10-26): `build` and `doctor` give the default as "$CC, else cc (gcc on Windows)", the order `default_cc` follows.
- [x] **`vader doctor` reads `VADER_ASYNC_VIRTUAL_CLOCK=0` as off**, **closed 2026-11-02** (found 2026-10-26): a toggle of the table may read on whatever its value (`EnvToggle.any_value`), as the scheduler reads its clock and SPEC states ("set"); the collector's rule is `std/env::is_flag_value_on`.

### 3.8 Language ergonomics

- [x] **`std/iter` has no `min` / `max` terminal**, **closed 2026-11-02** (noted 2026-10-21): `min` / `max :: fn<T: Comparable>(self: Iterator<T>) -> T | null`, the first of equal elements. A float has no `Comparable` (NaN orders against nothing), so it waits for `min_by` / `max_by`.

## Archived from TODO.md, 2026-11-08

### 3.8 Language ergonomics

- [x] **`defer` unwinds on a stop, on both backends**, **closed 2026-11-08** (gap surfaced 2026-05-19): the VM drains each frame's pending defers on every trap; natively, `vader_unreachable` (`runtime/c/rt/defer_traps.c`) now drains the defer stack before `abort()` as `vader_trap` and `vader_panic` do, so a failed run-time check, a singleton called while it initialises or a trait call no dispatcher case covers runs the pending defers, as SPEC §7 *`defer`* states (fixture `tests/fixtures/unwind/out_of_range.vader`, `tests/panic_unwind.test.ts`). A stop still runs the defers of the task that stops alone (TODO.md §3.1).

## Archived from TODO.md, 2026-11-15

### Priority: next up

- [x] **`match` lowers to independent `if`s, never a `switch`**, **dropped 2026-11-15**: a `switch` would gain nothing at run time, `cc -O3` already turns the chain into jump tables (ADR 0014); the VM op was refused on its numbers, and the brace nesting past C11's 127 levels went with the `} else if` folding (`4455a0e6a`). What stays true for WASM is noted under 3.10. (noted 2026-08-28, user observation, confirmed on the emitted C). A six-arm `match` over an `enum(u8)` emits:

  ```c
  static vader_string_t mt_name(uint8_t l0) {
      if (l0 == INT32_C(0)) { return 1u; }
      if (l0 == INT32_C(1)) { return 2u; }
      ...
      vader_unreachable("unreachable return in mt$name");
  }
  ```

  `docs/ARCHITECTURE.md` (*Lowered AST*: "There is no decision-tree compilation") documents this as the deliberate lowering, so it is a debt taken knowingly, not an oversight.

  **The nuance that decides what to measure**: because every arm `return`s, these are semantically already an `else if` chain, control never falls through, so the *branch count* is not the cost. What is lost is the DENSITY information. `switch (l0)` over `0..5` tells the C compiler a jump table is legal; a run of comparisons leaves it to prove that, which gcc/clang often do for this exact shape but not always, and never once the values are sparse or the arms carry guards.

  **So the first move is a measurement, not a rewrite.** Compile a dense enum `match` at `-O3` and look for a jump table (`jmp *%rax` / `.rodata` offsets) versus a comparison chain. If the table is already there, this is worth nothing on the C backend and stays a note for the future WASM emitter, where `br_table` has to be chosen explicitly and nothing will infer it. If it is not, the fix is narrow: emit `switch` when every arm is a literal over one integer scrutinee, keep the `if` chain for everything else (type tests, guards, string arms, or-patterns). Cross-ref the bytecode side: the VM dispatches the same shape and has no table either.

  ⚠️ Not to be confused with a correctness matter: the chain is correct today, and `@partial` / T3013 exhaustiveness is unaffected either way.

  **The general form of the same work** is decision-tree compilation (Maranget): sharing tests across arms instead of re-testing the scrutinee per arm. Only worth it if the measurement above shows the chain costs something.

  **Where it stands (2026-11-15).** The measurement was made: a `br_table`-style op for the VM was refused on its numbers. The C half (`switch`) is undecided, and its strongest reason is gone: a long chain nested braces past the 127 levels C11 guarantees, and the `} else if` folding (`4455a0e6a`) brought the seed's deepest nesting down to 12. What is left is about 10 % of C bytes, not re-measured.
- [x] **Cut the Windows CI job: it alone sets the run's wall clock**, **dropped 2026-11-15**: the Windows leg no longer sets the run's wall clock: on run 43668207549 `windows-x64` takes 8 m 51 s and `linux-x64` 8 m 21 s, and the TS tests it cites left with Bun. (measured 2026-09-03, run #281). `Test (Windows)` takes 750 s against 232 s for `Test (Posix)` doing the same work, and the whole run is 12 m 35 s: everything else finishes inside its shadow. The cost is not one bad step, both halves are ~3× Posix: build 210 s vs 44 s, test 493 s vs 179 s. Windows is also the STABLE job (194-223 s / 487-523 s across runs #278-#281, ±6 %) while Posix swings ~1.9× on a burstable runner, so a Posix number read on its own says nothing.

  **Measured 2026-09-24** (`tools/ci-probe/probe.ps1`, runs #306-#308, both runners on the SAME CPU: EPYC 7763 or 9V74, 2 cores × 2 threads). The build part is explained: **(1) MinGW's gcc resolved `-flto=auto` to `make -j1`**, so the LTRANS -O3 pass ran on one core, LTO link 117 s against 30.7 s on Linux, `-flto=1` 116 s. Fixed by passing an explicit job count (`std/process::processor_count`, `2a503bfc1`). **(2) gcc mingw 15.2 is ~1.6-1.9× slower** than Linux's gcc 13.3 per unit of work, at equal scaling across cores: the toolchain, not us. Refuted: process spawn (9.6 ms vs 8.6 ms for `gcc --version`), Defender (off on the runner), SMT or a CPU quota (1→4 concurrent compiles scale ×1.69 vs ×1.72). Open: the TEST half (493 s vs 179 s) was not probed; `vader --version` spawn is 7.4 ms vs 1.6 ms and the file-system brick 2.3 s vs 0.54 s, which the suite pays thousands of times. The fix measured at 173 s against 326-335 s for the Windows seed build (run #309). The probes are out of the tree: `git show e07589aff:tools/ci-probe/probe.ps1` brings back the build one, `git show 3044b52db:tools/ci-probe/probe.ps1` the runtime / test-timing one. **Switched to clang (2026-09-24, ADR 0021)**: the image's LLVM aimed at its MinGW sysroot (`tools/ci/mingw-clang.ps1`) built the compiler in 125 s against 214 s for gcc on the same runner, and `vader build` now reads `CC` so the tests follow. Remaining: the test half, `hook_driver.test.ts` is its critical path, `vader_vm.test.ts` (6.6×) and `parity-cemit` (3.4×) are unexplained.

  **2026-10-29** (ADR 0115): the Linux leg now holds the build, the fixed point and the suite, and is the longer one on push runs (about 13 min). Re-measure before cutting anything on Windows.
- [x] **A tuple crossing a call boundary is a heap object: measured 2026-09-21, and the answer is `for c in s`, not `dtoa`.**, **closed 2026-11-15**: a tuple crossing a call travels as out-params (`2f9ea718e`, PR #12); `for c in s` went from 3.3x its hand-written loop to 1.16x. A `fn(...) -> [A, B]` allocates in the callee and returns `void*`; a `fn(p: [A, B])` makes the CALLER allocate. Either way the object is destructured on the receiving line and never retained.

  **What it costs: 3-5 ns per crossing**, measured three independent ways (a returned pair, a parameter pair, and the `utf8_decode_len` path, since replaced by `codepoint_at_byte`) and stable. GC pressure adds nothing on top: the collector is a copying Cheney, so an ephemeral tuple is never a survivor and is never traced.

  **Where it does NOT matter, both checked rather than assumed:**
  - `for [k, v] in m`: already stack-promoted. `escape.vader` sees the tuple built and destructured in one fn and emits a single `_storage` slot reused every iteration, zero `vader_gc_alloc`. The big producer is already free.
  - `dtoa` / `fmt_float`: inlining `umul128` by hand takes `f2s` from 3 allocations per float to 1, for **2.4 % against ±5 % of noise**. Not detectable. Same checksum (`425079331`), verified.
  - The compiler itself: only 12 fns in the whole tree return a tuple, none on a hot pass. The lexer, a hot pass, walks its source with `codepoint_at_byte`, which returns a pair: the C compiler keeps it in registers once inlined, and self-compilation did not move when it replaced `char_at_byte` (2026-10-14).

  **Where it does matter: `for c in s`, the plain way to walk a string.** 26.8 M codepoints, three shapes of the same loop:

  | | time | per codepoint |
  |---|---|---|
  | `for c in s` | 316 ms | |
  | manual loop calling `utf8_decode_len` (since replaced by `codepoint_at_byte`; tuple, no iterator) | 177 ms | tuple = **3.1 ns, 26 % of the run** |
  | manual loop, no tuple and no iterator | 95 ms | iterator = 5.1 ns, 44 % |

  So the idiom costs **3.3×** its hand-written equivalent, and the tuple is a quarter of that. **The iterator machinery is the bigger half**: whoever picks this up should take that first; the tuple is the second lever, not the first.

  **The shape to emit, if it is taken.** Out-params (`f(inA, inB, &outA, &outB)`) beat returning a flat struct by value on 8-byte tuples (16.4 ms vs 18.8 ms, because two `i32` packed in one register have to be unpacked) and tie past 16 bytes, where the C compiler inserts the same hidden pointer itself. Out-params are also uniform: no ABI threshold to track, no flat struct type to declare beside the GC one.

  **Where it belongs: midir, not `c_emit`.** The pattern is already visible there on both sides, the callee's `struct_new` has `return` as its only use, and every use of the caller's `call` is a `field_get`. That is the analysis `escape.vader` already performs, and doing it there means the VM benefits too instead of diverging from native.

  **The risk that decides whether it is worth it.** With `&outA`, the caller takes the address of a local; if the tuple carries a ref field (`[i32, string]`), that local must be a shadow-stack root BEFORE the call, initialised, or the collector scans an indeterminate slot. Today one root (the tuple pointer) covers it. A first cut restricted to all-primitive tuples sidesteps this entirely and still covers `codepoint_at_byte`.
- [x] **Warn on unused imports**, **closed 2026-11-15**: W0006 reports an import its file does not use (`00a65b154`, ADR 0132, fixture `w0006_unused_import`); the `import "p" { A, B }` form it cites is now R2033. Removing the import through "organize imports" stays open under 3.7 Tooling. (added 2026-06-07). An imported name that's never referenced in the file earns a compilation warning (new W-code). Covers both import forms : `import "path" { Name1, Name2 }` (each destructured name must be used at least once) and the namespace form `xx :: import "path"`, the binding `xx` must be referenced at least once (e.g. `xx.Member`), else the whole import is dead. Emit one warning per unused name, pointing at its import-list span. Update `SPEC.md` (imports section) in the same commit.
  - **Attempted 2026-06-17, reverted: blocked on reference-tracking.** First cut scanned `resolved.idents` (span→Symbol) for `ImportBinding`-kind values to build the "used" set, emitting W0006 for every unreferenced import binding in `resolved.symbols`. Minimal snippets passed (an unused `eprintln` flagged, a used `println` not: across value position, let-binding RHS, and type position). But on the real tree it **systematically false-positives** : `vader/front/lexer/keywords.vader` (40 LoC, **zero own imports**) reported 16 W0006, they were `vader/front/lexer`'s **sibling-file** imports, whose uses the resolver never recorded because **its body walker is structurally `files[0]`-only** (closed since, `docs/HISTORY.md`, "Harden multi-file module support"). Worse, single-file `vader/tools/cli/main.vader` reported 24 W0006 for top-of-file imports that are obviously used (`keys`, `values`, `resolve_module`, …), so `resolved.idents` is **not a reliable record of every use** even within one file (some expr/type positions never land there ; root not fully pinned). **Conclusion :** a sound W0006 needs comprehensive, **symbol-id-keyed** (not span-hashed) reference tracking that covers *every* file of a (folder) module and *every* reference position. That was the same gap as **"Harden multi-file module support"** (the `files[0]`-only body walker, now closed: `docs/HISTORY.md`, "Harden multi-file module support"). Retry on top of it, or as a dedicated full-AST name-collection walk (params/return/fields/alias-RHS/const-types/all bodies, across all files), not by scanning `resolved.idents`. Reverted cleanly (no W0006 in the tree).

### Phase 2 (Self-hosting) leftovers: typecheck and lowering

- [x] **Two copies of `json` under different module names panic `emit/bytecode/emit`**, **dropped 2026-11-15**: no longer reproduces: `json` beside a renamed copy builds and runs right, VM and native. (found 2026-10-14 while benchmarking): a program importing `json` and a renamed copy of it dies with "no field `ekeys` on `Map<string, …>` in `json$write_object`". Not reduced yet.
- [x] **(orig) Self-host closure capturing two free vars segfaults at runtime**, **dropped 2026-11-15**: no longer reproduces: a closure capturing a struct and a `Map` runs right, VM and native; the workaround comment in `vader/front/typecheck/cross_module.vader` is stale. (2026-05-25). While simplifying `vader/front/typecheck/cross_module.vader::pull_referenced_external_types` to route through the canonical `for_each_type` walker, replacing the explicit recursion with `for_each_type(t, (sub: Type) -> register_named_external(sub, entry, per_module))` made the self-host binary SIGSEGV (exit 139) at the first call. The only prior closure-with-capture in the tree (`vader/midir/lowered_walk.vader:222`) captures a single `ctx` struct ; my version captures two free vars (`entry: TypedProgram` and `per_module: Map(string, TypedProgram)`). Reverted to explicit per-variant recursion with a code comment pointing at this entry. Probable root cause : `vader/lower/closure_analysis.vader` + `LoweredMakeClosure` emit doesn't handle the second captured slot correctly, or the `$Cell_T` synthesis miscomputes the layout. Repro path : restore the `for_each_type` form in `cross_module.vader` (see git history of the 2026-05-25 fix commit), rebuild, run `./build/vader dump --stage=typed-ast vader/tools/cli/main.vader`. Until fixed, prefer the explicit walker shape OR bundle captured state into a single struct (the lowered_walk.vader pattern).
- [x] **(orig) Codegen: narrowed scrutinee miscompiles when an arm writes through it
      AND reassigns it**, **dropped 2026-11-15**: the workaround site is gone (`Map` is open-addressed) and the pattern runs right, VM and native. (2026-06-05). In `match cur { is Entry<K, V> -> { … } }`
      where the arm BOTH writes through the narrowed node (`cur.next = x`) AND
      reassigns the scrutinee (`cur = nxt`) in the same arm, a read of the
      narrowed `cur` (e.g. `cur.key`) compiles to a null deref: the emitted box
      reads the wrong field (observed tag = pointer low bits). Surfaced writing
      `Map.grow` (the resize chantier) ; worked around with a `match e :: …`
      header binding (`stdlib/std/collections/collections.vader`), reading/writing through
      the stable binding instead of `cur`. The sibling walks (`put` / `get` /
      `remove`) are unaffected: they reassign `cur` only after the last read.
      Real fix is in the narrowing → c_emit path : a flow-narrowed local that is
      reassigned later in its block must keep the narrowed representation for the
      reads that precede the reassignment.
- [x] **`a == b` on user structs → `a.equals(b)` lowering at typecheck**, **dropped 2026-11-15**: the TS parity it asked for left with `src/`; `materialize_default_members` runs at the resolver (`vader/front/resolver/impl_members.vader`). the expected lowering records the synthesised CallExpr / FieldExpr in `expr_types` at the BinaryExpr's span so the dump shows `bool` / `fn(Money) -> bool` / `Money` entries even though the source is just `a == b` (the TS reference impl did this). Self-host returns plain `bool` without the synth entries. Blocks `op_overload` lower-parity.
  - **Investigation 2026-05-26** : the visible divergence is downstream of a deeper issue. Vader's `materialize_default_members` ran at typecheck time AFTER the resolver (it now runs before it, `vader/front/resolver/impl_members.vader`: this investigation predates the move), so cloned `self` / `other` IdentExprs in the materialised body keep trait-source spans that aren't bound in the impl module's `resolved.idents`. The fix shape : run materialization at resolver time, INSIDE impl resolution (a `resolve_impl_decl`-time hook in `vader/front/resolver/resolve.vader`), so the cloned body gets walked + bound there. Effect : Vader's `lower_ident` hits `unresolved ident self` on every cloned receiver, the materialised fn dumps as `:?` everywhere, and the `a == b` → `a.equals(b)` rewrite degrades to a `.equals` FieldExpr call against an unreachable `self`. **Same root cause also blocks `custom_iter` / `custom_iter_generic` / `iter_defaults` / `trait_dispatch_generic_iter` / `for_in_iter_trait` lower-parity** (those pass typecheck-snapshot parity per the row above, but their lower.snapshot still diverges on the materialised-body `:?` entries). Proper fix : move `materialize_default_members` to a project-level resolver post-pass that knows the trait_decl (cross-module lookup) and walks the cloned bodies through the resolver to mint Local symbols + bind their cloned spans. Add a `find_foreign_ident_sym` in `vader/lower/expr.vader` so lower can fall back to the trait module's `idents` when the impl's map misses. Multi-day chantier. A local fix attempt (walk materialised body silently at typecheck) regressed 5 tests with bogus `:?` entries: reverted.
- [x] **An imported module's `@test` bodies leak generic instances into every build**, **closed 2026-11-15**: `0d915a15a` materialises a generic instance only where code builds it: a program importing `std/string` and `std/iter` carries no `Set__i32`, `Map__string__i32` nor `gen_state` in its C. (found 2026-10-02, re-measured 2026-10-10). A program importing `std/iter` whose `Iterator.next` stays virtual emits 4 dead `std_collections___gen_state_*_Iterator_next` plus `Set__i32` and `Map__string__i32`, instances from the imported modules' own tests: `@test` bodies are lowered even in a build, and every NULL-symbol fn they produce is seeded as a DCE root (`vader/lower/dce/dce.vader`). Fix: skip lowering `@test` bodies when `!keep_tests` (an M5xxx in a test body then goes unreported), or move `std/iter`'s `distinct`, the only reason it imports `std/collections`, into that module. **Re-seen 2026-10-20**: `c !in 'a'..='z'` in a `lib/std/string` test (`test_replace_chars_where`) puts `Range<char>`, `char.compare`, `char.step` and `next_scalar` in the lowering of every program that imports `std/string`; 18 snippet snapshots (`lower`, `bytecode`, `emit-c`) now pin them, with unchanged outputs, and will move back when this is fixed.
- [x] **A cross-target `@comptime` that reaches a `@target` body dies silently**, **closed 2026-11-15**: `bdd1ad3b0` runs a cross build's `@comptime` values with the build machine's bodies, and C4016 reports what it cannot reach; a `--target=windows-x86_64` dump from macOS bakes the date. (noted 2026-09-05). Dumping for one target from a host that is not it, where the closure holds a `@comptime` value calling a `@target`-split extern:
  ```
  vader dump --stage=bytecode --target=linux-x86_64 <snippet>   # run on Windows
  → no output at all, no diagnostic, exit 0
  ```
  A `@comptime` is folded on the machine the COMPILER runs on. The `@target` body it reaches is the one selected for the TARGET. So the host evaluates a call to `clock_gettime`, which Windows cannot resolve, and the evaluation takes the whole dump down without a word.
  Found because `std/time` briefly carried `@comptime BUILT_AT_SECONDS :: unix_seconds_now()`. `lib/random` imports `std/time`, so `std_random` and `ufcs_primitive_literal` (two snippets that never mention the clock) produced zero bytes on Windows CI while every other snippet dumped normally. Correlation verified on the guest: the two snippets pulling `std/time` gave 0 lines, two that do not gave 7 and 925. The constant is gone; the hole is not.
  Same family as the pinned-target-vs-host divergence that had Windows running the LINUX `temp_dir()` body.
  Two things to fix, and the first matters more:
  - **the silence.** An FFI resolution failure during comptime folding must be a diagnostic. Exit 0 with an empty dump is the worst possible answer, and it is what made this take a guest reproduction to find. Sibling of M5007.
  - **the semantics.** Either refuse a `@comptime` whose evaluation reaches a `@target` body when host ≠ target, or select the HOST's body for the folding (which changes what gets baked, and needs deciding rather than assuming).

### Phase 2 (Self-hosting) leftovers: self-host perf

- [x] **(idea 4, umbrella) Cut allocation volume → shrink the GC ~34 %**, **dropped 2026-11-15**: ideas 1, 2 and 3 are gone or archived, and the GC is about 2 % of the self-compile, which is work-bound; reprofile before opening a new allocation lever., ~37M objects/build;
      `minor_collect` 14.7 % even at big arenas. Driven by ideas 1/2/3 + `span_key` minting +
      per-block `out.push`. No single fix; landing 1/2/3 reduces it. Reprofile between rounds.
- [x] **(idea 3) Int-keyed side-tables → flat array / `IntMap`**, **dropped 2026-11-15**: `Map` is compact with an `i32` index, and a global array for `expr_types` measured neutral on the RSS and was reverted. (**to discuss**). Dense
      `Symbol.id`-keyed maps want a flat `T[]` (or `IntMap` for sparse): cheaper CPU + RAM.
      Crux from `project_compiler_intmap_b`: does the value de-erase. Overlaps the "shrink
      live-set" lever (b).
- [x] **Shrink the self-compile live set**, **dropped 2026-11-15**: lever (a) landed (`lower_to_entry`, `vader/pipeline/backend.vader`), `Entry<Any, Any>`, chained hashing, `run_cfg_stage` and `run_legacy_bytecode_stage` are gone, and the self-compile retains about 80 MB. (re-profiled 2026-06-05). At the
      **bytecode stage** (`VADER_GC_PROFILE=1 … dump --stage=bytecode
      vader/tools/cli/main.vader`, arenas young 256 MB / old 1536 MB) the live set is
      **~498 MB** (122 MB young + 376 MB old): the pipeline's high-water mark,
      vs **81 MB** at typed-ast (the working-set item in §3.5). **71 %** of it
      is `Map` machinery :
      - **ARRAY_BUF: 776 k buffers / 236.7 MB** (#1, 47 %) : variable-sized
        backing storage: `Map` bucket arrays + arrays + string bytes.
        (The profiler mislabeled this bucket `?` / `type_index 1343`: the
        ARRAY_BUF sentinel sits at index `vader_type_info_count` and the display
        only matched the `VADER_TYPE_INDEX_ARRAY_BUF` header tag. Fixed in
        `runtime/c/rt/gc_diag.c::vader_gc_profile_dump`.)
      - **`Entry<Any, Any>`, 1.61 M × 72 B / 116 MB** (#2) : every `Map`
        entry node, erasure-deduped to a single C type.
      - rest (~145 MB) : compiler IR (Position / Span / Type / CFG).

      Root cause is **cross-pass retention**, not the emitter : `run_source`
      (`vader/tools/cli/main.vader:248-264`), `run_cfg_stage` and
      `run_legacy_bytecode_stage` keep the whole `pipeline`
      (`loaded` + `typed` + `evaluated`: every per-module side-table
      `Map`) live through the entire lower → cfg → dce → escape → emit
      tail ; its only post-lower use is `entry_main_name(pipeline.typed,
      pipeline.loaded.entry)` at `:257`. So the typecheck-era maps coexist with
      the emitter's own tables at the peak. Candidate levers : (a) **DONE**, `run_source` now calls `lower_to_entry`,
      which drops the `typed` / `evaluated` / `loaded` pipeline before the
      CFG→emit tail ;
      (b) shrink the maps: span-key→i64, flat `Type[]` for dense `Symbol.id`-
      keyed maps, `IntMap(V)`, small-map specialisation (detailed under the §3.5
      working-set-reduction item). Orthogonal to the GC-arena-growth item above
      (that fixes the OOM trap, this shrinks what's retained).
- [x] **Map small-map specialisation**, **dropped 2026-11-15**: its premise is gone: `Map` is compact and open-addressed, its index allocated at the first insert. `std/collections/map.vader`
      uses chained HashMap with fixed bucket count. For the many
      maps that hold < 8 entries (per-module symbol caches, narrowing
      bindings, …) the bucket array + chain is overkill. A "small
      map" inline-array variant (linear scan up to N entries before
      switching to buckets) cuts allocation count.

### 3.7 Tooling

- [x] **CI review**, **closed 2026-11-15**: every gap it lists is closed or moot (the release job, the fixed point on each push, one build per target; Bun, `hook_driver.test.ts` and `VADER_TEST_GATE` are gone). The one live point, an unbuffered write per printed line, has its own entry. (added 2026-08-27, user request). Concrete gaps, measured on runs #208-#214:
  - ~~⚠️ **`stage1 == stage2` is verified only on tags and manual dispatch.** The `fixed-point` job is gated `if: github.event_name == 'workflow_dispatch' || startsWith(github.ref, 'refs/tags/')`, so a PR can break the fixed point (the invariant this whole self-hosted project rests on) and nothing says so until a release. Seed *freshness* is covered at push time by the local hook (`bootstrap/push.sh`), but the fixed point is not covered anywhere automatic. At minimum run it on pushes to `main`; it costs ~1m40s locally.~~ **CLOSED** (ADR 0006, then ADR 0115: a step of the Linux job on every push).
  - ~~**No release job exists yet**: see the item above, plus the bootstrap archive.~~ **CLOSED 2026-10-29** (ADR 0116).
  - **`test-windows` blocks since 2026-08-28**: `continue-on-error` removed after six green runs (231-236). A flake there now blocks a PR: that is the trade.
  - ~~**The compiler is rebuilt from the seed in every job**: 3m20s on Linux, 3m10-4m10s on Windows, three jobs per run. Caching keyed on the seed alone will not hit (stage1 compiles current sources, which change every commit), so the honest lever is elsewhere: `choco install mingw` costs a further ~50s per Windows run and is pinnable or cacheable.~~ **CLOSED 2026-10-29** (ADR 0115): one build per target and per push.
  - **Job durations, measured, and the cause fixed** (main #208 → branch #223, per-step times pulled from the Actions API): Test 6m55 → 8m18, Test (Windows) 8m16 → 11m47. Two things the totals hide. First, **the Windows job is the run's critical path** (707 s of a 713 s run), so it alone sets the number on the PR page. Second, **the delta is the SUITE step, not the build**: Windows 194 → 381 s and Linux 203 → 308 s, while the Windows bootstrap moved 223 → 252 s, inside its own run-to-run variance (±13 %). Cause: eight tests in `tests/hook_driver.test.ts` each compile a whole driver (≈ the whole compiler at -O0), and they ran **serially**, because `bun test --parallel` distributes by FILE, never within one. Fixed with `test.concurrent` on every test in that file behind a four-slot gate: 57 s → 18 s for the file, 75 s → 40 s for the local suite. Two facts that make the shape non-obvious, both measured: a single plain `test` left between two concurrent ones is a **barrier** that re-serialises the file, and Bun applies **no concurrency cap** of its own, hence the gate, since one driver build peaks at **815 MB RSS**. The corpus stays on every push.
  - **Windows I/O: a lead worth instrumenting, but NOT what made CI slower** (added 2026-08-27, user hypothesis). The suspicion is that the `_WIN32` I/O paths are badly implemented. Measured against it: profiling one driver build (`VADER_PROFILE=1`, `pascal_case_lint`) gives 7.12 s wall = **4.46 s in our own passes** (bytecode 1.76, typecheck 1.21, lower 0.62, cfg-dce 0.37) + **≈ 2.66 s of emit-C, `cc` and link**. Inside our passes, `load` (every file read of the whole tree) is **142 ms, 3.2 %**, so ≈ 2 % of the build: a Windows read path twice too slow buys 2 %, not 187 s. Two further counter-indications: on `main` the suite was **faster** on Windows than on Linux (194 s vs 203 s), and the Windows/Linux ratio for pure compile work on the same tree (the bootstrap) is 1.38× against 1.78× for the new work, a gap of the same order as the variance, on two runs. The dimensionally plausible suspect looked like mingw `gcc` over 12 MB of generated C plus Defender scanning every output: **and that was measured and refuted**, see the next bullet.
    - ~~**The defect the hypothesis did surface, and it is real**: `vader_write` (`runtime/c/vader_runtime.c`) does `fwrite` + **`fflush` on every call**, and `std/io::println` calls it **twice** (the message, then `"\n"`), so **two unbuffered write syscalls per printed line**. Cross-platform sloppiness whose cost is worst on a Windows pipe. Worth fixing for what it is (buffer, flush on exit / on a tty), not as a CI lever.~~ **Half CLOSED** (`eabac1626`): `vader_write` is gone and `println` writes `"${msg}\n"` in one `write(2)`. Still one unbuffered syscall per line.
    - **Measured on the runner, and both suspects are dead** (`windows-io-profile`, dispatch-only, run of 2026-08-27). Four builds of the compiler on `windows-latest`, the two variables crossed:

      | | mono | 8 units |
      |---|---|---|
      | Defender on | 30.2 s | 21.1 s |
      | Defender off (`Add-MpPreference -ExclusionPath`) | 30.4 s | 20.9 s |

      **Defender costs nothing** (0.2 s either way, inside the noise), so real-time scanning of the ~230 MB a job writes is not the tax. And **the split still wins on Windows** (30 → 21 s), so making `DRIVER_CC_UNITS` overridable would make things worse, not better: that idea is retired.

      What the table does establish is the honest hardware factor: the SAME build is 5.9 s locally (8 units) and 21.1 s there, so a runner is **≈ 3.5×** slower, full stop. An uncontended driven build on Windows costs **21 s**. Inside the suite it costs **139-272 s**, a **6.6× inflation** whose only remaining candidate is how much runs at once: `bun test` uses **4 workers on 4 cores**, `hook_driver` occupies one of them and puts 4 driver builds × `DRIVER_CC_UNITS` = 8 `cc` in flight (≈ 32 gcc + 4 × 815 MB of compiler), while the other three workers compile too. On 16 GB that is a paging story, not a scheduling one, which is why the local gate table (14 cores, oversubscription costing ~15 % CPU) does NOT transfer, and why lowering the gate was wrongly retired on that evidence.

      **Not measured, and no longer measurable as such**: the gate (`VADER_TEST_GATE`) went with `hook_driver.test.ts`. The driven builds are `tools/cli_tests/driver`, one case of the test runner, which runs its builds one after the other beside the other cases.
- [x] **Drop Bun: the last TypeScript in the project is the test harness**, **closed 2026-11-12**: the tests run in `tools/testrunner` and `tools/cli_tests/`, see the closing bullet. (added 2026-08-27, user request). `src/` is already gone (the compiler self-hosts from the C seed), so what remains is tooling: **5944 lines of TS**, of which **5047 across 24 files under `tests/`** (19 `.test.ts`) and 550 in `bench/`. Dependencies are just `@types/bun` + `typescript`. CI pulls `oven-sh/setup-bun@v2` in three jobs.
  - **What actually has to be rebuilt, since `vader test` does not cover it.** `vader test` runs colocated `@test` fns in the VM; the Bun suite does a different job: it drives the built CLI as a subprocess and compares committed snapshots per pipeline stage (`snapshot.test.ts`, 2498 assertions), runs VM/C-emit parity (`parity-broad`, `parity-cemit`), stages whole-project fixtures into temp dirs (`hook_driver`, `vader_lint`), speaks LSP and DAP over stdio (`lsp*.test.ts`, `dap.test.ts`), and asserts native-binary behaviour under GC env-vars (`membuf_gc`). So the port needs a harness with: subprocess control, snapshot diffing with readable output, per-test timeouts and a kill-timer, fixture staging, and file-level parallelism.
  - ⚠️ **The real cost is not the lines, it is that Bun is currently the independent observer.** It tests the compiler *without being* the compiler. A Vader harness runs on the binary it is testing, so a miscompilation can hide its own symptom: the exact trap already recorded this week, where a compiler with wrong `@comptime` tables kept producing them and three measurements were invalid until the binary was replaced. Decide deliberately: which binary runs the harness (the committed seed's stage0? a pinned release?), and what stays external as a cross-check. `bootstrap/verify.sh` (stage1 == stage2 + seed freshness) is Bun-free already and is the model.
  - **Sequencing that keeps the net up**: port the corpora that are pure data first (snapshot comparison and the diagnostics corpus are file-in / file-out and need no protocol work) and keep Bun for LSP/DAP and the harness's own kill-timer until last. `vader/tools/cli/cmd_test.vader` is the natural host for a `vader test --harness`-style runner; `std/process`, `std/io` and `std/task` already exist, and what is missing is a readable text diff.
  - **CLOSED 2026-11-12**: `tools/testrunner`, a runner in Vader with one worker process per core, checks what `snapshot.test.ts`, `vader_vm`, `parity-cemit` and the corpus drivers checked, and the end-to-end tests are `tools/cli_tests/` (the CLI, the build driver, the language server and the debug adapter over their standard streams). No test runs under Bun, in CI or locally. TypeScript left: `bench/` and `tests/leaks_check.ts` (`bun run test:leak`, a manual macOS audit), which the CI's `typecheck` job still checks.
- [x] **`tests/` is a catch-all: revisit the runners AND the test contents**, **closed 2026-11-12**: the corpora run in `tools/testrunner`, see the closing bullet. (added 2026-08-27, user request, after a session that made it worse; re-measured 2026-08-28 and it has GROWN). 28 files, 5 675 lines, and no way to tell what a `.test.ts` pins without opening it. `lsp.test.ts` is 1 340 lines, and NINE files now reach into the snippet corpus. ⚠️ **A `tests/README.md` was considered and REJECTED**: it would document the mess instead of fixing it, and the repo already carries enough index files. The measurements below exist so a future session does not have to re-derive them.
  - **The runners.** **Six drivers over ONE corpus**: the snippet corpus is driven by `snapshot.test.ts`, `parity-cemit`, `parity-broad`, `vader_vm`, `snippet_no_crash_snapshot` and `leaks_check`, six files, three naming schemes, and nothing says they share a corpus. Then four corpus drivers (`diagnostics-corpus`, `hook_driver`, `vader_lint`, `vader_e2e`) and **nine** feature-shaped e2e files (`lsp`, `lsp_diagnostics`, `dap`, `formatter`, `formatter_stdlib`, `cli_unknown_flag`, `vader_run_entry`, `membuf_gc`, `panic_unwind`). **The style guide documents five corpora and the directory shows 19 drivers**: the mapping is real but written nowhere, which is the actual cause of "no idea what this file tests". Two naming conventions coexist (snake_case for most, kebab-case for `parity-*` and the helpers) and they almost but not quite split test-from-helper: `diagnostics-corpus.test.ts` is kebab AND a test. `lsp.test.ts` is **1 316 lines**, a quarter of the directory. And there is no rule for **when to add a file rather than extend one**: this session put a resolver-diagnostic test inside `hook_driver` purely because it shared a setup need, which was defensible and entirely arbitrary.
  - ~~**152 tests pass without asserting anything.**~~ **STALE, checked 2026-08-28.** The `RUN_FMT_TESTS=1` gate is gone from both files: it went with `src/`, whose TS shim (~2-3 s per `fmt` call) was its only reason, and both headers say so in the past tense. Measured: `formatter.test.ts` + `formatter_stdlib.test.ts` now run **158 tests / 164 expect() calls in 1.63 s**. The count no longer lies. Kept as a record because the failure mode was real and is not detectable by reading a pass count: a gated test REGISTERS and PASSES, so it is invisible exactly where you would look.
  - **Other content rot, measured**: two headers still frame themselves against the decommissioned TS toolchain (`vader_e2e`, `vader_vm`); **two files with no header at all**: `snapshot.test.ts` and `snapshot.ts`, precisely the two whose names say least; and a curated allow-list that grows silently and is never revisited (`NO_OP_FILES`).
  - **CLOSED 2026-11-12**: the snippet corpus, the diagnostics and concurrency corpora, the `@test` of the modules and the checks of the repository's text run in the Vader test runner (`tools/testrunner`), one family per corpus, and every end-to-end test is a `@test` of `tools/cli_tests/<command>/`. No `.test.ts` is left: `tests/` holds the corpora and `leaks_check.ts`, a manual audit.
  - **What NOT to do**: subdirectories per corpus. It moves 19 files, needs Bun's discovery re-checked, and still does not say what a file pins: only which family it falls into.
- [x] **A `.virt` holding a module const of structs cannot be built to C**, **closed 2026-11-15**: `6102a314e` names a baked struct by type index: `module_storage`, `array_add_concat` and `array_push_all_const` dumped to `.virt` build to C and print their `vm.snapshot`. `c_emit: baked struct symbol_id N not in the module type table`. The `.virt` text carries no struct `symbol_id` (the reader falls back to `-1`), but a struct baked into `.rodata` needs one C-side. Affects `module_storage`, `module_const_mutability`, `array_add_concat`, `array_push_all_const`. Either the dump carries the symbol id, or `c_emit` keys baked structs on something the text preserves.
- [x] **LSP: a parameter decorator is coloured as the parameter**, **closed 2026-11-15**: since `f67fead6e` the parameter token sits on the name's span (`vader/tools/lsp/handlers/ast_tokens.vader`); a parameter decorator has no semantic token of its own, the TextMate grammar colours it. `@c_out out` gets one `parameter` token as long as the name, placed on `@c_` (`vader/tools/lsp/handlers/ast_tokens.vader` anchors at the param span start and does not walk parameter decorators).

### 3.10 WASM target

- [x] **Slot-typed numeric promotion verifier**, **closed 2026-11-15**: I7013 `StorageMismatch` (`vader/midir/verify.vader`, behind `--verify`) checks that a value agrees with its slot at the CFG level, for every backend. debug-only ; enforces op/slot agreement before emission.

## Archived from TODO.md, 2026-11-19

### Priority: next up

- [x] **Two inferred-return fns declared in reverse order leave a `?` type, and `run` panics**, **closed 2026-11-19** (found 2026-10-08): the two inference walks (returns only, then full) settled one level of forward reference, not two, so `h :: fn() = g()` read before `g` left `?` (`emit/bytecode/emit: no field n on ?`), and a chain `a -> b -> c` drew a false T3034 on `a`. A call to a function whose body gives its return now walks that body at once when the walk has not reached it (`settle_return`, `vader/front/typecheck/walk_bodies.vader`), as a const read before its turn is typed then; a call to one being walked is a recursion, the only T3034 left. Since ADR 0161 no module reads a return another infers.

### 3.1 Concurrency

- [x] **The task check knows its primitives by name**, **closed 2026-11-19** (noted 2026-11-16): `task_primitive` (`vader/core/types/task_runtime.vader`) matched the keys `std/task.launch`, `std/task.join`, `std/runtime/scheduler.park`... and a closed list named the shared structs, so renaming or moving one in the library dropped it from the analysis in silence. Each primitive now says what it is to a task with `@task_primitive`, and each shared struct carries `@task_shared`, two decorators private to `std/task` (`lib/std/task/decorators.vader`); a function that only forwards to a member of `Intrinsic` that parks is a gate by `intrinsic_parks` (ADR 0160).

## Archived from TODO.md, 2026-11-27

### Phase 2 (Self-hosting) leftovers: typecheck and lowering

- [x] **Reject a union whose variants share a representation**, **closed 2026-11-27** (decided 2026-10-26): T3151 (`7bf5700aa`, `vader/front/typecheck/tag_dispatch.vader`) refuses a union of two variants carried as one run-time type: a range type beside its integer (`Hour | u8`), a distinct beside its backing (`Path | string`), two distincts over one backing (`Meters | Seconds`). Enums were refused too until a boxed enum carried its own type ([ADR 0187](./adr/0187-a-boxed-enum-carries-its-own-type.md)): `Color | u8` and `Fruit | Color` are unions like any other. Fixture: `tests/diag_corpus/typecheck/t3151_union_variants_share_tag`.

## Archived from TODO.md, 2026-11-28

### Priority: next up

- [x] **A generic instance over a distinct runs the backing's impls**, **closed 2026-11-28** (found 2026-11-12): a `Map<UserId, i32>` whose `UserId :: i64` hashes and compares modulo 10 did not find `UserId(13)` after storing `UserId(3)`, because the instance was keyed with the distinct stripped (`rehash<i64, i32>`, calling `std.core.i64.hash`). A generic instance now keeps a distinct over a primitive, an enum or a machine integer as itself, and its body reaches the distinct's impls, its backing's for a trait the distinct does not implement ([ADR 0188](./adr/0188-a-generic-instance-keeps-a-scalar-distinct.md)). Snippet: `tests/snippets/distinct_keeps_its_impls_in_a_generic`.
- [x] **A union holding a distinct with its own `Display` is refused**, **closed 2026-11-28** (found 2026-10-02): `Meters | null` with `Meters :: f64` implementing `Display` raised T3086, since a boxed distinct carried its backing's tag. A boxed distinct over a primitive, an integer or an enum now carries a row of its own ([ADR 0189](./adr/0189-a-boxed-scalar-distinct-carries-its-own-type.md)): the union renders and dispatches through the distinct's impls, and `Path | string` and `Meters | Seconds` are unions like any other. Snippet: `tests/snippets/distinct_keeps_its_type_in_a_box`.
- [x] **`Path`, `Duration` and `Monotonic` print through their backing type**, **closed 2026-11-28** (noted 2026-10-21): `${d}` on a `Duration` gave `1500`, with no unit. A `Duration` now renders as `format` gives it (`42 ms`) and a `Monotonic` reading in exact nanoseconds (`1500 ns`), in a union too (`Duration | null`). A `Path` renders through `string`'s `Display` and implements `Into<string>`, so it flows into a `string` slot as it is: `Path.as_string` is gone, `string(p)` converts where no slot asks for a `string`.
- [x] **`JsonValue` has no `Display`**, **closed 2026-11-28** (noted 2026-10-21): `${json}` was T3018, `stringify` the only spelling. Each variant implements `Display` as its smallest JSON text, so `"${v}"` on a `JsonValue` is `stringify(v)`.

## Archived from TODO.md, 2026-12-06

### Phase 2 (Self-hosting) leftovers: typecheck and lowering

- [x] **The orphan rule exempts primitives, and misses prelude and wildcard-imported traits**, **closed 2026-12-06** (decided 2026-10-26: no exemption; ADR 0206): `bool implements Comparable -> 0` compiled in any module, then `true < false` stopped the VM. R2018 now reads the impl's names from what the body walk resolved, so a trait of the prelude or of a wildcard import is seen; a built-in type belongs to `std/core`; and an impl may also live with a type among the trait's arguments (`string implements Into<Label>`). `string implements Into<Iterator<char>>` and `Contains<string>` moved from `std/string` to `std/core` with the byte search they use, so `for c in s` and `in` need no import, and the two `string` exemptions of the `for` (`is_known_non_iterable`, the M5001 of `lower_for_in`) went. The snippet `_diag_orphan_impl_through_wildcard_imports` became the fixture `r2018_orphan_impl_through_a_wildcard_import`.

## Archived from TODO.md, 2026-12-22

### 3.11 Developer experience

- [x] **A compile error shows the source, underlined, and suggests a near name**, **closed 2026-12-22**: a type mismatch points at the value (`e775dc74a5`), an unknown name, member or variant offers the nearest one in reach (`56bfab01cf`, ADR 0261), and on a terminal the source line follows each diagnostic, underlined (`lib/toolchain/diagnostics/excerpt.vader`). The snapshots, a pipe and the language server get what they got before.

## Archived from TODO.md, 2026-12-28

### 3.11 Developer experience

- [x] **`vader test --watch`**, **closed 2026-12-28**: tests again the modules a changed file reaches (`vader/tools/cli/test_watch.vader`). The system wakes the command, through the new `std/fs/watch` (ADR 0262).

## Archived from TODO.md, 2026-12-29

### Typecheck and lowering

- [x] **An impl on a trait traps at its first call**, **closed 2026-12-29** (found the same day): refused at the declaration (T3159, ADR 0282); a function that takes the trait serves instead.
- [x] **An implicit call keeps the narrowings of field chains**, **closed 2026-12-29** (noted 2026-10-16): an operator, an index, an interpolation, a conversion or a `for` whose impl is Vader code ends them as a written call does (ADR 0281).
- [x] **Two tasks write one object through two arrays**, **closed 2026-12-29** (found 2026-12-22): T3129 through `push`, `push_all`, `clone`, `collect`, a map, a field or a function that copies (ADR 0280). Reading an element while its array grows is accepted.

## Archived from TODO.md, 2026-12-30

Closed by a review of the whole file, each entry replayed or read in the code at `40481f15e8`.

### Priority: next up

- [x] **`:=` on a local that is never reassigned**, **closed 2026-09-21**: W0015, 1,763 sites swept.
- [x] **UFCS / member dispatch: two hand-mirrored priority ladders**, **closed 2026-12-30** (design of 2026-07-27). The lowering reads the call the typecheck recorded (ADR 0056, 0057). A struct field comes before a function of its name (`7a4c43468`), a method taken as a value closes over its receiver (ADR 0103), a method call counts its arguments to pick an overload (`badcfb9eb9`, ADR 0290), and a receiver converts through a user `Into` (`65409ab6eb`).
- [x] **The C accessor of a singleton pays a GC frame on every call**, **closed 2026-11-17**: a call reads the instance in place once it is built (`81490a08dd`).
- [x] **A generic struct literal is not inferred from its fields**, **closed 2026-12-30**: it writes its type arguments, and T3105 refuses the bare form (`e660baff25`).
- [x] **`Name.Member` in an impl header and in an enum conversion**, **closed 2026-11-15**: `04ec3d4562`, `e183a93b6a`.
- [x] **A literal or enum pattern on a union is not matched against the variant it names**, **closed 2026-12-29**: `ace029968d`; same output on both backends.
- [x] **Comparing two variants of a union through a `Self` trait crashes natively**, **closed 2026-12-30**: such a union does not meet the bound (T3006, `1524c2d2a8`), and `equals` answers `false` across two variants.

### Typecheck and lowering

- [x] **Variant data cannot read a constant computed from another file's constant**, **closed 2026-12-30**: no longer reproduces, on either backend and whichever file comes first; the commit was not looked for.
- [x] **A range over a user type is typed `Range<i32>`**, **closed 2026-12-30**: `12b2f98589`; the loop asks for `Step`.
- [x] **Trait composition does not behave as reference §*Trait composition* says**, **closed 2026-12-30** (found 2026-10-20): a bound gives the members of every composed trait, and an impl on a type that lacks one is refused (T3006, `d43724db93`).
- [x] **`@internal` fields leak through `@fields`**, **closed 2026-12-30**: kept, and written in the reference (`7aa0534744`).
- [x] **The settle walk's leftovers: `reset_expr_tables`**, **closed 2026-11-19**: the return-only passes are gone, and the list with them (`7a218d165e`).

### Networking and web, performance

- [x] **WASI target, strings between Vader and JS, browser helpers**, **closed 2026-12-29**: ADR 0175 to 0179, 0277, 0279; `runtime/wasi/`, `runtime/browser/`. The HTTP client is `lib/http/http_client.vader` (ADR 0171).
- [x] **The buffer of `read_file_string` is sized from the open file**. The 16 MiB default stays open in TODO.md.
- [x] **Typecheck working set, parts I and II**: strings are atoms (ADR 0109), and `Map` holds its entries in place.
- [x] **C emission split per module**, **closed 2026-08-30**: the default. The type erasure of generic containers, paused on 2026-05-19, is dropped: its decorator and its document are gone.
- [x] **The bytecode keeps its structured control**: ADR 0175.

### Tooling

- [x] **An absolute path in `includePaths` is joined to the project's folder**, **closed 2026-12-05**: `322cb81c13`.
- [x] **LSP completeness roadmap**, **closed 2026-12-30** but for two requests, which keep an entry. The spurious L0005 on `'é'` was a stale server.
- [x] **LSP: hover and goto-definition on a call to an overload**, **closed 2026-11-28**: `b2b7770cb6`. The references of a struct field: `b76d96a519`.
- [x] **Structured `repair.id` on diagnostics**, **superseded** by the fixes a diagnostic carries (ADR 0191). Their JSON form is part of the `vader check` entry of §3.11.
- [x] **The portable API and the FFI for several targets**, **closed 2026-12-30** but for one question, which keeps an entry. `@target` picks a body, `VADER_OS` is baked for the target of the build and compares with `.Windows` without an import, and the default target is the host's. The Windows job is green since 2026-08-28.
- [x] **A `@c_struct` mirror field can be a nullable pointer**, **closed 2026-12-06**: `b5a0bd824d`, ADR 0203.
- [x] **A SQLite binding**, **closed 2026-12-13**: `third_party/sqlite`, `examples/sqlite_query` (`3eabcd0564`).
- [x] **Two LSP comments that narrated a measurement** are gone.

### Language ergonomics and type-first design

- [x] **Static-size arrays**, **closed 2026-12-13**: `T[N]` (`57d5d4b3a4`).
- [x] **Generators and the fusion of iterator chains**: generic generators, generators inlined where a loop consumes them (ADR 0064), the combinators of `std/iter` written as generators, terminals inlined. What is left keeps two entries.
- [x] **A diagnostic for a type used as a run-time value**, **closed 2026-12-30**: T3035 (`e660baff25`, ADR 0286).

### WASM target

- [x] **Encoder, emitter, `wasm` phase of the test runner, standard library, `--release` through `wasm-opt`, `--target=wasi-wasm32`**, **closed 2026-12-29**: `vader/emit/wasm/`, `vader/pipeline/wasm_tools.vader`; the `.wit` files are read (ADR 0178, 0179). A function goes to the host by `@published` (ADR 0279, 0283), all but from a WASI component, which keeps an entry.
- [x] **The `align` of the multi-byte memory ops**: the encoder writes the natural one, a hint that WebAssembly lets an unaligned access miss.

## Archived from TODO.md, 2026-12-31

### Priority: next up

- [x] **A duplicate inside one or-pattern passes in silence**, **closed 2026-12-31** (found 2026-09-21): W0014 names the second `Cat` of `is Cat | Cat`, of `null | null` and of `"a" | "a"`. The other half of the entry, W0005 on a statement `match`, stays open.

### Typecheck and lowering

- [x] **A path imported twice in one file is accepted**, **closed 2026-12-31** (decided 2026-10-26): R2032 whatever the two forms, and it leads to the first import. Fifteen files of the tree imported a path twice, most of them `vader/core/bytecode` unqualified and as `Bc`.
- [x] **`==` between two kinds no rule covers is accepted**, **closed 2026-12-31** (found 2026-10-26): `A.Red == B.Red`, an enum or a tuple beside another kind are T3001; a distinct still compares with its backing.

- [x] **`is Trait` on a struct ignores the bounds of a generic impl**, **closed 2026-12-31** (found 2026-10-26): a `Box<bool>` is no `Show` when `Box<T> implements<T: Show> Show`, in the narrowing as at run time, and a test the tag cannot answer is T3087 (ADR 0301).

- [x] **An array held as a trait value answers no to the test of another trait**, **closed 2026-12-31** (found 2026-12-31): the lowering pairs the arrays held as a trait, or by an erased type parameter, with the traits tested on one (ADR 0301).

- [x] **A trait default naming another parameter of the trait is not substituted**, **closed 2026-12-31** (found 2026-12-31): `Conv<i32>` is `Conv<i32, i32>` with `Conv :: trait<From, To = From>`.

### Mid-IR and VM

- [x] **`%` on `f64` emits the integer remainder**, **closed 2026-12-31** (found 2026-10-25): it calls `float_remainder` of `std/core`, written in Vader, so every target gives the same bits; the remainder is exact and has the sign of the dividend.

### Stdlib expansion

- [x] **The lazy combinators missing from `std/iter`**, **closed 2026-12-31** (noted 2026-10-02): `map_not_null`, `flatten`, `distinct_by`, `tap`, and `first` on an iterator.

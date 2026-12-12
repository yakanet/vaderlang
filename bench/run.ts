// Bench harness: drives every Vader / Bun-TS / Go implementation of each
// workload through `spawnSync`, captures wall-clock time, and prints a
// comparison table. Exits non-zero if any (workload, implementation) time
// regresses by more than `THRESHOLD` against the baseline committed at
// `bench/baseline.json` (overridable via `BENCH_BASELINE` env var).
//
// Usage :
//   bun bench/run.ts                  # measure + compare to baseline
//   bun bench/run.ts --update         # write current measurements as baseline
//                                     # (with --workload, only those rows)
//   bun bench/run.ts --runs=5         # override default 10 timed runs
//   bun bench/run.ts --workload=mandelbrot   # narrow to a single workload

import { spawnSync } from "node:child_process";
import { existsSync, mkdirSync, readFileSync, writeFileSync } from "node:fs";
import { join } from "node:path";

const REPO = import.meta.dir.replace(/\/bench$/, "");
const BASELINE_PATH = process.env.BENCH_BASELINE ?? join(REPO, "bench", "baseline.json");
const THRESHOLD = 0.15;       // 15 % regression triggers a non-zero exit
                              // Tight enough to catch real regressions ; loose enough that
                              // a single sample blip on a < 20 ms native workload doesn't
                              // flip CI red.
const MIN_REGRESSION_MS = 5;  // Skip regression detection on measurements faster
                              // than this: OS scheduling noise routinely accounts
                              // for ±1 ms which is > 15 % of a 5 ms sample.

interface Args { runs: number; update: boolean; workloads: string[] | null }

function parseArgs(): Args {
  let runs = 10, update = false;
  let workloads: string[] | null = null;
  for (const a of process.argv.slice(2)) {
    if (a === "--update") update = true;
    else if (a.startsWith("--runs=")) runs = Number(a.slice(7));
    else if (a.startsWith("--workload=")) workloads = a.slice(11).split(",");
    else { console.error(`unknown arg: ${a}`); process.exit(2); }
  }
  return { runs, update, workloads };
}

interface Workload {
  readonly name: string;
  /** Long-form description for README/table headers. */
  readonly description: string;
  /** Substring expected in every implementation's stdout: guards against
   *  silent algorithmic divergence. */
  readonly outputMatch: string;
  /** Caps the timed runs of a workload whose single run takes seconds, where
   *  the minimum settles within a handful of samples. */
  readonly maxRuns?: number;
  /** The core counts a workload that spreads tasks over the cores runs at, one
   *  row each, every runtime given that many cores. Without it, a workload runs
   *  once with each runtime's own default. */
  readonly threads?: readonly number[];
}

const WORKLOADS: readonly Workload[] = [
  { name: "mandelbrot",     description: "240×180 grid, max 500 iter per pixel",     outputMatch: "mandelbrot" },
  { name: "primes",         description: "trial division up to N = 1 000 000",       outputMatch: "primes" },
  { name: "iter_chain",     description: "Σ x² for even x in [0, 1 000 000)",        outputMatch: "iter_chain" },
  { name: "binary_trees",   description: "balanced tree depth=17 (262 143 nodes)",   outputMatch: "binary_trees" },
  { name: "string_builder", description: "append a 45-char fragment 80 000 times",   outputMatch: "string_builder" },
  { name: "map_iter",       description: "1 000 outer × 1 000 inner map iter (1 M visits)", outputMatch: "map_iter" },
  { name: "arr_rw",         description: "1024-elt i32[] read-modify-write, 100k passes",   outputMatch: "arr_rw" },
  { name: "arr_set",        description: "arr_rw bounded by a.len()",                      outputMatch: "arr_set" },
  { name: "arr_map",        description: "Σ square(a[i]) via a.map(f) fused iter (BCE)",       outputMatch: "arr_map" },
  { name: "arr_collect",    description: "a.filter(p).map(f).collect(), 40k passes", outputMatch: "arr_collect" },
  { name: "arr_push",       description: "20 M i32 pushes (200 × 100k), grow + GC churn",    outputMatch: "arr_push" },
  { name: "str_concat",     description: "300k × build a 13-byte string by repeated +",      outputMatch: "str_concat" },
  { name: "interp",         description: "200k × format 3 ints via ${} interpolation",       outputMatch: "interp" },
  { name: "hashmap",        description: "8 rounds of insert/lookup/delete/probe over 100k keys", outputMatch: "hashmap" },
  { name: "ackermann",      description: "Σ A(3,n) for n in [0,9], pure recursion",          outputMatch: "ackermann" },
  { name: "wordcount",      description: "scan a 1.76 MB ASCII buffer 15× counting words/lines", outputMatch: "wordcount" },
  { name: "quicksort",      description: "in-place median-of-three quicksort of 1 M i32",     outputMatch: "quicksort" },
  { name: "wordfreq",       description: "300k tokens sliced from bytes into a string-keyed map", outputMatch: "wordfreq" },
  { name: "shapes",         description: "12 M trait calls over 3 cycled concrete types",         outputMatch: "shapes" },
  { name: "tree_eval",      description: "40 walks of a 262 k-node expression tree via match",    outputMatch: "tree_eval" },
  { name: "matmul",         description: "260×260 i64 matrix multiply over nested arrays",        outputMatch: "matmul" },
  { name: "closures",       description: "6 M calls through a captured cell + 500 environments",  outputMatch: "closures" },
  { name: "fmt_float",      description: "60 k shortest round-trip float renderings (Schubfach)",       outputMatch: "fmt_float" },
  { name: "task_switch",    description: "10 k task launches and joins + 300 k round trips",     outputMatch: "task_switch" },
  { name: "parse_float",    description: "655 k correctly-rounded decimal → f64 parses",         outputMatch: "parse_float" },
  { name: "sort_by",        description: "24 stable comparator sorts of 20 k i64",               outputMatch: "sort_by" },
  { name: "split_join",     description: "24 × split a 20 k-field line, filter, rejoin",         outputMatch: "split_join" },
  // Tasks on several cores: one row per core count.
  { name: "tasks_compute",  description: "16 tasks search 2 M Collatz chains, no allocation",    outputMatch: "tasks_compute", maxRuns: 5, threads: [1, 2, 4, 8] },
  { name: "tasks_alloc",    description: "16 tasks build and join 480 k short strings",          outputMatch: "tasks_alloc",   maxRuns: 5, threads: [1, 2, 4, 8] },
  { name: "tasks_pool",     description: "8 workers take 20 k jobs from one channel",            outputMatch: "tasks_pool",    maxRuns: 5, threads: [1, 2, 4, 8] },
  { name: "tasks_locked",   description: "8 tasks run 160 k bodies, each under its own lock",   outputMatch: "tasks_locked",  maxRuns: 5, threads: [1, 2, 4, 8] },
  { name: "tasks_launch_join",   description: "8 chains each launch and join 50 k tiny tasks",          outputMatch: "tasks_launch_join",   maxRuns: 5, threads: [1, 2, 4, 8] },
  { name: "tasks_divide",        description: "divide and conquer over 2 M terms, 16 k tasks",          outputMatch: "tasks_divide",        maxRuns: 5, threads: [1, 2, 4, 8] },
  { name: "tasks_shifting_load", description: "64 servers, 8 random ones busy each of 200 rounds",      outputMatch: "tasks_shifting_load", maxRuns: 5, threads: [1, 2, 4, 8] },
  { name: "tasks_many_waiting",  description: "10 k parked tasks woken 20 times each",                  outputMatch: "tasks_many_waiting",  maxRuns: 5, threads: [1, 2, 4, 8] },
  // plb2 (github.com/attractivechaos/plb2) at its published sizes, so the rows
  // compare with its own tables: one to three seconds a run.
  { name: "plb2_nqueen", description: "plb2: count the 15-queens solutions by bitmask backtracking",  outputMatch: "plb2_nqueen", maxRuns: 5 },
  { name: "plb2_matmul", description: "plb2: 1500×1500 f64 matrix multiply, i-k-j loop order",       outputMatch: "plb2_matmul", maxRuns: 5 },
  { name: "plb2_sudoku", description: "plb2: 20 hard sudokus solved 200 times by exact cover",         outputMatch: "plb2_sudoku", maxRuns: 5 },
  { name: "plb2_bedcov", description: "plb2: cover of 1 M intervals against an implicit interval tree", outputMatch: "plb2_bedcov", maxRuns: 5 },
  // VM-only : programs sized for the bytecode interpreter, which runs them one to
  // two orders of magnitude slower than native code. Only `vader-vm` has a source
  // for them (`bench/vm/<name>/`), so the other columns stay empty.
  { name: "vm_fib",    description: "fib(32), doubly recursive",                    outputMatch: "vm_fib" },
  { name: "vm_loop",   description: "30 M iterations of integer arithmetic",        outputMatch: "vm_loop" },
  { name: "vm_arr",    description: "1024-elt i32[] read-modify-write, 5k passes",  outputMatch: "vm_arr" },
  { name: "vm_field",  description: "5 M struct field read-modify-writes",          outputMatch: "vm_field" },
  { name: "vm_str",    description: "300 k StringBuilder appends with ${}",         outputMatch: "vm_str" },
  { name: "vm_map",    description: "4 × 50 k Map inserts + lookups",               outputMatch: "vm_map" },
  { name: "vm_shapes", description: "1 M trait calls over 3 cycled concrete types", outputMatch: "vm_shapes" },
  // Vader-only : compiler THROUGHPUT, not generated-code runtime. Times a full C
  // emission of the self-hosted compiler (~30 kLoC): the largest realistic input,
  // and the one thing the runtime-only workloads above can't catch (an O(n²) crept
  // into a typecheck / lower / emit pass). `--emit=c --release` stops after the
  // compiler's own passes (no cc / linker time, no `#line` bloat). stdout is empty
  // (the "wrote" line is on stderr) so `checksum` is "" ; the exit-0 guard in
  // `timedRun` already asserts the compile succeeded. NB: this time GROWS as the
  // compiler grows: re-baseline (`--update`) after a large feature lands, the way
  // the bootstrap seed is refreshed.
  { name: "selfcompile_c",  description: "emit C for the whole self-hosted compiler (~30 kLoC)", outputMatch: "" },
];



interface Impl {
  readonly name: string;
  /** Path (relative to the repo root) to this impl's source for a workload.
   *  An impl whose source is absent is silently skipped for that workload,
   *  so a workload that ships only a subset of language ports still works,
   *  its row showing just the columns it has. */
  source: (workload: string) => string;
  /** Optional one-shot build step. Runs once per workload up-front, before
   *  any timed runs ; all `build` invocations are scheduled together via
   *  `Promise.all` so independent compilers (Vader native + Go) can use
   *  every available core. Measurements remain serial: concurrent
   *  CPU-bound timed runs would contend on caches / thermal headroom and
   *  destroy the signal. */
  build?: (workload: string) => Promise<void>;
  /** Command + args to invoke for a single timed run. */
  run: (workload: string) => { cmd: string; args: readonly string[] };
  /** The environment that gives this runtime `threads` cores for its tasks,
   *  added to the harness's own on a row of a workload with `threads`. */
  threadsEnv?: (threads: number) => NodeJS.ProcessEnv;
}

/** The Bun source of a workload: its TypeScript port, or the upstream
 *  JavaScript a workload taken from another suite keeps as it was written. */
function bunSource(workload: string): string {
  const ts = `bench/${workload}/${workload}.ts`;
  if (existsSync(join(REPO, ts))) return ts;
  return `bench/${workload}/${workload}.js`;
}

/** True when `impl` has a source file for `workload` under the repo. */
function implHasSource(impl: Impl, workload: string): boolean {
  return existsSync(join(REPO, impl.source(workload)));
}

async function runBuild(cmd: string, args: readonly string[], label: string): Promise<void> {
  // Pipe stdio so a build's chatter doesn't interleave line-by-line with
  // a sibling build's. We swallow the output on success ; on failure we
  // surface it together with the failure marker.
  const proc = Bun.spawn([cmd, ...args], {
    cwd: REPO, stdout: "pipe", stderr: "pipe",
  });
  const [stdout, stderr, code] = await Promise.all([
    new Response(proc.stdout).text(),
    new Response(proc.stderr).text(),
    proc.exited,
  ]);
  if (code !== 0) {
    process.stderr.write(stdout);
    process.stderr.write(stderr);
    throw new Error(`${label} failed (exit ${code})`);
  }
}

const IMPLS: readonly Impl[] = [
  {
    name: "vader-native",
    // `selfcompile_c` is special : its source IS the compiler entry, and the
    // TIMED run is the emit itself (no separate build step, no per-workload
    // binary). Every other impl lacks a `bench/selfcompile_c/*` source, so they
    // are silently skipped and the row shows only this column.
    source: (w) => w === "selfcompile_c" ? "vader/tools/cli/main.vader" : `bench/${w}/${w}.vader`,
    build: (w) => w === "selfcompile_c"
      ? Promise.resolve()
      : runBuild("./build/vader", ["build", "--emit=executable", "--release", `bench/${w}/${w}.vader`], `vader build for ${w}`),
    run: (w) => w === "selfcompile_c"
      // No `--no-split`: this measures the DEFAULT emission, which is what every
      // real caller takes. The baseline was recorded on the single-TU path and is
      // updated with this change rather than the measurement bent to fit it.
      ? { cmd: "./build/vader", args: ["build", "--emit=c", "--release", "--out=build/_bench_selfcompile", "vader/tools/cli/main.vader"] }
      : { cmd: `./bench/${w}/${w}`, args: [] },
    threadsEnv: (threads) => ({ VADER_THREADS: String(threads) }),
  },
  {
    name: "vader-vm",
    source: (w) => `bench/vm/${w}/${w}.vader`,
    // Compiled once up front, so the timed run is the VM alone.
    build: (w) => {
      mkdirSync(join(REPO, "build", "_bench_vm"), { recursive: true });
      return runBuild(
        "./build/vader",
        ["build", "--emit=bytecode-text", "-o", `build/_bench_vm/${w}.virt`, `bench/vm/${w}/${w}.vader`],
        `vader bytecode build for ${w}`,
      );
    },
    run: (w) => ({ cmd: "./build/vader", args: ["run", `build/_bench_vm/${w}.virt`] }),
  },
  {
    name: "bun-ts",
    source: bunSource,
    run: (w) => ({ cmd: "bun", args: [bunSource(w)] }),
    threadsEnv: (threads) => ({ BENCH_THREADS: String(threads) }),
  },
  {
    name: "go",
    source: (w) => `bench/${w}/${w}.go`,
    build: (w) => runBuild("go", ["build", "-o", `bench/${w}/${w}_go`, `bench/${w}/${w}.go`], `go build for ${w}`),
    run: (w) => ({ cmd: `./bench/${w}/${w}_go`, args: [] }),
    threadsEnv: (threads) => ({ GOMAXPROCS: String(threads) }),
  },
  {
    name: "java",
    source: (w) => `bench/${w}/${w}.java`,
    build: (w) => runBuild("javac", ["--release", "25", "-d", `bench/${w}`, `bench/${w}/${w}.java`], `javac for ${w}`),
    run: (w) => ({ cmd: "java", args: ["-cp", `bench/${w}`, w] }),
    // The parallelism caps the carriers of the virtual threads; the processor
    // count caps the JIT and GC threads too, as GOMAXPROCS does Go's.
    threadsEnv: (threads) => ({
      JAVA_TOOL_OPTIONS: [
        process.env.JAVA_TOOL_OPTIONS ?? "",
        `-Djdk.virtualThreadScheduler.parallelism=${threads}`,
        `-XX:ActiveProcessorCount=${threads}`,
      ].join(" ").trim(),
    }),
  },
];

interface SampleResult {
  readonly workload: string;
  /** The cores every runtime had, null for a workload with no `threads`. */
  readonly threads: number | null;
  /** Keys the table and the baseline, see `rowKey`. */
  readonly row: string;
  readonly impl: string;
  readonly medianMs: number;
  readonly minMs: number;
  readonly samplesMs: readonly number[];
  readonly checksum: string;
}

/** The row of `workload` at `threads` cores: its name alone for a workload with
 *  no `threads`. Keys the table and the baseline. */
function rowKey(workload: string, threads: number | null): string {
  return threads === null ? workload : `${workload}@${threads}`;
}

function timedRun(impl: Impl, workload: string, runEnv: NodeJS.ProcessEnv): { ms: number; stdout: string } {
  const { cmd, args } = impl.run(workload);
  const start = performance.now();
  const r = spawnSync(cmd, args, { cwd: REPO, encoding: "utf8", env: runEnv });
  const ms = performance.now() - start;
  if (r.status !== 0) {
    throw new Error(`${impl.name} ${workload} exited ${r.status}: ${r.stderr ?? ""}`);
  }
  return { ms, stdout: r.stdout ?? "" };
}

function median(xs: readonly number[]): number {
  const sorted = [...xs].sort((a, b) => a - b);
  const m = sorted.length;
  return m % 2 === 1 ? sorted[(m - 1) >>> 1]! : 0.5 * (sorted[m / 2 - 1]! + sorted[m / 2]!);
}

function measure(impl: Impl, workload: Workload, runs: number, threads: number | null): SampleResult {
  // Build steps already ran upfront in parallel, see `buildAll` below.
  // One warmup invocation so JIT-ish runtimes (Bun) and OS caches are warm,
  // then `runs` measured samples, capped by the workload's `maxRuns`.
  const env = threads === null || impl.threadsEnv === undefined
    ? process.env
    : { ...process.env, ...impl.threadsEnv(threads) };
  timedRun(impl, workload.name, env);
  const samples: number[] = [];
  let lastStdout = "";
  const timedRuns = Math.min(runs, workload.maxRuns ?? runs);
  for (let i = 0; i < timedRuns; i++) {
    const { ms, stdout } = timedRun(impl, workload.name, env);
    samples.push(ms);
    lastStdout = stdout;
  }
  const line = lastStdout.split("\n").find((l) => l.includes(workload.outputMatch.split(" ")[0]!)) ?? "";
  return {
    workload: workload.name,
    threads,
    row: rowKey(workload.name, threads),
    impl: impl.name,
    medianMs: median(samples),
    minMs: Math.min(...samples),
    samplesMs: samples,
    checksum: line.trim(),
  };
}

/** A cell of the table: the best time, and on a row at several cores, how many
 *  times faster than the same run on one core when it was measured. */
function formatCell(r: SampleResult, results: readonly SampleResult[]): string {
  const time = `${r.minMs.toFixed(1)} ms`;
  if (r.threads === 1) return time;
  const single = results.find((x) => x.workload === r.workload && x.impl === r.impl && x.threads === 1);
  if (single === undefined) return time;
  return `${time} (x${(single.minMs / r.minMs).toFixed(1)})`;
}

function formatTable(results: readonly SampleResult[]): string {
  const rows = [...new Set(results.map((r) => r.row))];
  const impls = [...new Set(results.map((r) => r.impl))];
  const lines: string[] = [];
  lines.push(`| workload | ${impls.join(" | ")} |`);
  lines.push(`|---|${impls.map(() => "---").join("|")}|`);
  for (const key of rows) {
    const row = impls.map((i) => {
      const r = results.find((x) => x.row === key && x.impl === i);
      return r ? formatCell(r, results) : "-";
    });
    lines.push(`| **${key}** | ${row.join(" | ")} |`);
  }
  return lines.join("\n");
}

/** We baseline on `min(samples)` rather than the median : these workloads
 *  finish in 20-100 ms on JIT'd / natively-compiled peers, so run-to-run
 *  variance from GC pauses and OS scheduling routinely exceeds the 10 %
 *  regression threshold. `min` reflects the best-case CPU path, which is
 *  what we actually care about when checking for perf changes. */
interface BaselineEntry { minMs: number; checksum: string }
type Baseline = Record<string, Record<string, BaselineEntry>>;

function loadBaseline(): Baseline | null {
  if (!existsSync(BASELINE_PATH)) return null;
  return JSON.parse(readFileSync(BASELINE_PATH, "utf8")) as Baseline;
}

/** Writes the measured rows in `WORKLOADS` order, the rows of a workload with
 *  `threads` in the order it lists them. A run narrowed by `--workload` keeps
 *  every row it did not measure from `previous`. */
function writeBaseline(results: readonly SampleResult[], previous: Baseline | null): void {
  const fresh: Baseline = {};
  for (const r of results) {
    fresh[r.row] ??= {};
    fresh[r.row]![r.impl] = { minMs: r.minMs, checksum: r.checksum };
  }
  const out: Baseline = {};
  for (const w of WORKLOADS) {
    for (const threads of w.threads ?? [null]) {
      const key = rowKey(w.name, threads);
      const row = fresh[key] ?? previous?.[key];
      if (row !== undefined) out[key] = row;
    }
  }
  writeFileSync(BASELINE_PATH, JSON.stringify(out, null, 2) + "\n");
}

function compareWithBaseline(results: readonly SampleResult[], baseline: Baseline): { regressions: string[]; checksumDrift: string[] } {
  const regressions: string[] = [];
  const checksumDrift: string[] = [];
  for (const r of results) {
    const ref = baseline[r.row]?.[r.impl];
    if (ref === undefined) continue;
    if (ref.checksum !== r.checksum) {
      checksumDrift.push(`${r.row}/${r.impl}: baseline "${ref.checksum}" vs current "${r.checksum}"`);
    }
    if (ref.minMs < MIN_REGRESSION_MS) continue;
    const ratio = r.minMs / ref.minMs - 1;
    if (ratio > THRESHOLD) {
      regressions.push(`${r.row}/${r.impl}: ${r.minMs.toFixed(1)} ms vs ${ref.minMs.toFixed(1)} ms baseline (+${(ratio * 100).toFixed(1)} %)`);
    }
  }
  return { regressions, checksumDrift };
}

async function buildAll(workloads: readonly Workload[]): Promise<void> {
  const tasks: Promise<void>[] = [];
  for (const w of workloads) {
    for (const impl of IMPLS) {
      if (!impl.build) continue;
      if (!implHasSource(impl, w.name)) continue;
      tasks.push(impl.build(w.name));
    }
  }
  if (tasks.length === 0) return;
  console.log(`# building ${tasks.length} artefacts in parallel ...`);
  const start = performance.now();
  await Promise.all(tasks);
  console.log(`# build done in ${((performance.now() - start) / 1000).toFixed(1)} s`);
}

async function main(): Promise<void> {
  const args = parseArgs();
  const workloads = args.workloads === null
    ? WORKLOADS
    : WORKLOADS.filter((w) => args.workloads!.includes(w.name));
  await buildAll(workloads);
  const results: SampleResult[] = [];
  for (const w of workloads) {
    for (const threads of w.threads ?? [null]) {
      for (const impl of IMPLS) {
        if (!implHasSource(impl, w.name)) continue;
        console.log(`# ${rowKey(w.name, threads)}/${impl.name} ...`);
        const r = measure(impl, w, args.runs, threads);
        results.push(r);
        console.log(`  median ${r.medianMs.toFixed(1)} ms  min ${r.minMs.toFixed(1)} ms  ${r.checksum}`);
      }
    }
  }
  console.log("");
  console.log(formatTable(results));
  console.log("");

  const baseline = loadBaseline();
  if (args.update) {
    writeBaseline(results, baseline);
    console.log(`wrote baseline to ${BASELINE_PATH}`);
    return;
  }

  if (baseline === null) {
    console.log(`no baseline at ${BASELINE_PATH} (run with --update to create one)`);
    return;
  }
  const { regressions, checksumDrift } = compareWithBaseline(results, baseline);
  if (checksumDrift.length > 0) {
    console.error("\nchecksum drift (algorithmic divergence vs baseline):");
    for (const d of checksumDrift) console.error(`  ${d}`);
    process.exit(1);
  }
  if (regressions.length > 0) {
    console.error(`\nperf regression > ${(THRESHOLD * 100).toFixed(0)} %:`);
    for (const r of regressions) console.error(`  ${r}`);
    process.exit(1);
  }
  console.log(`ok: no regression beyond ${(THRESHOLD * 100).toFixed(0)} % vs baseline.`);
}

await main();

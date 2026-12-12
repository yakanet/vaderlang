// TypeScript peer of bench/tasks_shifting_load.vader. JavaScript shares no
// memory between threads: the pool is one worker (`node:worker_threads`) per
// core, and the server `s` lives on the worker `s % cores` for the whole run, as
// a task that never leaves the core it started on. A message carries each job
// and each result. BENCH_THREADS sets the count, every core by default, as
// VADER_THREADS does for Vader.

import { availableParallelism } from "node:os";
import { isMainThread, parentPort, Worker } from "node:worker_threads";

const SERVERS = 64;
const ACTIVE = 8;
const ROUNDS = 200;
const STEPS = 50_000;
const MODULUS = 1_000_000_007;

function work(n: number): number {
  let acc = n;
  for (let i = 0; i < STEPS; i++) acc = (acc * 31 + i) % MODULUS;
  return acc;
}

// The product overflows a double's 53 bits: the generator runs on big integers.
function nextSeed(seed: bigint): bigint {
  return (seed * 1_103_515_245n + 12_345n) % 2_147_483_648n;
}

const SERVERS_BIG = BigInt(SERVERS);

if (isMainThread) {
  const threads = Number(process.env.BENCH_THREADS ?? availableParallelism());
  const pool = Array.from({ length: threads }, () => new Worker(import.meta.path));
  let sum = 0;
  let received = 0;
  let roundDone = () => {};
  for (const worker of pool) {
    worker.on("message", (result: number) => {
      sum = (sum + result) % MODULUS;
      received++;
      if (received === ACTIVE) roundDone();
    });
  }
  let seed = 12_345n;
  for (let round = 0; round < ROUNDS; round++) {
    const picked = new Array<boolean>(SERVERS).fill(false);
    received = 0;
    const done = new Promise<void>((resolve) => (roundDone = resolve));
    for (let chosen = 0; chosen < ACTIVE; ) {
      seed = nextSeed(seed);
      const s = Number((seed / 65_536n) % SERVERS_BIG);
      if (!picked[s]) {
        picked[s] = true;
        pool[s % threads]!.postMessage(round * SERVERS + s);
        chosen++;
      }
    }
    await done;
  }
  for (const worker of pool) worker.terminate();
  console.log(`tasks_shifting_load served=${ROUNDS * ACTIVE} sum=${sum}`);
} else {
  parentPort!.on("message", (n: number) => parentPort!.postMessage(work(n)));
}

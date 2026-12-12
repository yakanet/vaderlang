// TypeScript peer of bench/tasks_launch_join.vader. JavaScript shares no memory
// between threads, so a task is a promise that starts on the next microtask and
// its join an `await`: every chain runs on the one thread, and BENCH_THREADS
// changes nothing.

const CHAINS = 8;
const TASKS = 50_000;

// Starts on the next microtask, as a task starts once its launcher waits.
async function tiny(n: number): Promise<number> {
  await null;
  return n * 3 + 1;
}

async function chain(base: number): Promise<number> {
  let sum = 0;
  for (let i = 0; i < TASKS; i++) sum += await tiny(base + i);
  return sum;
}

const chains: Promise<number>[] = [];
for (let c = 0; c < CHAINS; c++) chains.push(chain(c * TASKS));
let total = 0;
for (const c of chains) total += await c;
console.log(`tasks_launch_join launched=${CHAINS * TASKS} total=${total}`);

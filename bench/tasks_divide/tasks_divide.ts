// TypeScript peer of bench/tasks_divide.vader. JavaScript shares no memory
// between threads, so the left half is a promise that starts on the next
// microtask and its join an `await`: the whole tree runs on the one thread, and
// BENCH_THREADS changes nothing.

const COUNT = 2_097_152;
const GRAIN = 128;
const STEPS = 16;
const MODULUS = 1_000_000_007;

function term(n: number): number {
  let acc = n;
  for (let i = 0; i < STEPS; i++) acc = (acc * 31 + i) % MODULUS;
  return acc;
}

async function sumRange(lo: number, hi: number): Promise<number> {
  if (hi - lo <= GRAIN) {
    let acc = 0;
    for (let n = lo; n < hi; n++) acc = (acc + term(n)) % MODULUS;
    return acc;
  }
  const middle = lo + Math.floor((hi - lo) / 2);
  // Starts on a later microtask, as a task starts once its launcher waits.
  const left = Promise.resolve().then(() => sumRange(lo, middle));
  const right = await sumRange(middle, hi);
  return ((await left) + right) % MODULUS;
}

console.log(`tasks_divide count=${COUNT} sum=${await sumRange(0, COUNT)}`);

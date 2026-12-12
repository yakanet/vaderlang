// TypeScript peer of bench/tasks_many_waiting.vader. JavaScript shares no memory
// between threads, so a waiter is an async function and its inbox a queue of
// values beside a queue of waiting receivers: every wake goes through the
// microtask queue of the one thread, and BENCH_THREADS changes nothing. A send
// never waits, where a full channel of the peers parks its sender.

const WAITERS = 10_000;
const ROUNDS = 20;
const MODULUS = 1_000_000_007;

class Channel {
  private readonly values: number[] = [];
  private readonly receivers: ((value: number | null) => void)[] = [];
  private closed = false;

  send(value: number): void {
    const receiver = this.receivers.shift();
    if (receiver) receiver(value);
    else this.values.push(value);
  }

  receive(): Promise<number | null> {
    if (this.values.length > 0) return Promise.resolve(this.values.shift()!);
    if (this.closed) return Promise.resolve(null);
    return new Promise((resolve) => this.receivers.push(resolve));
  }

  close(): void {
    this.closed = true;
    for (const receiver of this.receivers.splice(0)) receiver(null);
  }
}

async function answer(inbox: Channel, replies: Channel): Promise<void> {
  for (let value = await inbox.receive(); value !== null; value = await inbox.receive()) {
    replies.send((value * 31 + 7) % MODULUS);
  }
}

const replies = new Channel();
const inboxes = Array.from({ length: WAITERS }, () => new Channel());
const waiters = inboxes.map((inbox) => answer(inbox, replies));
let sum = 0;
for (let round = 0; round < ROUNDS; round++) {
  for (let w = 0; w < WAITERS; w++) inboxes[w]!.send(round * WAITERS + w);
  for (let i = 0; i < WAITERS; i++) sum = (sum + (await replies.receive())!) % MODULUS;
}
for (const inbox of inboxes) inbox.close();
await Promise.all(waiters);
console.log(`tasks_many_waiting answered=${ROUNDS * WAITERS} sum=${sum}`);

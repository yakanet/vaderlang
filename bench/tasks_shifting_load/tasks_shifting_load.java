// Java peer of bench/tasks_shifting_load.vader. Virtual threads are the
// servers, a blocking queue of capacity 1 each one's inbox, one queue the
// replies; a server stops on a job no round sends. The property
// `jdk.virtualThreadScheduler.parallelism` sets the cores, as VADER_THREADS does
// for Vader.

import java.util.concurrent.ArrayBlockingQueue;

static final int SERVERS = 64;
static final int ACTIVE = 8;
static final long ROUNDS = 200;
static final long STEPS = 50_000;
static final long MODULUS = 1_000_000_007;
static final long STOP = -1;

static long work(long n) {
    long acc = n;
    for (long i = 0; i < STEPS; i++) {
        acc = (acc * 31 + i) % MODULUS;
    }
    return acc;
}

static long nextSeed(long seed) {
    return (seed * 1_103_515_245L + 12_345) % 2_147_483_648L;
}

// What a virtual thread runs when it may be interrupted while it waits.
interface Waiting {
    void run() throws InterruptedException;
}

static Thread startVirtual(Waiting body) {
    return Thread.ofVirtual().start(() -> {
        try {
            body.run();
        } catch (InterruptedException e) {
            throw new RuntimeException(e);
        }
    });
}

void main() throws InterruptedException {
    // On a virtual thread, as Vader's `main` runs as a task.
    startVirtual(() -> {
        var replies = new ArrayBlockingQueue<Long>(ACTIVE);
        @SuppressWarnings("unchecked")
        ArrayBlockingQueue<Long>[] inboxes = new ArrayBlockingQueue[SERVERS];
        Thread[] servers = new Thread[SERVERS];
        for (int s = 0; s < SERVERS; s++) {
            final int slot = s;
            inboxes[s] = new ArrayBlockingQueue<>(1);
            servers[s] = startVirtual(() -> {
                for (long job = inboxes[slot].take(); job != STOP; job = inboxes[slot].take()) {
                    replies.put(work(job));
                }
            });
        }
        long seed = 12_345;
        long sum = 0;
        for (long round = 0; round < ROUNDS; round++) {
            boolean[] picked = new boolean[SERVERS];
            for (int chosen = 0; chosen < ACTIVE; ) {
                seed = nextSeed(seed);
                int s = (int) ((seed / 65_536) % SERVERS);
                if (!picked[s]) {
                    picked[s] = true;
                    inboxes[s].put(round * SERVERS + s);
                    chosen++;
                }
            }
            for (int i = 0; i < ACTIVE; i++) {
                sum = (sum + replies.take()) % MODULUS;
            }
        }
        for (int s = 0; s < SERVERS; s++) {
            inboxes[s].put(STOP);
        }
        for (Thread server : servers) {
            server.join();
        }
        System.out.println("tasks_shifting_load served=" + (ROUNDS * ACTIVE) + " sum=" + sum);
    }).join();
}

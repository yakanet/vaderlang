// Java peer of bench/tasks_many_waiting.vader. Virtual threads are the waiters,
// a blocking queue of capacity 1 each one's inbox, one queue of capacity 1 024
// the replies; a waiter stops on a value no round sends. The property
// `jdk.virtualThreadScheduler.parallelism` sets the cores, as VADER_THREADS does
// for Vader.

import java.util.concurrent.ArrayBlockingQueue;

static final int WAITERS = 10_000;
static final long ROUNDS = 20;
static final long MODULUS = 1_000_000_007;
static final long STOP = -1;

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
        var replies = new ArrayBlockingQueue<Long>(1_024);
        @SuppressWarnings("unchecked")
        ArrayBlockingQueue<Long>[] inboxes = new ArrayBlockingQueue[WAITERS];
        Thread[] waiters = new Thread[WAITERS];
        for (int w = 0; w < WAITERS; w++) {
            final int slot = w;
            inboxes[w] = new ArrayBlockingQueue<>(1);
            waiters[w] = startVirtual(() -> {
                for (long value = inboxes[slot].take(); value != STOP; value = inboxes[slot].take()) {
                    replies.put((value * 31 + 7) % MODULUS);
                }
            });
        }
        long sum = 0;
        for (long round = 0; round < ROUNDS; round++) {
            final long r = round;
            Thread sender = startVirtual(() -> {
                for (int w = 0; w < WAITERS; w++) {
                    inboxes[w].put(r * WAITERS + w);
                }
            });
            for (int i = 0; i < WAITERS; i++) {
                sum = (sum + replies.take()) % MODULUS;
            }
            sender.join();
        }
        for (int w = 0; w < WAITERS; w++) {
            inboxes[w].put(STOP);
        }
        for (Thread waiter : waiters) {
            waiter.join();
        }
        System.out.println("tasks_many_waiting answered=" + (ROUNDS * WAITERS) + " sum=" + sum);
    }).join();
}

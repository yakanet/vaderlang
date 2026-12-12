// Java peer of bench/tasks_launch_join.vader. A virtual thread is the task, its
// `join` the join, and a slot of an array carries its one result. The property
// `jdk.virtualThreadScheduler.parallelism` sets the cores, as VADER_THREADS does
// for Vader.

static final int CHAINS = 8;
static final long TASKS = 50_000;

static long tiny(long n) {
    return n * 3 + 1;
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

static long chain(long base) throws InterruptedException {
    long sum = 0;
    for (long i = 0; i < TASKS; i++) {
        final long n = base + i;
        long[] result = new long[1];
        startVirtual(() -> result[0] = tiny(n)).join();
        sum += result[0];
    }
    return sum;
}

void main() throws InterruptedException {
    // On a virtual thread, as Vader's `main` runs as a task.
    startVirtual(() -> {
        long[] sums = new long[CHAINS];
        Thread[] chains = new Thread[CHAINS];
        for (int c = 0; c < CHAINS; c++) {
            final int slot = c;
            chains[c] = startVirtual(() -> sums[slot] = chain(slot * TASKS));
        }
        long total = 0;
        for (int c = 0; c < CHAINS; c++) {
            chains[c].join();
            total += sums[c];
        }
        System.out.println("tasks_launch_join launched=" + (CHAINS * TASKS) + " total=" + total);
    }).join();
}

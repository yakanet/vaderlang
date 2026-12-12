// Java peer of bench/tasks_divide.vader. A virtual thread computes the left
// half, its `join` the join, and a slot of an array carries its one result. The
// property `jdk.virtualThreadScheduler.parallelism` sets the cores, as
// VADER_THREADS does for Vader.

static final long COUNT = 2_097_152;
static final long GRAIN = 128;
static final long STEPS = 16;
static final long MODULUS = 1_000_000_007;

static long term(long n) {
    long acc = n;
    for (long i = 0; i < STEPS; i++) {
        acc = (acc * 31 + i) % MODULUS;
    }
    return acc;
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

static long sumRange(long lo, long hi) throws InterruptedException {
    if (hi - lo <= GRAIN) {
        long acc = 0;
        for (long n = lo; n < hi; n++) {
            acc = (acc + term(n)) % MODULUS;
        }
        return acc;
    }
    long middle = lo + (hi - lo) / 2;
    long[] left = new long[1];
    Thread half = startVirtual(() -> left[0] = sumRange(lo, middle));
    long right = sumRange(middle, hi);
    half.join();
    return (left[0] + right) % MODULUS;
}

void main() throws InterruptedException {
    // On a virtual thread, as Vader's `main` runs as a task.
    startVirtual(() -> System.out.println("tasks_divide count=" + COUNT + " sum=" + sumRange(0, COUNT))).join();
}

// Go peer of bench/tasks_launch_join.vader. A goroutine is the task, a channel
// that carries its one result the join. GOMAXPROCS sets the cores, as
// VADER_THREADS does for Vader.

package main

import "fmt"

const (
	chains = 8
	tasks  = 50_000
)

func tiny(n int64) int64 { return n*3 + 1 }

func chain(base int64) int64 {
	var sum int64
	for i := int64(0); i < tasks; i++ {
		result := make(chan int64, 1)
		go func() { result <- tiny(base + i) }()
		sum += <-result
	}
	return sum
}

func main() {
	results := make(chan int64, chains)
	for c := int64(0); c < chains; c++ {
		go func() { results <- chain(c * tasks) }()
	}
	var total int64
	for c := 0; c < chains; c++ {
		total += <-results
	}
	fmt.Printf("tasks_launch_join launched=%d total=%d\n", chains*tasks, total)
}

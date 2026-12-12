// Go peer of bench/tasks_divide.vader. A goroutine computes the left half, a
// channel that carries its one result the join. GOMAXPROCS sets the cores, as
// VADER_THREADS does for Vader.

package main

import "fmt"

const (
	count   = 2_097_152
	grain   = 128
	steps   = 16
	modulus = 1_000_000_007
)

func term(n int64) int64 {
	acc := n
	for i := int64(0); i < steps; i++ {
		acc = (acc*31 + i) % modulus
	}
	return acc
}

func sumRange(lo, hi int64) int64 {
	if hi-lo <= grain {
		var acc int64
		for n := lo; n < hi; n++ {
			acc = (acc + term(n)) % modulus
		}
		return acc
	}
	middle := lo + (hi-lo)/2
	left := make(chan int64, 1)
	go func() { left <- sumRange(lo, middle) }()
	right := sumRange(middle, hi)
	return (<-left + right) % modulus
}

func main() {
	fmt.Printf("tasks_divide count=%d sum=%d\n", count, sumRange(0, count))
}

// Go peer of bench/tasks_shifting_load.vader. Goroutines are the servers, a
// channel of capacity 1 each one's inbox, one channel the replies. GOMAXPROCS
// sets the cores, as VADER_THREADS does for Vader.

package main

import (
	"fmt"
	"sync"
)

const (
	servers = 64
	active  = 8
	rounds  = 200
	steps   = 50_000
	modulus = 1_000_000_007
)

func work(n int64) int64 {
	acc := n
	for i := int64(0); i < steps; i++ {
		acc = (acc*31 + i) % modulus
	}
	return acc
}

func serve(inbox <-chan int64, replies chan<- int64, done *sync.WaitGroup) {
	defer done.Done()
	for job := range inbox {
		replies <- work(job)
	}
}

func nextSeed(seed int64) int64 { return (seed*1_103_515_245 + 12_345) % 2_147_483_648 }

func main() {
	replies := make(chan int64, active)
	var done sync.WaitGroup
	inboxes := make([]chan int64, servers)
	for s := range inboxes {
		inboxes[s] = make(chan int64, 1)
		done.Add(1)
		go serve(inboxes[s], replies, &done)
	}
	seed := int64(12_345)
	var sum int64
	for round := int64(0); round < rounds; round++ {
		var picked [servers]bool
		for chosen := 0; chosen < active; {
			seed = nextSeed(seed)
			s := (seed / 65_536) % servers
			if !picked[s] {
				picked[s] = true
				inboxes[s] <- round*servers + s
				chosen++
			}
		}
		for i := 0; i < active; i++ {
			sum = (sum + <-replies) % modulus
		}
	}
	for _, inbox := range inboxes {
		close(inbox)
	}
	done.Wait()
	fmt.Printf("tasks_shifting_load served=%d sum=%d\n", rounds*active, sum)
}

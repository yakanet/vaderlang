// Go peer of bench/tasks_many_waiting.vader. Goroutines are the waiters, a
// channel of capacity 1 each one's inbox, one channel of capacity 1 024 the
// replies. GOMAXPROCS sets the cores, as VADER_THREADS does for Vader.

package main

import (
	"fmt"
	"sync"
)

const (
	waiters = 10_000
	rounds  = 20
	modulus = 1_000_000_007
)

func answer(inbox <-chan int64, replies chan<- int64, done *sync.WaitGroup) {
	defer done.Done()
	for value := range inbox {
		replies <- (value*31 + 7) % modulus
	}
}

func main() {
	replies := make(chan int64, 1_024)
	var done sync.WaitGroup
	inboxes := make([]chan int64, waiters)
	for w := range inboxes {
		inboxes[w] = make(chan int64, 1)
		done.Add(1)
		go answer(inboxes[w], replies, &done)
	}
	var sum int64
	for round := int64(0); round < rounds; round++ {
		sent := make(chan struct{})
		go func() {
			for w := int64(0); w < waiters; w++ {
				inboxes[w] <- round*waiters + w
			}
			close(sent)
		}()
		for i := 0; i < waiters; i++ {
			sum = (sum + <-replies) % modulus
		}
		<-sent
	}
	for _, inbox := range inboxes {
		close(inbox)
	}
	done.Wait()
	fmt.Printf("tasks_many_waiting answered=%d sum=%d\n", rounds*waiters, sum)
}

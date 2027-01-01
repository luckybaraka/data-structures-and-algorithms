package main

import (
	"fmt"
)

func main() {
	items := []string{"apple", "banana", "apple", "orange", "banana", "apple"}
	counts := make(map[string]int)

	for _, item := range items {
		fmt.Println(item)
		counts[item]++
	}

	fmt.Println(counts)
}


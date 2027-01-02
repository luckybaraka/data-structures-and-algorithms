package main

import (
	"fmt"
)

func two_sum(arr []int, target int) []int {
	n := len(arr)

	for i := 0; i < n; i++ {
		for j := i + 1; j < n; j++ {
			if arr[i] + arr[j] == target {
				return []int{i, j}
			}
		}
	}
	return nil
}

func main() {
	arr := []int{3, 6, 8, 2, 5}
	target := 8

	fmt.Println(two_sum(arr, target))
}

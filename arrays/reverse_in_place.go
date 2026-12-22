package main


import (
	"fmt"
)

func reverse_in_place(arr []int) ([]int) {
	left := 0
	right := len(arr) - 1

	for left < right {
		//temp := arr[left]
		//arr[left] = arr[right]
		//arr[right] = temp
		arr[left], arr[right] = arr[right] arr[left]
		left++
		right--
	return arr
}


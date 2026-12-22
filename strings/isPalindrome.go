package main

import (
	"fmt"
)

func isPalindrome(name string) (bool) {
	left := 0
	right := len(name) - 1

	for left < right {
		if name[left] != name[right] {
			return false
		}
		left = left + 1
		right = right - 1
	}
	return true
}

func main() {
	name := "racecar"
	fmt.Println(isPalindrome(name))
}


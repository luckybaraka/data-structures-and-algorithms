package main

import "fmt"

func main() {
	var nums = [5]int{15, 25, 35, 45, 55}
	fmt.Println(nums[0])
	fmt.Println(nums[2])
	fmt.Println(nums[4])
	nums[1] = 100
	fmt.Println(nums)
}


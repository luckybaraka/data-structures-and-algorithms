package main

import "fmt"

func main() {
	var nums = [5]int{15, 25, 35, 45, 55}
	fmt.Println(nums[0])
	fmt.Println(nums[2])
	fmt.Println(nums[4])
	nums[1] = 100


	numbers := []int{12, 5, 20, 8, 3, 15}

	if len(numbers) == 0 {
		fmt.Println("the array is empty")
	}
	mini := numbers[0]
	maxi := numbers[0]

	//We could also use range here by saying that:
	// if _, num := range(numbers) { } then compare it bare. 

	for i := 1; i < len(numbers); i++ {
		if numbers[i] < mini {
			mini = numbers[i]
		}
		if numbers[i] > maxi {
			maxi = numbers[i]
		}

	}
	fmt.Println("Maximum element is: ", maxi)
	fmt.Println("Minimum element is: ", mini)
	fmt.Println(nums)
}

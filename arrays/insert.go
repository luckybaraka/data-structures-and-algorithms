package main


import (
	"fmt"
)

func insert(arr []int, index int, value int) ([]int, bool) {
	//validate the index to make sure it is not out of range
	if index < 0 || index > len(arr) {
		return arr, false
	}

	//Grow the slice by 1 element (automatically handles capacity reallocation if needed
	arr = append(arr, 0)

	//shift the elements to the rigth:
	for i := len(arr)-1; i > index; i-- {
		arr[i] = arr[i - 1]
	}

	//insert the new value
	arr[index] = value
	return arr, true
}

func main() {
	nums := []int{10, 20, 40, 50}
	updated, ok := insert(nums, 2, 30) 
	if ok {
		fmt.Println("Updated slice: ", updated)
	} else {
		fmt.Println("Insertion failed: index out of range")
	}
}

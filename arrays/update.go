func update(arr []int, index int, value int) ([]int, bool) {
	if index < 0 || index >= len(arr) {
		return arr, false
	}

	arr[index] = value

	return arr, true
}


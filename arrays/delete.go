func delete(arr []int, index int) ([]int, bool) {
	if index < 0 || index >= len(arr) {
		return arr, false
	}

	for i := index; i < len(arr) - 1; i++ {
		arr[i] = arr[i + 1]
	}

	arr = arr[:len(arr)-1]

	return arr, true
}


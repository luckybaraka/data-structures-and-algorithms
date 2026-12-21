int update(int arr[], int length, int index, int value) {
	if (index < 0 || index >= length) {
		return -1;
	}

	arr[index] = value;

	return 0;
}

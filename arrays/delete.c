#include <stdio.h>

int delete(int arr[], int *length, int index) {
	if (index < 0 || index >= *length) {
		return -1;
	}

	for (int i = index; i < *length-1; i++) {
		arr[i] = arr[i + 1];
	}

	(*length)--;
	return 0;
}


#include <stdio.h>


int insert(int arr[], int *length, int value, int capacity, int index){
	/**
	 * check is the length is greater than capacity or equal to
	 * REASON: capacity, is how much an array can hold while length is how
	 * many elements the array is already holding
	 * If it is more, we return -1
	**/
	if (*length >= capacity){
		return -1;
	}

	/**
	 * check if the index is greater than length or less than 0
	 * we then return -1 if any of those conditons are true
	**/
	if (index < 0 || index > *length){
		return -1;
	}

	/**
	 * loop throught the array and move the elements to the right
	**/
	for (int i = *length; i > index; i--){
		arr[i] = arr[i-1];
	}

	//we then update the value to the index we wanted to update
	arr[index] = value;
	//we then increament the counter for length
	(*length)++;

	return 0;
}

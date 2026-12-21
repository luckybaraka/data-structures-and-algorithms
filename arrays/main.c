#include <stdio.h>

int main() {
	int arr[5] = {15, 25, 35, 45, 55};

	printf("First element: %d\n", arr[0]);
	printf("Third element: %d\n", arr[2]);
	printf("Last element: %d\n", arr[4]);
	arr[1] = 100;
	printf("Updated collection: [");
	for (int i = 0; i < 5; i++) {
		printf("%d", arr[i]);
		if (i < 4) {
			printf(" ");
		}
	}
	printf("]\n");

	int min = arr[0];
	int max = arr[0];

	for (int i = 0; i < 5; i++) {
		if (arr[i] < min) {
			min = arr[i];
		}
		if (arr[i] > max) {
			max = arr[i];
		}
	}

	printf("Minimum element is: %d\n", min);
	printf("Maximum element is: %d\n", max);
	printf("My name is Kellyblanch");


	return 0;
}

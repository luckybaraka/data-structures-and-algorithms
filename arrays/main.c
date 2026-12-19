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

	return 0;
}

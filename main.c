#include <stdio.h>


int main() {
	int ages[5] = {20, 34, 5, 67, 54};
	//int *ptr = ages;
	//printf("%d\n", *(ages+1));
	//printf("%p\n", (void *)ages);
	//printf("%p\n", (void *)&ages[0]);
	int *ptr = ages;
	int i;
	for (i = 0; i < 5; i++){
		printf("Index: %d\n", i);
		printf("Value using array: %d\n", ages[i]);
		printf("value using pointer: %d\n", *(ptr+i));
		printf("Memory address: %p\n\n", (void *)(ptr+i));
	}
	return 0;
}

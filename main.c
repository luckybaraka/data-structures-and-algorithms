#include <stdio.h>


int main() {
	int ages[5] = {20, 34, 5, 67, 54};
	int *ptr = ages;
	printf("%d\n", *(ages+1));
	printf("%p\n", (void *)ages);
	printf("%p\n", (void *)&ages[0]);
	return 0;
}

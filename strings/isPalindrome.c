#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isPalindrome(const char str[]) {
	int left = 0;
	int right = strlen(str) - 1;

	while (left < right) {
		if (str[left] != str[right]) {
			return false;
		}
		left = left + 1;
		right = right - 1;
	}
	return true;
}

int main() {
	char name[] = "Hello";
	if (isPalindrome(name)) {
		printf("The string is a palindrome\n");
	} else {
		printf("The string is not a palindrome\n");
	}
	return 0;
}


#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	int a[20] = { 0 };
	a[0] = 2;
	a[1] = 3;
	int i = 2;
	for (i = 2; i < 20; i++) {
		if ((i+1) % 2 == 1)
			a[i] = a[i - 1] + a[i - 2];
		else
			a[i] = a[i - 2] - a[i - 1];
	}

	for (i = 0; i < 20; i++) {
		printf("%d ", a[i]);
	}

	return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int findsub(int a[], int n, int b[]) {
	int count=0;
	for (int i = 1; i < n-1; i++) {
		if (a[i] >= a[i + 1] && a[i] >= a[i - 1] || a[i] <= a[i + 1] && a[i] <= a[i - 1]) {
			b[count] = i;
			count++;
			printf("%d ", i);
		}
	}
	printf("\n");

	return count + 1;
}

int main() {
	int a[10];
	int b[10] = { 0 };

	for (int i = 0; i < 10; i++) {
		scanf("%d", &a[i]);
	}

	for (int i = 0; i < 10; i++) {
		printf("%d ", a[i]);
	}

	printf("\n");
	printf("%d", findsub(a, 10, b));



	return 0;
}
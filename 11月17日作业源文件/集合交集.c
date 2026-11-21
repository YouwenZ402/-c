#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int same_row(int a[5], int x) {
	for (int i = 0; i < 5; i++) {
		if (a[i] == x)
		return 1;
	}

	return 0;

}

void same_group(int a[5][5]) {
	int(*p)[5] = a;//不能只写int *p,必须定义行指针
	int count = 0;
	int mark[25] = { 0 };
	for (int i = 0; i < 5; i++) {
		if ((same_row(p + 1, a[0][i])) && (same_row(p + 2, a[0][i])) && (same_row(p + 3, a[0][i])) && (same_row(p + 4, a[0][i]))) {
			mark[count] = a[0][i];
			count++;
		}
	}

	for (int i = 0; i < count - 1; i++) {
		for (int j = 0; j < count - 1 - i; j++) {
			if (mark[j] > mark[j + 1]) {
				int temp = mark[j];
				mark[j] = mark[j + 1];
				mark[j + 1] = temp;
			}
		}
	}

	for (int i = 0; i < count; i++) {
		printf("%d ", mark[i]);
	}
}

int main() {
	int a[5][5];
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5; j++) {
			scanf("%d", &a[i][j]);
		}
	}

	same_group(a);

	return 0;
}

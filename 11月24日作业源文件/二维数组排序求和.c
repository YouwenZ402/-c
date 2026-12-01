#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void  line_sort(int a[][4], int b[], int n) {
	int i = 0,j=0;
	int sum = 0;
	int temp;
	for (i = 0; i < n; i++) {
		sum = 0;
		for (j = 0; j < 4; j++) {
			sum += a[i][j];
		}
		b[i] = sum;
	}

	int (*p)[4] = a;
	int temp_row[4];
	int k;

	for (i = 0; i < n-1; i++) {
		for (j = 0; j < n - 1 - i; j++) {
			p = a+j;
			if (b[j] >= b[j + 1]) {
				temp = b[j];
				b[j] = b[j + 1];
				b[j + 1] = temp;
				for (k = 0; k < 4; k++) temp_row[k] = *(*p + k);
				for (k = 0; k < 4; k++) *(*p + k) = *(*(p+1) + k);
				for (k = 0; k < 4; k++) *(*(p+1) + k) = temp_row[k];//交换二维数组的两行不能直接赋值	

			}
		}
	}

	for (i = 0; i < n; i++) {
		for (j = 0; j < 4; j++) {
			printf("%d ", a[i][j]);
		}
		printf("\n");
	}

	printf("sum\n");


	for (i = 0; i < n; i++) {
		printf("%d ", b[i]);
	}

	

}



int main() {
	int a[5][4] = { 0 };
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 4; j++) {
			scanf("%d", &a[i][j]);
		}
	}

	int b[5];
	line_sort(a, b, 5);


	return 0;
}


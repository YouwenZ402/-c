#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int isprime(int n) {
	if (n <= 1)
		return 0;
	if (n == 2)
		return 1;
	for (int i = 2; i * i <= n; i++) {
		if (n % i == 0)
			return 0;
	}

	return 1;
}

int change(int a[4][4]) {
	int count = 0;
	for (int i = 0; i < 4; i++) {
		for (int j = 0; j <= i; j++) {
			if (!isprime(a[i][j]))
				a[i][j] = 0;
			else {
				count++;
				for (int k = 1;; k++) {
					if (isprime(a[i][j] + k)) {
						a[i][j] = a[i][j] + k;
						break;//break后面的代码不可达
						
					}
					
				}
			}
		}
	}

	return count;

}

int main() {
	int a[4][4];
	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			scanf("%d", &a[i][j]);
		}
	}

	change(a);
	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			printf("%d ", a[i][j]);
		}
		printf("\n");
	}
	printf("count=%d\n", change(a));
	

	return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void count(char a[],char b[],int c[]) {
	int r = 0, w = 0;
	b[0] = a[0];
	for (r = 1; a[r] != '\0'; r++) {
		int flag = 0;
		for (int i = 0; i <= w; i++) {
			if (a[r] == b[i]) {//这里不要写成赋值！
				flag = 1;
			}
		}
		if (!flag) {
			w++;
			b[w] = a[r];
		}
	}

	for (int i = 0; i < w; i++) {
		for (int j = 0; j < w - i; j++) {
			char temp;
			if (b[j] >= b[j + 1]) {
				temp = b[j];
				b[j] = b[j + 1];
				b[j + 1] = temp;
			}
		}
	}

	for (int i = 0; b[i] != '\0'; i++) {
		int count = 0;
		for (int j = 0; a[j] != '\0'; j++) {
			if (a[j] == b[i]) count++;
		}
		c[i] = count;
	}

	int i = 0;
	for (i = 0; i <= w; i++) {
		printf("%c:%d ", b[i],c[i]);
	}
}

int main() {
	char a[1000];
	char b[26];
	int c[26];

	scanf("%s", &a);


	count(a, b,c);

	return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

void count(char a[], char w[][10], int n, int b[]) {
	int i = 0;
	int j = 0;
	int count_row= 0;
	int count_letter=0;
	char mark[20][10];
	int count;

	for (i = 0;a[i]!='\0'; i++) {
		if (a[i] >= 'A' && a[i] <= 'Z' || a[i] >= 'a' && a[i] <= 'z'){
			mark[count_row][count_letter] = a[i];
			count_letter++;
		}
		else {
			mark[count_row][count_letter] = '\0';
			count_letter = 0;
			count_row++;
		}

	}
	for (i = 0; i < n; i++) {
		strcpy(w[i], mark[i]);
	}

	for (i = 0; i < n; i++) {
		count = 0;
		for (j = 0; j <= count_row; j++) {
			if (strcmp(mark[j], w[i]) == 0) {
				count++;
			}
		}
		b[i] = count;
	}

}

int main() {
	char a[1000];
	char w[2][10];
	int b[2];

	gets(a);
	count(a, w, 2, b);


	printf("%s:%d %s:%d", w[0], b[0], w[1], b[1]);



	return 0;
}
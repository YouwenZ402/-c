#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

void fun(char xx[]) {
	int i = 0;
	int j;
	int count = strlen(xx);

	for (i = 0; xx[i] != '\0'; i++) {
		if (xx[i] >= '0' && xx[i] <= '9') {
			for (j = count; j > i; j--) {
				xx[j] = xx[j - 1];
			}
			xx[i] = '$';
			count++;
			i++;//这里i要跳过刚刚插入的$
		}
	}
	xx[count] = '\0';

}

int main() {
	char xx[1000];
	scanf("%s", &xx);
	fun(xx);
	printf("%s", xx);

	return 0;
}
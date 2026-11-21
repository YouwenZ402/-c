#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int fun(char a[]) {
	int i = 0,j=0;
	int count = 0;
	while (a[i] != '\0') {
		if (a[i] >= '0' && a[i] <= '9') {
			count++;
		}
		else {
			a[j] = a[i];//把不是数字的元素写到当前位置
			j++;
		}
		i++;
	}
	a[j] = '\0';

	return count;

}

int main() {
	int a[100];
	scanf("%s", a);//a已经是数组了，已经是地址了，不用再加取地址符号
	printf("%d:%s", fun(a), a);

	return 0;
}
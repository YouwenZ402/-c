#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int IfNoVowel(char a[]) {
	int i = 0;
	for (i = 0; a[i] != '\0'; i++) {
		if (a[i] == 'a' || a[i] == 'e' || a[i] == 'i' || a[i] == 'o' || a[i] == 'u')
			return 0;
	}

	return 1;
}

int FindNoVowel(char* str[], int num, char res[][20]) {
	int i = 0, k = 0;
	int count = 0;

	for (i = 0; i < num; i++) {
		if (IfNoVowel(str[i])) {//字符串本身就是地址，不需要再解引用
			for (k = 0; str[i][k] != '\0'; k++) {
				res[count][k] = str[i][k];
			}
			res[count][strlen(str[i])] = '\0';
			count++;
		}
	}

	int j = 0;

	char temp[20];
	for (i = 0; i < count - 1; i++) {
		for (k = 0; k < count - 1 - i; k++) {
			if (strcmp(res[k], res[k + 1])>0) {
				strcpy(temp, res[k]);//字符串的交换可以用strcpy，不需要像整数数组一样手动交换
				strcpy(res[k], res[k + 1]);
				strcpy(res[k + 1], temp);
			}
		}
	}


	return count;
}

int main() {
	char* str[10];
	int i = 0;
	char res[10][20];

	/*原来的写法：for (i = 0; i < 10; i++) {
		scanf("%s", &str[i]);
	}
	指针没有初始化，是野指针*/

	char word[10][20];
	for (i = 0; i < 10; i++) {
		scanf("%s", word[i]);
		str[i] = word[i];
	}


	for (i = 0; i < FindNoVowel(str, 10, res); i++) {
		printf("%s ", res[i]);
	}

	return 0;
}
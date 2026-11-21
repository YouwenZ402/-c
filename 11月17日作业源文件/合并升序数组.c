#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int com(int* a, int* b, int* c) {
    int i = 0, j = 0, k = 0;
    int count = 0;

   
    while (i < 10 && j < 10) {
        if (a[i] < b[j]) {
            c[k++] = a[i++];
        }
        else if (a[i] > b[j]) {
            c[k++] = b[j++];
        }
        else {
            
            count++;
          
            i++;
            j++;
        }
    }

   
    while (i < 10) {
        c[k++] = a[i++];
    }

   
    while (j < 10) {
        c[k++] = b[j++];
    }

    return count;
}

int main() {
    int a[10];
    int b[10];
    int c[20] = { 0 };

    for (int i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < 10; i++) {
        scanf("%d", &b[i]);
    }

    int n = com(a, b, c);

    for (int i = 0; i < 20 - 2 * n; i++) {
        printf("%d ", c[i]);
    }
    printf("\n");

      
    printf("count=%d", n);

    return 0;
}
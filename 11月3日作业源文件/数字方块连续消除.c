#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int find_same(char board[8][8], int r, int c ) {
    int mark[8][8] = { 0 };
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; ) {
            if(board[i][j] == ' ') {
                j++;
                continue;
            }
            int read = j;
            int same_count = 1;
            for (read = j; read < c-1; ) {
                if (board[i][read + 1] == board[i][read]) {
                    same_count++;
                    read++;
                }
                else break;
            }
            if (same_count >= 3) {
                for (int k = j; k < j + same_count; k++) {
                    mark[i][k] = 1;
                }

            }
            j = read + 1;

        }
    }
    
    for (int j = 0; j < c; j++) {
        for (int i = 0; i < r; ) {
            if (board[i][j] == ' ') {
                i++;
                continue;
            }
            int read = i;
            int same_count = 1;
            for (read = i; read < r - 1; ) {
                if (board[read+1][j] == board[read][j]) {
                    same_count++;
                    read++;
                }
                else break;
            }
            if (same_count >= 3) {
                for (int k = i; k < i + same_count; k++) {
                    mark[k][j] = 1;
                }

            }
            i = read + 1;

        }
    }

    int removed = 0;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (mark[i][j] == 1) {
                removed = removed + 1;
                board[i][j] = ' ';
            }
        }
    }
    
    return removed;
}

int fall_once(char board[8][8],int r, int c) {
    int moved = 0;
    for (int j = 0; j < c; j++) {
        for (int i = 0; i < r-1; i++) {
            if (board[i][j] != ' ' && board[i + 1][j] == ' ') {
                int temp = board[i][j];
                board[i][j] = board[i + 1][j];
                board[i + 1][j] = temp;
                moved = 1;
            }
        }
    }
    
    return moved;
}

void fall(char board[8][8], int r, int c) {
    while (fall_once(board, r, c));
}



int main() {
    int r, c;
    char board[8][8] = { 0 };
    int rounds = 0, removed = 0;
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf(" %c", &board[i][j]);
        }

    }

    int total_removed = 0;

    do {
        removed = find_same(board, r, c);
        if (removed > 0) {
            rounds++;
            total_removed += removed;
            fall(board, r, c);
        }
    } while (removed > 0);
   
    printf("Rounds:%d\n", rounds);
    printf("Removed:%d\n", total_removed);

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%c", board[i][j]);
            if (j < c - 1) printf(" ");
        }
        printf("\n");
    }

	return 0;
}



  
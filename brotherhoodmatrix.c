#include <stdio.h>
#include <stdlib.h>

int main() {
    int R, C;
    printf("Enter number of rows and cols:\n");
    if (scanf("%d %d", &R, &C) != 2) return 0;

    int mat[R][C];
    printf("Enter matrix elements:\n");
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            scanf("%d", &mat[i][j]); 
        }
    }
    int min = mat[0][0];
    int row = 0, col = 0;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            if (mat[i][j] < min) {
                min = mat[i][j];
                row = i;
                col = j;
            }
        }
    }

    printf("Sequence of increasing neighbors:\n");
    printf("%d", min);

    while (1) {
        int next = 100000; 
        int nextrow = -1, nextcol = -1;
        int found = 0;
        for (int i = -1; i <= 1; i++) {
            for (int j = -1; j <= 1; j++) {
                if (i == 0 && j == 0) continue;
                int r = row + i;
                int c = col + j;

                if (r >= 0 && r < R && c >= 0 && c < C) {
                    if (mat[r][c] > min && mat[r][c] < next) {
                        next = mat[r][c];
                        nextrow = r;
                        nextcol = c;
                        found = 1;
                    }
                }
            }
        }

        if (!found) break;

        printf(" %d", next);
        min = next;
        row = nextrow;
        col = nextcol;
    }

    printf("\n");
    return 0;
}

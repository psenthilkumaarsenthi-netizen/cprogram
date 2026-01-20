#include <stdio.h>
#include <string.h>

int main() {
    char s1[] = "forest";
    char s2[] = "code";
    char s3[] = "college";
    char s4[] = "plant";

    int n1 = strlen(s1);
    int n2 = strlen(s2);
    int n3 = strlen(s3);
    int n4 = strlen(s4);

    // compute a safe grid size so no diagonal goes out of bounds
    int midr = n1 - 1;
    int midc = n3 - 1;

    int size = midr + (n3 - 1);
    if (size < midc + (n2 - 1)) size = midc + (n2 - 1);
    if (size < midr + (n4 - 1)) size = midr + (n4 - 1);
    if (size < midc + (n4 - 1)) size = midc + (n4 - 1);
    size += 1;  // convert max index → total size

    char grid[250][250];

    // fill grid with '*'
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            grid[i][j] = '*';

    // macro: write only if inside grid AND cell still '*'
    #define WRITE_IF_EMPTY(r, c, ch) \
        if ((r) >= 0 && (r) < size && (c) >= 0 && (c) < size && grid[r][c] == '*') \
            grid[r][c] = (ch)

    // S1 → top-left diagonal
    for (int i = 0; i < n1; i++) {
        WRITE_IF_EMPTY(midr - i-1, midc - i, s1[i]);
    }

    // S2 → top-right diagonal
    for (int i = 0; i < n2; i++) {
        WRITE_IF_EMPTY(midr - i, midc + i, s2[i]);
    }

    // S3 → bottom-left diagonal
    for (int i = 0; i < n3; i++) {
        WRITE_IF_EMPTY(midr + i, midc - i-1, s3[i]);
    }

    // S4 → bottom-right diagonal
    for (int i = 0; i < n4; i++) {
        WRITE_IF_EMPTY(midr + i+1, midc + i+1, s4[i]);
    }

    // print result
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++)
            printf("%c", grid[i][j]);
        printf("\n");
    }

    return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    FILE *fp;
    char ch[50], ch1[50];

    fp = fopen("abc.txt", "a");
    if(fp == NULL) {
        printf("error");
        exit(1);
    }

    printf("enter data: ");
    fgets(ch1, sizeof(ch1), stdin);

    rewind(fp);      // move pointer to beginning

    fgets(ch, sizeof(ch), fp);
    printf("File first line: %s", ch);

    // Move cursor to 4th byte from start
    fseek(fp, 4, SEEK_SET);

    // Write from that position
    fprintf(fp, "%s", ch1);

    printf("complete");
    fclose(fp);
}

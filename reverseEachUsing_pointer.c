#include<stdio.h>
#include<string.h>

int main() {
    char str[100];
    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0'; // remove newline

    char* start = str;
    char* end = str;

    while (*end != '\0') {

        // move end to end of word
        while (*end != ' ' && *end != '\0') {
            end++;
        }

        // reverse the word
        char* left = start;
        char* right = end - 1;

        while (left < right) {
            char temp = *left;
            *left = *right;
            *right = temp;
            left++;
            right--;     // <-- you forgot this in your code
        }

        if (*end == ' ') {
            start = end + 1;  // next word start
        }

        end++;  // move to next char
    }

    printf("%s\n", str);
    return 0;
}

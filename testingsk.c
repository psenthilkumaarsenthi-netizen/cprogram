#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[2000];
    int freq[256] = {0};
    int hasDigit = 0;

    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';

    // Check for digits
    for (int i = 0; s[i] != '\0'; i++) {
        if (isdigit((unsigned char)s[i])) {
            hasDigit = 1;
            break;
        }
    }

    if (hasDigit) {
        // Scan from RIGHT
        for (int i = 0;s[i]!='\0'; i++) {
            unsigned char c = s[i];
            if(!isalnum(c)){
            freq[c]++;
            if (freq[c] == 2) {
                printf("%c", c);
                return 0;
            }
            }
        }
    } else {
        // Scan from LEFT
        for (int i = 0; s[i] != '\0'; i++) {
            unsigned char c = s[i];
            freq[c]++;
            if (freq[c] == 2) {
                printf("%c", c);
                return 0;
            }
        }
    }

    return 0;
}

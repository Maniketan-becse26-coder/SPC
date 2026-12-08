//Count Vowels, Consonants, Digits and Spaces (Character Array)
#include <stdio.h>
#include <ctype.h>
int main() {
    char str[205];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;
    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (int i = 0; str[i] != '\0'; i++) {
            unsigned char ch = (unsigned char)str[i];
            if (ch == '\n' || ch == '\r') {
                continue;
            } else if (ch == ' ') {
                spaces++;
            } else if (isdigit(ch)) {
                digits++;
            } else if (isalpha(ch)) {
                char lower = (char)tolower(ch);
                if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
                    vowels++;
                } else {
                    consonants++;
                }
            }
        }
    }
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);
    return 0;
}

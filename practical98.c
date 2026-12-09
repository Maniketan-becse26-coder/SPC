#include <stdio.h>

int main() {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("Vowel\n");
            break;
        default:
            printf("Consonant\n");
    }

    int num, sign;
    printf("Enter a number: ");
    scanf("%d", &num);

    sign = (num > 0) ? 1 : ((num < 0) ? -1 : 0);
    switch (sign) {
        case 1 : printf("Positive\n"); break;
        case -1: printf("Negative\n"); break;
        default: printf("Zero\n"); break;
    }
    return 0;
}

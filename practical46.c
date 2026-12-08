//Reverse Each Word of a Sentence
#include <stdio.h>
#include <string.h>
int main() {
    char str[205];
    if (fgets(str, sizeof(str), stdin) != NULL) {
        size_t len = strlen(str);
        while (len > 0 && (str[len - 1] == '\n' || str[len - 1] == '\r')) {
            str[--len] = '\0';
        }
        size_t start = 0;
        for (size_t i = 0; i <= len; i++) {
            if (i == len || str[i] == ' ') {
                size_t left = start;
                size_t right = (i > 0) ? (i - 1) : 0;
                while (left < right) {
                    char temp = str[left];
                    str[left] = str[right];
                    str[right] = temp;
                    left++;
                    right--;
                }
                start = i + 1;
            }
        }
        printf("%s\n", str);
    }
    return 0;
}

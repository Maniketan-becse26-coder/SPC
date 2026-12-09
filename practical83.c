//Symmetric Palindromic Number Pyramid
#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    for (int i = 1; i <= n; i++) {
        for (int s = n - i; s > 0; s--) {
            putchar(' ');
        }
        int total_digits = 2 * i - 1;
        for (int k = 1; k <= total_digits; k++) {
            int val = (k < i) ? (i - k + 1) : (k - i + 1);
            putchar('0' + val);
        }
        putchar('\n');
    }
    return 0;
}

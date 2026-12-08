//Print an X-Shaped Star Pattern
#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    for (int i = 0; i < n; i++) {
        int anti = n - 1 - i;
        int last_star = (i > anti) ? i : anti;
        for (int j = 0; j <= last_star; j++) {
            if (j == i || j == anti) {
                putchar('*');
            } else {
                putchar(' ');
            }
        }
        putchar('\n');
    }
    return 0;
}

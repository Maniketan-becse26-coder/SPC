//The Lamp Corridor
#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int count = 0;
    for (int i = 1; i * i <= n; i++) {
        if (i > 1) {
            putchar(' ');
        }
        printf("%d", i * i);
        count++;
    }
    putchar('\n');
    printf("%d\n", count);
    return 0;
}

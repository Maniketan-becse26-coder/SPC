//Consecutive Sum Splits
#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int count = 0;
    for (int start = 1; start <= n / 2; start++) {
        int sum = start;
        int end = start;
        while (sum < n) {
            end++;
            sum += end;
        }
        if (sum == n && end > start) {
            for (int i = start; i <= end; i++) {
                if (i > start) {
                    putchar(' ');
                }
                printf("%d", i);
            }
            putchar('\n');
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}

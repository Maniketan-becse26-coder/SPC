#include <stdio.h>

int main() {
    int a = 0, b = 1, next;
    printf("First 10 Fibonacci: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    int N, evenSum = 0;
    printf("Enter N: ");
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        if (i % 2 != 0) continue;
        if (i > 100) break;
        evenSum += i;
    }
    printf("Even sum = %d\n", evenSum);

    int k = 1;
start:
    if (k <= 3) {
        printf("goto step %d\n", k++);
        goto start;
    }
    return 0;
}

//Print a Plus-Shaped Star Pattern
#include <stdio.h>
int main() {
    int N;
    scanf("%d", &N);
    for (int i = 0; i < N; i++) {
        if (i == N / 2) {
            for (int j = 0; j < N; j++) {
                printf("*");
            }
        } else {
            for (int j = 0; j < N / 2; j++) {
                printf(" ");
            }
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

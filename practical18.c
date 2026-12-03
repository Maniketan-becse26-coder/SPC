//Right-Angled Number Triangle
#include <stdio.h>
int main() {
    int N, total = 0;
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
            if (j < i)
                printf(" ");
            total++;
        }
        printf("\n");
    }
    printf("Total = %d", total);
    return 0;
}

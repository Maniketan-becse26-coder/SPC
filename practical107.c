#include <stdio.h>

int main() {
    int r1, c1, r2, c2;
    int A[10][10], B[10][10], prod[10][10] = {0};

    printf("Enter rows and cols of A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and cols of B: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Multiplication not possible\n");
        return 0;
    }

    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++) scanf("%d", &A[i][j]);

    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++) scanf("%d", &B[i][j]);

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            for (int k = 0; k < c1; k++) prod[i][j] += A[i][k] * B[k][j];
            printf("%d ", prod[i][j]);
        }
        printf("\n");
    }
    return 0;
}

#include <stdio.h>

int main() {
    int n, marks[50], sum = 0, high, low;
    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
        if (i == 0) high = low = marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low) low = marks[i];
        sum += marks[i];
    }
    printf("Total = %d, Avg = %.2f, High = %d, Low = %d\n",
           sum, (float)sum / n, high, low);

    int A[2][2] = {{1, 2}, {3, 4}}, B[2][2] = {{5, 6}, {7, 8}}, C[2][2];
    printf("Matrix Sum:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}

//Hollow Diamond Using Numbers
#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int rows = 2 * n - 1;
    int mid = n - 1;
    for (int r = 0; r < rows; r++) {
        int offset = r <= mid ? (mid - r) : (r - mid);
        int val = n - offset;
        int left = offset;
        int right = rows - 1 - offset;
        for (int c = 0; c < rows; c++) {
            if (c == left || c == right) {
                printf("%d", val);
            } else {
                printf("0");
            }
        }
        printf("\n");
    }
    return 0;
}

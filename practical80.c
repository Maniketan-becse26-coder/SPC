//Concentric Number Square Pattern
#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int size = 2 * n - 1;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int top = i;
            int left = j;
            int bottom = size - 1 - i;
            int right = size - 1 - j;
            int min_dist = top;
            if (left < min_dist) min_dist = left;
            if (bottom < min_dist) min_dist = bottom;
            if (right < min_dist) min_dist = right;
            if (j > 0) {
                printf(" ");
            }
            printf("%d", n - min_dist);
        }
        printf("\n");
    }
    return 0;
}

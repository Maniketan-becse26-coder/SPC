#include <stdio.h>

int main() {
    int r, c, mat[10][10], trans[10][10];

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
            trans[j][i] = mat[i][j];
        }
    }

    printf("Transpose:\n");
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) printf("%d ", trans[i][j]);
        printf("\n");
    }
    return 0;
}

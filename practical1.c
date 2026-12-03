//Pyhtagorean Triplet Counter
#include <stdio.h>
int main() {
    int N;
    scanf("%d", &N);
    int triplets = 0;
    for (int a = 1; a <= N; a++) {
        for (int b = a + 1; b <= N; b++) {
            int sum = a * a + b * b;
            for (int c = b + 1; c <= N; c++) {
                if (c * c == sum) {
                    triplets=triplets+1;
                }
                else{
                    triplets=triplets;
                }
            }
        }
    }
    printf("%d", triplets);
    return 0;
}

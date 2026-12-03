//Print an Alternating Number and Alphabet Triangle Pattern
#include <stdio.h>
int main() {
    int N;
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) 
    {
        if (i % 2 != 0) {   
            for (int j = 1; j <= i; j++) 
            {
                printf("%d", j);
            }
        } 
        else {         
            for (int j = 0; j < i; j++) {
                printf("%c", 'A' + j);
            }
        }
        printf("\n");
    }
    return 0;
}

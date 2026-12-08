//Find the Unique Element using XOR
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int unique = 0;
    for (int i = 0; i < n; i++) {
        int x;
        if (scanf("%d", &x) != 1) {
            break;
        }
        unique ^= x;
    }
    printf("%d\n", unique);
    return 0;
}

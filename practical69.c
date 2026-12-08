//Even or Odd using Bitwise AND
#include <stdio.h>
int main() {
    long long n;
    if (scanf("%lld", &n) != 1) {
        return 0;
    }
    if ((n & 1) == 0) {
        printf("Even\n");
    } else {
        printf("Odd\n");
    }
    return 0;
}

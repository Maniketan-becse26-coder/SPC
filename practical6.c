//Sum of Digits and Digital Root
#include <stdio.h>
long long sumofDigits(long long n){
    if(n==0){
        return 0;
    }
    return n%10+sumofDigits(n/10);
}
long long digitalRoot(long long n){
    if(n<10){
        return n;
    }
    digitalRoot(sumofDigits(n));
}
int main()
{
    long long n;
    scanf("%lld",&n);
    printf("%lld %lld",sumofDigits(n),digitalRoot(n));
    return 0;
}

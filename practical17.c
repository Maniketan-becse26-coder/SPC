//Sum of Even and Odd Numbers from 1 to N
#include <stdio.h>
int main()
{
    long long n;
    scanf("%lld",&n);
    if(n%2==0){
        printf("Even Sum = %lld",((n)*(n+2))/4);
        printf("\nOdd Sum = %lld",(n*n)/4);
    }
    else{
        printf("Even Sum = %lld",((n-1)*(n+1))/4);
        printf("\nOdd Sum = %lld",((n+1)*(n+1))/4);
    }
    return 0;
}

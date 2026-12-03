//Factorial of Number using Recursion
#include <stdio.h>
long long factorial(int n){
    if(n==0 || n==1){
        return 1;
    }
    return n*factorial(n-1);
}
int main()
{
    int n;
    scanf("%d",&n);
    long long res=factorial(n);
    printf("%lld",res);
    return 0;
}

//Reverse and Original number are equal or not?
#include <stdio.h>
int main()
{
    int n,a,b,c,d;
    scanf("%d", &n);
    a=n/1000;
    b=(n/100)%10;
    c=(n/10)%10;
    d=n%10;
    int N=d*1000+c*100+b*10+a;
    if(N!=n){
        printf("Not Equal");
    }
    else if(N=n){
        printf("Equal");
    }
    return 0;
}

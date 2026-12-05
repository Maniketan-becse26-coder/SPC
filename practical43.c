//Reverse a 4 digit number
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a=n/1000;
    int b=(n/100)%10;
    int c=(n/10)%10;
    int d=(n%10);
    int nrev=d*1000+c*100+b*10+a;
    printf("%d", nrev);
    return 0;
}

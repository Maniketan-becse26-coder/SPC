//Form a 4 digit number
#include <stdio.h>
int main()
{
    int a,b,c,d;
    scanf("%d %d %d %d",&a, &b, &c, &d );
    int n=a*1000+b*100+c*10+d;
    printf("%d",n);
    return 0;
}

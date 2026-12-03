//Swap Two Numbers Using a Third Variable
#include <stdio.h>
int main()
{
    int a,b,temp;
    scanf("%d %d",&a,&b);
    printf("Before Swap: a=%d, b=%d\n",a,b);
    temp=a;
    a=b;
    b=temp;
    printf("After Swap: a=%d, b=%d",a,b);
    return 0;
}

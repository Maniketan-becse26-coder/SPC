//Sum of the first and the last digit of a 4 digit number
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a=n/1000;
    int d=n%10;
    int ad=a+d;
    printf("%d",ad);
    return 0;
}

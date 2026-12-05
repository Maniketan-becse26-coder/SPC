//Convert days into years, weeks and days
#include <stdio.h>
int main()
{
    int days;
    scanf("%d",&days);
    int y=days/365;
    int w=(days%365)/7;
    int d=(days%365)%7;
    printf("%d %d %d ",y, w, d);
    return 0;
}

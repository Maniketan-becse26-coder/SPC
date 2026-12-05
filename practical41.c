//Given 2 angles of a triangle, find the 3rd angle
#include <stdio.h>
int main()
{
    int x,y,z;
    scanf("%d %d", &x, &y);
    z=180-x-y;
    printf("%d",z);
    return 0;
}

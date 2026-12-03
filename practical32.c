//Print Numbers from N to 1
#include <stdio.h>
int main() 
{
    int n;
    scanf("%d",&n);
    do{
        printf("%d ",n);
        n--;
    }
    while(n>=1 && n<=1000);
        return 0;
}

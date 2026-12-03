//Sum and Average of Array Elements
#include <stdio.h>
int main()
{
    int n,i,sum=0;
    scanf("%d",&n);
    int arr[n];
    for(int i=1;i<=n;i++){
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }
     float mean=(float)sum/n;
    printf("%d\n%.2f",sum,mean);
    return 0;
}

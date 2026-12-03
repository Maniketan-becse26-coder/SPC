//Left Rotate an Array by K Positions
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int k;
    k=k%n;
    scanf("%d",&k);
    for(int i=0;i<n;i++){
        printf("%d",a[(i+k)%n]);
        if(i!=n-1){
            printf(" ");
        }
    }
}

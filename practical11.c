//Reverse an Array In Place
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[100],rev[100];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        rev[i]=a[n-i-1];
    }
    for(int i=0;i<n;i++){
        printf("%d",rev[i]);
        if(i<n-1){
            printf(" ");
        }
    }
}

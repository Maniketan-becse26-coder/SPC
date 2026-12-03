//Frequency of Each Element
#include<stdio.h>
int main(){
    int n,a[100];
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        int seen=0;
            for(int j=0;j<i;j++){
            if(a[i]==a[j]){
                seen=1;
                break;
            }
        }
         if(!seen){
            int count=0;
            for(int j=0;j<n;j++){
                if(a[i]==a[j]){
                    count++;
                }
            }
         printf("%d %d\n", a[i], count);
        }
    }
    return 0;
}

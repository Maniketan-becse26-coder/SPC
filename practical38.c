//Profit and Loss
#include <stdio.h>
int main()
{
    int cp,sp,p,l;
    scanf("%d %d", &cp, &sp);
    p=sp-cp;
    l=cp-sp;
    if(cp<sp){
        printf("Profit\n%d",p);
    }
    else if(sp<cp){
        printf("Loss\n%d",l);
    }
    else{
        printf("No Profit No Loss");
    }
    return 0;
}

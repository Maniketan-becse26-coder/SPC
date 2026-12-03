//Calculate amount using compound interest
#include <stdio.h>
#include<math.h>
int main()
{
    float  p,r,t;
    scanf("%f %f %f",&p ,&r ,&t);
    float f;
    f=p*pow((1+r/100),t);
    float ci=f-p;
    printf("%.1f",f);
    return 0;
}

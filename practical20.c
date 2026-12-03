//Online Coding Contest Qualification
#include<stdio.h>
int main(){
    int problems,time,penalties;
    scanf("%d %d %d",&problems,&time,&penalties);
    if(problems==5 ){
        if(time<=90 && penalties==0){
        printf("Direct finalist");
    }
        else{
            printf("Qualified");
        }
    }
    else if(problems==4){
        if(time<=120 && penalties<=2){
            printf("Qualified");
        }
        else if(time>120 || penalties>2){
            printf("Waitlisted");
        }
    }
    else if(problems==3){
        if(penalties==0){
            printf("Waitlisted");
        }
        else if(penalties>0){
            printf("Not qualified");
        }
    }
    else if(problems>=0 && problems<3){
        printf("Not qualified");
    }
    else{
        printf("Invalid input");
    }
    return 0;
}

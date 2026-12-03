//Bank Transactions with Withdrawal Limits and Account Locking
#include <stdio.h>
int main(){
    long long balance,withdrawn=0,amt;
    int n,success=0,failed=0,ignored=0,consecutive=0;
    int locked=0;
    char type;
    scanf("%lld%d",&balance,&n);
    for(int i=0;i<n;i++){
        scanf(" %c%lld",&type,&amt);
        if(locked){
            ignored++;
            continue;
        }
        if(type=='D'){
            balance+=amt;
            success++;
            consecutive=0;
        }else{
            int ok=1;
            if(amt%100) ok=0;
            else if(amt>5000) ok=0;
            else if(withdrawn+amt>10000) ok=0;
            else if(balance-amt<1000) ok=0;
            if(ok){
                balance-=amt;
                withdrawn+=amt;
                success++;
                consecutive=0;
            }else{
                failed++;
                consecutive++;
                if(consecutive==3) locked=1;
            }
        }
    }
    printf("Final Balance: %lld\n",balance);
    printf("Total Withdrawn: %lld\n",withdrawn);
    printf("Successful: %d\n",success);
    printf("Failed: %d\n",failed);
    printf("Ignored: %d\n",ignored);
    printf("Account: %s\n",locked?"LOCKED":"ACTIVE");
    return 0;
}

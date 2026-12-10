#include<stdio.h>
int main(){
int pin=9870,balance,amt,PIN;
scanf("%d %d %d",&PIN,&balance,&amt);
if(PIN==pin){
    if(balance>=amt){
        if(amt % 100==0){
            printf("Withdrawal Successful");

        }
        else{
            printf("Amount Must Be Multiple of 100");
        }
        
    }
    else {
        printf("Insufficient Balance");
    }
}
else{printf("Invalid Pin");} 








    return 0 ;
}
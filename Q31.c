#include <stdio.h>

int main(){
    
   int pin=9870,balance,amt,PIN,a;

   printf("ATM Menu\n");
   printf("1. Balance\n2. Deposit\n3. Withdraw\n4. Change PIN\n");

   printf("Select Option:");
   scanf("%d",&a);

    switch(a){

        case 1: printf("Enter Balance:");

                scanf("%d",&balance);

                printf("Balance:%d",balance);

                break;
        
        case 2: printf("Deposit");
                break;

        case 3: printf("Enter Pin:");
                scanf("%d",&PIN);

                printf("Enter Balance:");
                scanf("%d",&balance);

                printf("Enter Amount");
                scanf("%d",&amt);

        if(PIN==pin){

            if(balance>=amt){

                if(amt % 100==0 && amt>0){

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

                    break;
        
        case 4: scanf("%d",&PIN);
                        printf("Pin Successfuly Changed");
                            break;

    }

    return 0;
}
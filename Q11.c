#include<stdio.h>
int main(){

    int pin=1234,p,amt,balance,dl,a;


    printf("Enter Password");
    scanf("%d",&p);

    if(p==pin){
        printf("Balance:");
        scanf("%d",&balance);
        printf("Enter the amount to be withdrawn:");
        scanf("%d",&amt);

        if(amt<=balance){
            printf("Enter Daily Limit:");
            scanf("%d",&dl); 

                
                if(amt<=dl){

                        if(amt % 100==0){

                            printf("Withdrawal Successful");

                            a = balance - amt;
                            printf("Remaining Balance:%d",a);
                        }
                        else{
                            printf("Amount is Not Multiple of 100.");
                        }

                    

                }
                else{
                    printf("Amount entered exceeds Daily Limit.");

                }

        }
        else{

                printf("Amount exceeds the Balance.");

        }

    }
    else{

            printf("Invalid Pin");


    }





    return 0;
}
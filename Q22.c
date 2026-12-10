#include<stdio.h>
int main(){

    int a,pass,p=1234,balance,dep,withd;

    printf("1.Check Balance\n2.Deposit\n3.Withdraw\n4.Exit\n");   
    printf("Enter Selection:");
    scanf("%d",&a);
    switch(a){

            case 1: printf("Enter Passoword:");
                    scanf("%d",&pass);
                    if(pass==p){
                        scanf("%d",&balance);
                        printf("Balance:%d",balance);
                    }
            break;
            case 2: scanf("%d",&dep); 
                    printf("Deposit:%d",dep);
            break;
            case 3: printf("balance:");
                    scanf("%d",&balance);
                    printf("Withdraw:");
                    scanf("%d",&withd);
                    if (balance>=withd){
                        printf("Enter Passoword:");
                    scanf("%d",&pass);
                        if(pass==p){
                        printf("Withdrawal Successful");}
                        else printf("withdrawal Unsuccessful");
                        break;
                    }
                    else {printf("Not Enough Balance");}
                    
            case 4: printf("Exit");
            break;
    }



    return 0;
}
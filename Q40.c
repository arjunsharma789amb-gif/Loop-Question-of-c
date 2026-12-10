#include <stdio.h>

int main(){
    
   int pin=9870,balance,amt,PIN,a,dl;
    int age,salary,cs;
   printf("ATM Menu\n");
   printf("1.Check Balance\n2.Deposit\n3.Withdraw\n4.Transfer\n5.Loan Eligibilty\n6.Change PIN\n");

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

                printf("Enter Withdrawal Amount:");
                scanf("%d",&amt);

        if(PIN==pin){
                         printf("Enter Daily Limit:");
                        scanf("%d",&dl); 

                
                if(amt<=dl){

                        if(amt % 100==0){

                            printf("Withdrawal Successful\n");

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
                    else{printf("Invalid Pin");}

                    break;
            
        case 4: printf("Enter Pin:");
                scanf("%d",&PIN);
                    if(PIN==pin){
                            printf("Enter Balance:");
                            scanf("%d",&balance);

                            printf("Amount to be Transfered:");

                            int val;
                            scanf("%d",&val);
                            if(val<=balance){
                            printf("Transfered Successfully");
                            }
                            else printf("Not Valid Amount");
                                }
                                else printf("Incoorect Pin");
                                    break;



        case 5: printf("Salary:");
                scanf("%d",&salary);


                printf("Age:");
                scanf("%d",&age);


                printf("Credit Score:");
                scanf("%d",&cs);

                    if (age>=21 && age<=60){

                        if(salary>=30000){
        

                             if(cs >= 50){


                                printf("Loan Eligible");
                            }
                            else printf("Loan Not Eligible");



                            }
                             else printf("Loan Not Eligible");

                            }
                            else printf("Loan Not Eligible");
                            break;
        case 6: scanf("%d",&PIN);
                printf("Pin Successfuly Changed");
                        break;

    }

    return 0;
}
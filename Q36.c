#include <stdio.h>

int main(){
    
    int a,seat,age,y,f,b;

    printf("Railway Ticket Booking\n");

    printf("Menu:\n1.Book Ticket\n2.Cancel Ticket\n3.Check Fare\n4.Exit\n");

    printf("Selected Option:");
    scanf("%d",&a);

    switch(a){

        case 1: printf("Seat Available:");
                scanf("%d",&seat);
                if(seat==1){

                printf("Age:");
                scanf("%d",&age);
                printf("Confirm Booking of Ticket:");
                scanf("%d",&y);
                if(y==1){
                    printf("Ticket Successfully Booked");
                }
                else{printf("Unsuccessfull");}
        }else{
            printf("Not Enough Seat");
        }
              break;


        case 2: printf("Ticket Successfully Cancelled");
             break;

        case 3:  printf("\n\n1->Common  200\n2-> standard  1000\n3->Vip  5000\n");

                printf("Select Category:");
                scanf("%d",&b);

                    switch(b){

                        case 1: f = 200;
                        break;

                        case 2: f = 1000;
                        break;

                        case 3: f = 5000;
                        break;

                    }
                         printf("Fare:%d",f);
                        break;
        

        case 4: printf("Exit");
                 break;
    }
    return 0;
}
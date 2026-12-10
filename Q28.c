#include <stdio.h>

int main(){
    
    int a,cost,night,tc;

    printf("Hotel Room Booking\n");

    printf("Room Types:\n1->Standard 2000\n2->Deluxe  3500\n3->Suite  6000\n");

    printf("Room Type:");
    scanf("%d",&a);

    switch(a){

        case 1: cost = 2000;
            break;

        case 2: cost = 3500;
            break;

        case 3: cost = 6000;
        break;

    }
            printf("No of Night");
            scanf("%d",&night);

            tc = cost * night;

            printf("Total Cost:%d",tc);

    return 0;
}
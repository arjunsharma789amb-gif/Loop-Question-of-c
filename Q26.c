#include <stdio.h>

int main(){
    
    int a;

    printf("Food Delivery Menu\n");

    printf("1->Breakfast\n2->Lunch\n3.->Snacks\n4->Dinner\n");

    printf("Select Menu:");
    scanf("%d",&a);

    switch(a){

        case 1: printf("Breakfast");
            break;

            
        case 2: printf("Lunch");
            break;

            
        case 3: printf("Snacks");
            break;

            
        case 4: printf("Dinner");
            break;
    }

    return 0;
}
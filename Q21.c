#include<stdio.h>
int main(){

    int choice,quantity,price;
     printf("1. Pizza     250\n");
    printf("2. Burger    150\n");
    printf("3. Pasta     200\n");
    printf("4. Sandwich  120\n");


    printf("Choice:");
    scanf("%d",&choice);

        printf("Quantity:");
    scanf("%d", &quantity);

     switch (choice) {
        case 1:
            price = 250;
            break;
        case 2:
            price = 150;
            break;
        case 3:
            price = 200;
            break;
        case 4:
            price = 120;
            break;
        default:
            printf("Invalid choice");
            return 0;
    }

    
    
     int Bill;
     Bill = price * quantity ;
     printf("Total Bill: %d",Bill);



    return 0;
}
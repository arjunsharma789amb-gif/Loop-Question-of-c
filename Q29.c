#include <stdio.h>

int main(){
    
    int a ;

    printf("Mobile Recharge\n");

    printf("Recharge plans:\n1 -> 199\n2 -> 299\n3 -> 399\n4 -> 599 \n");

    printf("Select Plan:");
    scanf("%d",&a);

    switch(a){

        case 1: printf("Amount= 199\nValidity= 31 Days");
                break;

        case 2: printf("Amount= 299\nValidity= 30 Days");
                break;

        case 3: printf("Amount= 399\nValidity= 31 Days");
                break;

        case 4: printf("Amount= 599\nValidity= 28 Days");
            break;

    }
    return 0;
}
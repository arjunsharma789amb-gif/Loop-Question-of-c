#include <stdio.h>

int main(){
    int a,serv,cost,q;

    printf("Vehicle Service Menu\n\n");

    printf("Menu:\n1. Oil Change   1000\n2. Brake Service  2500\n3.Engine Service  5000\n4. Full Service  8000\n");

    printf("Service:");
    scanf("%d",&a);

    switch(a){

        case 1: serv = 1000;
                break;

        case 2: serv = 2500;
                break;
        case 3: serv = 5000;
                break;
        case 4: serv = 8000;
            break;

    }       

    printf("Quantity:");
    scanf("%d",&q);

    cost = q * serv;

    printf("Total Cost:%d",cost);
    
    return 0;
}
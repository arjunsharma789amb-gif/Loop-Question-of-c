#include <stdio.h>

int main(){
    int a;

    printf("1->HR\n2->Development\n3->Testing\n4->Finance\n5->Administration\n");


    printf("Department Code:");

     scanf("%d",&a);


    switch(a){

        case 1: printf("HR");
        break;

        case 2: printf("Development");
        break;

        case 3: printf("Testing");
        break;

        case 4: printf("Finance");
        break;

        case 5: printf("Administration");
        break;


    }
    return 0;
}
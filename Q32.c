#include <stdio.h>

int main(){
    
   
    int a,units;
        float r1 = 1, r2 = 2.5,r3 = 4,r4 = 6,eb,EBILL;

    printf("Electricty Bill");

    printf("Create a menu:\n1.Calculate Bill\n2.Check Category\n3.Exit\n");

    printf("Select Option:");
    scanf("%d",&a);

    switch(a){
        case 1: 

                 printf("Enter units:");
                    scanf("%d",&units);

                    if(units<=100){

                    eb = units * r1;
                }
                else if (units<=200){

                    eb = 100 + (units -100) * r2;
                }
                else if (units<=300){

                    eb = 350 + (units-200) * r3;
                }
                else {

                    eb = 750 + (units - 300) * r4;
                }

                if(eb>1000){
                        EBILL = 0.2 * eb + eb;
                    }
                printf("Electricity Bill:%.2f",EBILL);
                        break;
                
        case 2: printf("Check Category");
                        break;

        case 3: printf("Exit");
        break;                
    }

    return 0;
}
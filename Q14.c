#include<stdio.h>
int main (){

    int age,income,claims;

    printf("Enter Age:");
    scanf("%d",&age);

    if(age<=60 && age>=18){

    printf(" Enter Income:");
    scanf("%d",&income);


        if(income>=25000){

                printf("Enter Claims:");
                scanf("%d",&claims);

                if(claims==0){

                    printf("Low Risk");

                }else if(claims<=2 &&claims>0){

                    printf("Medium Risk");
                }else {

                    printf("High Risk");
                }

        }else{

            printf("Insufficient Income");
        }
    }else{

        printf("Invalid Age");
    }



    return 0;
}
#include<stdio.h>
int main () {

int sc,per,interview;

printf("Enter Entrance Score:");
scanf("%d",&sc);

if(sc>=60){

    printf("Board Percentage:");
    scanf("%d",&per);

    if(per>=65){

        printf("Interview Score:");
        scanf("%d",&interview);

        if(interview>=50){

            printf("Admission Confirmed");
        }
        else{

            printf("Not enough Interview Marks");
        }

    }
    else{
        printf("Not enough Board Percentage");
    }

}else{

    printf("Not enough Entrance Score");

}



    return 0;
}
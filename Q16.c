#include<stdio.h>

int main(){


int act,role,clear;

printf("Is Employee Active?\n");
scanf("%d",&act);

if(act==1){

    printf("Role:");
    scanf("%d",&role);

    if(role==1){

        printf("Security Clearance?\n");
        scanf("%d",&clear);

        if(clear>=3){

            printf("Access Granted");
        }
        else{
            printf("Access Not Granted");
        }

    }
    else{
        printf("Access Not Granted");
    }
}else{
    printf("Access Not Granted");
}





    return 0;
}
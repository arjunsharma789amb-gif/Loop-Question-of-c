#include<stdio.h>

int main(){
    
    int exp,rat,sal;
    float b;
    printf("Salary:");
    scanf("%d",&sal);

    printf("Rating:");
    scanf("%d",&rat);

    if(rat>=3){

        printf("Expirience:");
        scanf("%d",&exp);

        if(exp>=10){
            b = sal * 0.2;
            printf("Bonus:%,2f",b);


        }
        else if(exp>=5){
            b = sal * 0.1;
            printf("Bonus:%.2f",b);
        }
        else {
            b = sal * 0.05;
            printf("Bonus:%.2f",b);
        }

    }
    else{ printf("Rating is below 3.\n");
    printf("No Bonus");}



    return 0 ;
}
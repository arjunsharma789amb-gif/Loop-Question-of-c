#include<stdio.h>
int main(){
int age,salary,cs;
scanf("%d %d %d",&age,&salary,&cs);

if (age>=21 && age<=60){

    if(salary>=30000){
        

        if(cs >= 700){


            printf("Loan Eligible");
        }
        else printf("Loan Not Eligible");



    }
    else printf("Loan Not Eligible");

}
else printf("Loan Not Eligible");







    return 0;
}
#include<stdio.h>
int main(){
int marks,attendance,FI;
scanf("%d %d %d",&marks,&attendance,&FI);
if(marks>=75){
    if(attendance>=80){
        if(FI<=500000){
            printf("Scholarship Eligible");
        }
        else printf("Not Elligible");
    }
    else printf("Not Elligible");
}
else printf("Not Elligible");





   
    return 0;
}
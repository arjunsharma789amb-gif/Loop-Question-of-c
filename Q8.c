#include<stdio.h>
int main(){
    int m,Premium=1,regular=0 ;
    float amt,D,fa;

    printf("Purchase Amount:");
    scanf("%f",&amt);

    if(amt>=2000){
        printf("Membership:");
        scanf(" %d",&m);
        if(m==Premium){
                D = amt * 0.2;
                fa = amt - D;
                printf("Discount:%.2f",D);
                printf("Final Amount:%.2f",fa);
        }
        else if (m==regular){
            D = amt * 0.1;
                fa = amt - D;
                printf("Discount:%.2f",D);
                printf("Final Amount:%.2f",fa);
        }
        else printf("Invalid Data");

    }else printf("Invalid Data");



    return 0;
}
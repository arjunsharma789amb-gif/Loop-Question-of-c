#include<stdio.h>
int main(){
int payment,p=1,stock,quantity;


scanf("%d %d %d",&payment,&stock,&quantity);

if(payment==p){
    if(stock>0 && stock!=0){
        if(quantity<=stock){
            printf("Order Confirmed");
        
        }
        else {printf("Invalid Quantity");}
    }
    else {printf("Out of Stock");}

}
else {printf("Payment Unsuccessful");}


    return 0;

}
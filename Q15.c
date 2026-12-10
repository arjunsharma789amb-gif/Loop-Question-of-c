#include<stdio.h>
int main (){

    int y=1,n=0,a,b,payment,doc;

    printf("Seat available?\n");
    scanf("%d",&a);

    if(a==y){

        printf("Payment Status:");
        scanf("%d",&b);

        if(b!=n && b==y){

        printf("Are Document Verified?\n");
        scanf("%d",&doc);

        if(doc!=n && doc==y){

                printf("Ticket confirmed");

        }else{
            printf("Document Not Verified");
        }

        }else{
                printf("Payment Unsuccessful");
        }
    }else
    {
        printf("Seat Not Available");
    }



    return 0;
}
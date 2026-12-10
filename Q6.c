#include<stdio.h>
int main(){
int attendance,y,n,yes=1,no=0;
scanf("%d",&attendance);


if (attendance>=75){
            printf("Examination fees paid or Not?");
            scanf("%d",&y);
      if(y==yes){//for Fees
                printf("Assignment completed or not?");
            scanf("%d",&n);
           if(n!=no){//For assignment

            printf("Elligible for Examination");

           }
           else{
            printf("Assignment not done.\n");
            printf("Not Elligible");
           }

      }
      else{
            printf("Fees not paid\n");
            printf("Not Elligible");
           }

}
else{       printf("Attendance is short\n");
            printf("Not Elligible");
           }



    return 0;
}
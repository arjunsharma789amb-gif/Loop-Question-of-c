#include<stdio.h>
int main(){
int age,l,dts,learner_license=1;

printf("Age:");
scanf("%d",&age);


if(age>=18){
    printf("Is Learner License available?\n");
    scanf("%d",&l);
    if(l==learner_license){
            printf("Score in Driving Test:");
            scanf("%d",&dts);
            if(dts>=60){

                    printf("License Approved");

            }
            else{
                printf("Not Enough Driving Test Score\n");
                printf("License Not Approved");
            }

    }
    else{
                printf("Learner License is not available.\n");
                printf("License Not Approved");
            }

}
else{
                printf("Not Adequate Age\n");
                printf("License Not Approved");
            }

    return 0;
}
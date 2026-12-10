#include<stdio.h>
int main(){

    int emg,ins,a=1,cov,avail;

    printf("Emergency Status:");
    scanf("%d",&emg);


    if(emg!=a){

        printf("Is Insurance available:");

        scanf("%d",&ins);

            if(ins==a){

                printf("Required Coverage:");
                scanf("%d",&cov);

                printf("Coverage Available:");
                scanf("%d",&avail);

                if(cov<=avail){

                    printf("Admission Approved");
                    

                }
                else{
                    printf("Not enough coverage available");
                }

            }
            else{
                printf("Insurance Not Available");
            
            }

    }
    else{

        printf("Emergency Case");

    }



    return 0;
}
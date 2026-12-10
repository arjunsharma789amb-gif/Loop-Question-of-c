#include<stdio.h>
int main(){
    int ui=101,pass=150908,otp=7890,UI,PASS,OTP;

    printf("User Id =");
    scanf("%d",&UI);

    if(UI==ui){

        printf("Password =");
        scanf("%d",&PASS);

            if(PASS==pass){

                printf("OTP =");
                scanf("%d",&OTP);

                    if(OTP==otp){

                        printf("Login Successful");

                    }
                    else{
                        printf("Login Unsuccessful");
                    }
                
            }
            else{
                        printf("Login Unsuccessful");
                    }

    }
    else{
                        printf("Login Unsuccessful");
                    }


    return 0;
}
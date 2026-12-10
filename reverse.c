#include <stdio.h>

int main(){
    
    int num,digit,reverse=0;
    int num2 = num;

    printf("Enter Number:");
    scanf("%d",&num);

    while(num>=1){

        digit = num%10;
        reverse  = reverse * 10 + digit;
        num = num / 10;

    }
    printf("%d\n",reverse);

    if(num2 !=reverse){

        printf("Pallindrome");
    }
    else printf("Not Pallindrome");

    return 0;
}
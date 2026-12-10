#include <stdio.h>

int main(){
    int b,space;
    char a='@';

    printf("No of pritns of rows and columns:");
    scanf("%d",&b);

    for(int i=1;i<=b;i++){
       
        for( int j = 1; j <= i ; j++){
            printf(" %c",a);
        }
         for(space=1;space<=b-i;space++){

            printf(" ");
        }
        for(int y=i-1; y >= 1; y--){
            printf("%c ",a);
        }
        printf("\n");

       
    }
     return 0;
}
#include <stdio.h>

int main(){
    

    int b;
 char a = '*';

 printf("No of pritns of rows and columns:");
 scanf("%d",&b);

 for(int i=1;i<=b;i++){
    for(int x=1;x<=i;x++){
        printf("%c",a);
        
    }
 } for(int i=1;i<=b;i++){
        for(int space=1;space<=b-i;space++){

            printf(" ");
        }
        for( int j = 1; j <= i ; j++){
            printf("%c",a);
        }
        for(int y=i-1; y >= 1; y--){
            printf("%c",a);
        }
        printf("\n");
    }

    return 0;
}
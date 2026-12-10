#include <stdio.h>

int main(){
    int n,space;
    char a='*';

    printf("No of pritns of rows and columns:");
    scanf("%d",&n);

    
    
    

    for(int i=1;i<=n;i++){

        for(int j = 0 ;j<i;j++){

            printf("%c",a);
        }
        for(int space =1;space<=n-i;space++){

            printf(" ");
        }
         for(int pace=1;pace<=n-i;pace++){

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
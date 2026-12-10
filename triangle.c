#include <stdio.h>

int main(){
    
char a = '*';

    int n;


    scanf("%d",&n);
int i = 1;
    for(;i<=n;i++){

        for(int space = n;space>=n - 2*i;space--){

            printf(" ");
        }
        for (int j = 1;j<=i;j++){

            printf("%c",a);
        }
        printf("\n");
    }

    return 0;
}
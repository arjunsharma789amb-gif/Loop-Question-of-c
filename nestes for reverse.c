#include <stdio.h>

int main(){
    int b;
 char a = '#';

 printf("No of pritns of rows and columns:");
 scanf("%d",&b);

 for(int i=1;i<=b;i++){
    for(int x=1;x<=i;x++){
        printf("%c",a);
         
    }printf("\n");
 }
 for(int i=b;i>=0;i--){
    for(int x=i;x>=0;x--){
        printf("%c",a);
         
    }printf("\n");
 }
    return 0;
}
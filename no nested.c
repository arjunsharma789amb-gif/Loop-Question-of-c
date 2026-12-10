#include <stdio.h>

int main(){
    

    int b,count = 1;
 
 printf("No of pritns of rows and columns:");
 scanf("%d",&b);

 for(int i=1;i<=b;i++){
    
    for( int x=1;x<=i;x++){
        printf("%d ",count);
        count++;
        
    }printf("\n");
    
 }

    return 0;
}
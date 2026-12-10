#include<stdio.h>
int main(){
int rat,exp,attend;
scanf("%d %d %d",&rat,&exp,&attend);
if(rat>=4 && exp>=5 && attend>=90){
    printf("Promotion Eligible");
}
else{
    printf("Not Eligible for Promotion");
}





    return 0;
}
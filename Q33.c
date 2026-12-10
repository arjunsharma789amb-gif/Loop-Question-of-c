#include <stdio.h>

int main(){
    
    int a,iwt,lac,iai,spc;
    float p,t;

    printf("Student Result Managment\n");
    printf("Menu:\n1.Total Marks\n2.Percentage\n3.Grade\n4.Result\n5.Exit\n");

    printf("Select Option:");
    scanf("%d",&a);

    printf("Marks in IAI:");
    scanf("%d",&iai);

    printf("Marks in IWT:");
    scanf("%d",&iwt);

    printf("Marks in SPC:");
    scanf("%d",&spc);

    printf("Marks in LAC:");
    scanf("%d",&lac);

                     t = iai + iwt + lac + spc;
    switch(a){

        case 1: 

                printf("Total Marks:%d",t);
                break;
        


        case 2: 
                p = (t / 400) * 100;

                printf("Percentage:%.2f",p);
                    break;
        



        case 3: 
                    if(t>=375){
                        printf("Grade:A");
                    } 
                    else if(t>=350){
                        printf("Grade:B");
                    }
                    else if(t>=325){
                        printf("Grade:C");
                    }
                    else {printf("Grade:F");
                    }
                    break;





                    case 4: if(lac >= 40 && iwt >= 40 && iai >= 40 && spc >= 40 ){
                             printf("PASS");            
                        }
                        else printf("FAIL");
                        break;
                }
        
        
    return 0;
        }
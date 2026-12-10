#include <stdio.h>

int main(){
    
    char a;

        printf("Academic Grade Description\n");

        printf("Input grade: A\nB\nC\nD\nF\n");

        printf("Input Grade:");
        scanf(" %c",&a);

        switch(a){

            case 'A': printf("A -> Excellent");
            break;
            case 'B': printf("B -> Very Good");
            break;
            case 'C': printf("C -> Good");
            break;
            case 'D': printf("D -> Pass");
            break;
            case 'F': printf("F -> Fail");
            break;
        }
    return 0;
}
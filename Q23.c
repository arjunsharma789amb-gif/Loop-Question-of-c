#include <stdio.h>

int main(){
    
    int a,dt;
    float unit;
    printf("Menu:\n1.Kilometer to Meter\n2.Meter to Kilometer\n3.Celsius to Farenheit\n4.Farenheit to celsius\n");

    printf("Option:");
    scanf("%d",&a);

    printf("Distance covered Or Temperature amount:");
    scanf("%d",&dt);
    switch(a){
        case 1:
        unit = dt * 1000;
         printf("Distance in Meter:%.2f",unit);
        break;

        case 2: unit = dt / 1000;
         printf("Distance in Kilometer:%.2f",unit);
        break;

        case 3: unit = dt * (9 / 5) + 32;
         printf("Temperature in Farenheit:%.2f",unit);
        break;

        case 4: unit = (dt - 32) * (5 / 9);
         printf("Temperature Celsius:%.2f",unit);
        break;


    }
   

    return 0;
}
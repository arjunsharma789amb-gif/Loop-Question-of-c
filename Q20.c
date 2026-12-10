#include <stdio.h>

int main() {
    int math, physics, programming;
    float average;

    printf("Enter marks in Math, Physics and Programming: ");
    scanf("%d %d %d", &math, &physics, &programming);

    if (math >= 40 && physics >= 40 && programming >= 40) {

        average = (math + physics + programming) / 3.0;

        if (average >= 75) {
            printf("Distinction");
        } else if (average >= 60) {
            printf("First Division");
        } else if (average >= 50) {
            printf("Second Division");
        } else {
            printf("Pass");
        }

    } else {
        printf("Fail");
    }

    return 0;
}
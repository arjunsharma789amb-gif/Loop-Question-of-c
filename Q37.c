#include <stdio.h>

int main() {
    int choice, age, claims;
    float income, premium;

    printf(" Insurance Management System \n");
    printf("1. Calculate Premium\n2. Check Eligibility\n3. Display Risk Category\n4. Exit\n");
   

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {

        case 1:
            printf("Enter age: ");
            scanf("%d", &age);

            printf("Enter income: ");
            scanf("%f", &income);

            printf("Enter number of previous claims: ");
            scanf("%d", &claims);

            premium = 3000;

            if (age > 50)
                premium += 3000;
            else if (age > 30)
                premium += 1500;

            if (income < 300000)
                premium += 2000;
            else if (income >= 1000000)
                premium -= 1000;

            premium += claims * 1000;

            printf("Premium = Rs. %.2f\n", premium);
            break;

        case 2:
            printf("Enter age: ");
            scanf("%d", &age);

            printf("Enter income: ");
            scanf("%f", &income);

            printf("Enter number of previous claims: ");
            scanf("%d", &claims);

            if (age >= 18) {
                if (income >= 200000) {
                    if (claims <= 3) {
                        printf("Eligible for insurance.\n");
                    } else {
                        printf("Not eligible: Too many claims.\n");
                    }
                } else {
                    printf("Not eligible: Income is too low.\n");
                }
            } else {
                printf("Not eligible: Age must be 18 or above.\n");
            }
            break;

        case 3:
            printf("Enter number of previous claims: ");
            scanf("%d", &claims);

            if (claims == 0)
                printf("Risk Category: Low Risk\n");
            else if (claims <= 2)
                printf("Risk Category: Medium Risk\n");
            else
                printf("Risk Category: High Risk\n");

            break;

        case 4:
            printf("Exit\n");
            break;

    }

    return 0;
}
#include <stdio.h>

int main() {
    int age, salary, creditScore;
    float price, downPayment;

    printf("Enter Age, Salary, Credit Score, Price and Down Payment: ");
    scanf("%d %d %d %f %f", &age, &salary, &creditScore, &price, &downPayment);

    if (age >= 21 &&
        salary >= 25000 &&
        creditScore >= 700 &&
        downPayment >= 0.20 * price) {

        printf("EMI Approved");
    } else {
        printf("EMI Not Approved");
    }

    return 0;
}

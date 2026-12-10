#include <stdio.h>

int main() {
    int choice, rating;
    float salary, gross, tax, bonus, net;

    printf("===== Employee Payroll System =====\n");
    printf("1. Calculate Gross Salary\n2. Calculate Tax\n3. Calculate Bonus\n4. Generate Net Salary\n");
  
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {

        case 1:
            printf("Enter basic salary: ");
            scanf("%f", &salary);

            gross = salary;

            printf("Gross Salary = Rs. %.2f\n", gross);
            break;

        case 2:
            printf("Enter salary: ");
            scanf("%f", &salary);

            if (salary <= 300000) {
                tax = 0;
            }
            else if (salary <= 700000) {
                tax = salary * 0.10;
            }
            else if (salary <= 1200000) {
                tax = salary * 0.20;
            }
            else {
                tax = salary * 0.30;
            }

            printf("Tax = Rs. %.2f\n", tax);
            break;

        case 3:
            printf("Enter salary: ");
            scanf("%f", &salary);

            printf("Enter employee rating (1-5): ");
            scanf("%d", &rating);

            /* Nested if for bonus */
            if (rating >= 1) {
                if (rating == 5) {
                    bonus = salary * 0.20;
                }
                else if (rating == 4) {
                    bonus = salary * 0.15;
                }
                else if (rating == 3) {
                    bonus = salary * 0.10;
                }
                else {
                    bonus = salary * 0.05;
                }
            }
            else {
                bonus = 0;
            }

            printf("Bonus = Rs. %.2f\n", bonus);
            break;

        case 4:
            printf("Enter salary: ");
            scanf("%f", &salary);

            printf("Enter employee rating (1-5): ");
            scanf("%d", &rating);

            gross = salary;

            /* Calculate tax */
            if (gross <= 300000) {
                tax = 0;
            }
            else if (gross <= 700000) {
                tax = gross * 0.10;
            }
            else if (gross <= 1200000) {
                tax = gross * 0.20;
            }
            else {
                tax = gross * 0.30;
            }

            /* Calculate bonus using nested if */
            if (rating >= 1) {
                if (rating == 5)
                    bonus = salary * 0.20;
                else if (rating == 4)
                    bonus = salary * 0.15;
                else if (rating == 3)
                    bonus = salary * 0.10;
                else
                    bonus = salary * 0.05;
            }
            else {
                bonus = 0;
            }

            net = gross + bonus - tax;

            printf("\n===== Salary Details =====\n");
            printf("Gross Salary = Rs. %.2f\n", gross);
            printf("Tax = Rs. %.2f\n", tax);
            printf("Bonus = Rs. %.2f\n", bonus);
            printf("Net Salary = Rs. %.2f\n", net);

            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
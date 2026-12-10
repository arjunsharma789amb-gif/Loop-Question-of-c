#include <stdio.h>

int main() {
    int choice, marks;
    float tuition, hostel, scholarship, finalFee;

    printf("===== College Fee Management =====\n");
    printf("1. Calculate Tuition Fee\n2. Calculate Hostel Fee\n3. Calculate Scholarship\n4. Generate Final Fee\n");
  
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {

        case 1:
            printf("Enter tuition fee: ");
            scanf("%f", &tuition);

            printf("Tuition Fee = Rs. %.2f\n", tuition);
            break;

        case 2:
            printf("Enter hostel fee: ");
            scanf("%f", &hostel);

            printf("Hostel Fee = Rs. %.2f\n", hostel);
            break;

        case 3:
            printf("Enter marks: ");
            scanf("%d", &marks);

            if (marks >= 90)
                scholarship = 50;
            else if (marks >= 80)
                scholarship = 30;
            else if (marks >= 70)
                scholarship = 15;
            else
                scholarship = 0;

            printf("Scholarship = %.0f%%\n", scholarship);
            break;

        case 4:
            printf("Enter tuition fee: ");
            scanf("%f", &tuition);

            printf("Enter hostel fee: ");
            scanf("%f", &hostel);

            printf("Enter marks: ");
            scanf("%d", &marks);

            if (marks >= 90)
                scholarship = 50;
            else if (marks >= 80)
                scholarship = 30;
            else if (marks >= 70)
                scholarship = 15;
            else
                scholarship = 0;

            finalFee = tuition + hostel;
            finalFee = finalFee - (finalFee * scholarship / 100);

            printf("\n===== Final Fee Details =====\n");
            printf("Tuition Fee = Rs. %.2f\n", tuition);
            printf("Hostel Fee = Rs. %.2f\n", hostel);
            printf("Scholarship = %.0f%%\n", scholarship);
            printf("Final Fee = Rs. %.2f\n", finalFee);

            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
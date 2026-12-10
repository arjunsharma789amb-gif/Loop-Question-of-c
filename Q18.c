#include <stdio.h>

int main() {
    int restaurantOpen, tableAvailable, bookingID;

    printf("Enter Restaurant Open (1/0): ");
    scanf("%d", &restaurantOpen);

    printf("Enter Table Available (1/0): ");
    scanf("%d", &tableAvailable);

    printf("Enter Booking ID: ");
    scanf("%d", &bookingID);

    if (restaurantOpen == 1) {

        if (tableAvailable == 1) {

            if (bookingID > 0) {
                printf("Reservation Confirmed");
            } else {
                printf("Invalid Booking ID");
            }

        } else {
            printf("Table Not Available");
        }

    } else {
        printf("Restaurant is Closed");
    }

    return 0;
}
#include <stdio.h>

int main() {
    int authenticated, permission, otpValid;

    printf("Enter Authenticated (1/0): ");
    scanf("%d", &authenticated);

    printf("Enter Permission (1/0): ");
    scanf("%d", &permission);

    printf("Enter OTP Valid (1/0): ");
    scanf("%d", &otpValid);

    if (authenticated == 1) {
        if (permission == 1) {
            if (otpValid == 1) {
                printf("File Access Granted");
            } else {
                printf("Invalid OTP");
            }
        } else {
            printf("Permission Denied");
        }
    } else {
        printf("User Not Authenticated");
    }

    return 0;
}
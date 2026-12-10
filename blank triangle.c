
#include <stdio.h>

int main() {
    int n;

    printf("Enter rows and columns :");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {

        // Print spaces before the triangle
        for (int j = 1; j <= n - i; j++) {
            printf(" ");
        }

       

        printf("\n");
    }

    return 0;
}

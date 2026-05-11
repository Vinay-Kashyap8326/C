#include <stdio.h>

int main() {
    int n, i, j, space;

    printf("Enter the number of rows (half of diamond): ");
    scanf("%d", &n);

    // Upper part of diamond
    for(i = 1; i <= n; i++) {
        // Print spaces
        for(space = 1; space <= n - i; space++) {
            printf(" ");
        }
        // Print stars
        for(j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    // Lower part of diamond
    for(i = n - 1; i >= 1; i--) {
        // Print spaces
        for(space = 1; space <= n - i; space++) {
            printf(" ");
        }
        // Print stars
        for(j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
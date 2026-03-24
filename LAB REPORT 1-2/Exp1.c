#include <stdio.h>
int main() {
    int n, ch, i, j, k;
    printf("Enter the number of rows for the diamond : ");
    scanf("%d", &n);
    printf("\n--- Star Diamond Pattern ---\n\n\n");
    for (i = 1; i <= n; i++) {
        for (k = 1; k <= n - i; k++) {
            printf("  ");
        }
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("* ");
        }
        printf("\n");
    }
    for (i = n - 1; i >= 1; i--) {
        for (k = 1; k <= n - i; k++) {
            printf("  ");
        }
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n--- Alphabetic Diamond Pattern ---\n\n\n");
    for (i = 1; i <= n; i++) {
        for (k = 1; k <= n - i; k++) {
            printf("  ");
        }
        ch = 'A';
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("%c ", ch++);
        }
        printf("\n");
    }
    for (i = n - 1; i >= 1; i--) {
        for (k = 1; k <= n - i; k++) {
            printf("  ");
        }
        ch = 'A';
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("%c ", ch++);
        }
        printf("\n");
    }
    return 0;
}
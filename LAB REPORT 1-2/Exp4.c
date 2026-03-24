#include <stdio.h>
int main() {
    int n, i = 2, j, isPrime;
    printf("Enter range: ");
    scanf("%d", &n);
    printf("\nThe prime digits are: ");
    while (i <= n) {
        isPrime = 1;
        j = 2;
        while (j <= i / 2) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
            j++;
        }
        if (isPrime == 1) {
            printf("%d ", i);
        }
        i++;
    }
    return 0;
}

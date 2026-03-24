#include <stdio.h>

int main() {
    int n, digit, count=0, sum=0;
    printf("Enter the number : ");
    scanf("%d", &n);

    while(n>0){
        digit = n % 10;
        count++;
        if(digit % 2 != 0)
            sum += digit;
        n /= 10;
    }

    printf("Digits = %d\nSum of odd digits = %d", count, sum);
    return 0;
}
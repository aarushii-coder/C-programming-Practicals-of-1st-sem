// Count Digits and Reverse a Number

#include <stdio.h>

int main() {
    int n, temp, digit, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    if (temp == 0)
        count = 1;

    while (temp > 0) {
        digit = temp % 10;
        count++;
        reverse = reverse * 10 + digit;
        temp /= 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d\n", reverse);

    return 0;
}

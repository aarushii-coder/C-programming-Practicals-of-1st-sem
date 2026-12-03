// Ternary Operator and Type Casting

#include <stdio.h>

int main() {
    int a, b, c, largest;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Largest number = %d\n", largest);

    int x = 10;
    float y = (float)x / 3;

    printf("Type Casting Result = %.2f\n", y);

    return 0;
}

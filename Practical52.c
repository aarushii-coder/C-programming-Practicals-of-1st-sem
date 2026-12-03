// Data Types, Type Modifiers and sizeof Operator

#include <stdio.h>

int main() {
    int a = 10;
    float b = 12.5;
    char c = 'A';
    double d = 25.678;

    short int s = 5;
    long int l = 10000;

    printf("Integer size = %zu bytes\n", sizeof(a));
    printf("Float size = %zu bytes\n", sizeof(b));
    printf("Character size = %zu bytes\n", sizeof(c));
    printf("Double size = %zu bytes\n", sizeof(d));
    printf("Short int size = %zu bytes\n", sizeof(s));
    printf("Long int size = %zu bytes\n", sizeof(l));

    printf("\nArithmetic Operations\n");
    printf("Addition = %d\n", a + 5);
    printf("Subtraction = %d\n", a - 5);
    printf("Multiplication = %d\n", a * 5);

    return 0;
}

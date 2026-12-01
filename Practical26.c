Write a program to create menu driven calculator that performs basic arithmetic operations (add, subtract, multiply and divide) using switch case. The calculator should input two numbers and an operator from user. It should perform operation according to the operator entered and must take input in given format.

Input Format:

<number 1> <operator> <number 2>
Output Format

Print the output of the expression given up to 2 decimal points.
Sample Input

10 + 20
Sample Output

30.00

#include <stdio.h>
double add(double a, double b) { return a + b; }
double sub(double a, double b) { return a - b; }
double mul(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }
int main() {
    double (*operations[256])(double, double) = {0};
    operations['+'] = add;
    operations['-'] = sub;
    operations['*'] = mul;
    operations['/'] = divide;
    double a, b;
    char op;
    scanf("%lf %c %lf", &a, &op, &b);
    unsigned char index = (unsigned char)op;
    if (operations[index] == NULL) {
        printf("Invalid operator\n");
    } else if (op == '/' && b == 0) {
        printf("Cannot divide by zero\n");
    } else {
        printf("%.2f\n", operations[index](a, b));
    }
    return 0;
}

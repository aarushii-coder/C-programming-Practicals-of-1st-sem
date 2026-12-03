// Evaluation of Mathematical Expressions

#include <stdio.h>
#include <math.h>

int main() {
    float u, a, t, s, b, c, p, h;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    printf("V = %.2f\n", u + a * t);
    printf("S = %.2f\n", u * t + 0.5 * a * t * t);

    printf("Enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    if (b + c >= 0)
        printf("T = %.2f\n", 2 * a + sqrt(b + c));

    printf("Enter b and p: ");
    scanf("%f %f", &b, &p);

    h = sqrt(b * b + p * p);
    printf("H = %.2f\n", h);

    return 0;
}

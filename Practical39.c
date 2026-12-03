//Triangle Classification Using Nested if 
#include <stdio.h>
int main() {
    int T;
    if (scanf("%d", &T) != 1) return 0;
    while (T--) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);
        // 1. First check whether the sides form a valid triangle
        if ((a + b > c) && (a + c > b) && (b + c > a)) {
            // 2. Only if valid, classify using nested if statements
            if (a == b && b == c) {
                printf("Equilateral\n");
            } else if (a == b || b == c || a == c) {
                printf("Isosceles\n");
            } else {
                printf("Scalene\n");
            }
        } else {
            printf("Invalid Triangle\n");
        }
    }
    return 0;
}

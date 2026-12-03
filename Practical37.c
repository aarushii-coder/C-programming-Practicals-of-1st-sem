//Opposite Signs and XOR Swap 
#include <stdio.h>
int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) return 0;
    // Step 1: Check whether they have opposite signs using bitwise XOR
    if ((a ^ b) < 0) {
        printf("Opposite Signs\n");
    } else {
        printf("Same Signs\n");
    }
    // Step 2: Swap the two numbers using XOR
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    // Step 3: Print the swapped values in the specified format
    printf("After Swap: a = %d, b = %d\n", a, b);
    return 0;
}

// Demonstration of Auto, Static, Register and Extern Storage Classes

#include <stdio.h>

int globalVar = 100;

void display() {
    static int s = 0;
    s++;

    printf("Static variable = %d\n", s);
}

int main() {
    auto int a = 10;
    register int r = 20;

    extern int globalVar;

    printf("Auto variable = %d\n", a);
    printf("Register variable = %d\n", r);
    printf("Extern variable = %d\n", globalVar);

    display();
    display();
    display();

    return 0;
}

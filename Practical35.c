//Pallidrome Number
#include<stdio.h>
int main(){

int num, original, digit, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;                  // original save karo, kyunki num badalne wala hai

    while (num > 0) {
        digit = num % 10;            // last digit
        rev = rev * 10 + digit;      // reverse mein jodo
        num = num / 10;              // last digit hatao
    }

    if (rev == original)
        printf("%d is a Palindrome", original);
    else
        printf("%d is not a Palindrome", original);

    return 0;

}

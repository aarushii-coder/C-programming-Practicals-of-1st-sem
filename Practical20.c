Write a program to input a character from user and check whether the given character is alphabet or not.

Input Format

Each test case contains 1 character.
Output Format

Print yes or no as per input.
Sample Input

a
Sample Output

yes
#include <stdio.h>
int main()
{
    char ch;
    scanf(" %c",&ch);
    (ch>='a' && ch<='z')? printf("yes"):
    (ch>='A' && ch<='Z')? printf("yes"):
                          printf("no");
    return 0;
}

Write a program to determine whether the character is a capital letter, a small case letter, a digit or a special symbol.

The following table shows the range of ASCII values for various characters.



Input Format:

Each test case will contain a character c.
Output Format:

print 
“UPPER CASE” for uppercase characters OR
“lower case” for lowercase characters OR
“Digit” for digits OR
“Special character” for special characters 
Sample Input 1

A
Sample Output 1

UPPER CASE 
Sample Input 2

!
Sample Output 2

Special character



#include <stdio.h>
/* Include other headers as needed */
int main()
{
    char ch;
    scanf(" %c",&ch);
    (ch>='0' && ch<='9')? printf("Digit"):
     (ch>='A' && ch<='Z')? printf("UPPER CASE"):
      (ch>='a' && ch<='z')? printf("lower case"):   
                            printf("Special character");     
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

Write a program to input week number(1-7) and print the corresponding day of week name.

Note: Assume Monday as week day 1

Input Format

Each test case contains an integer denoting week day.
Output Format

Print day of week for given number.
Sample Input

3
Sample Output

Wednesday
#include <stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    (a==1)? printf("Monday"):
    (a==2)? printf("Tuesday"):
    (a==3)? printf("Wednesday"):
    (a==4)? printf("Thursday"):
    (a==5)? printf("Friday"):
    (a==6)? printf("Saturday"):
     printf("Sunday");
    return 0;
}

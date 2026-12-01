Write a program to input month number(1-12) and print the number of days in that month.

Note: Ignore leap year logic.

Input Format

Each test case contains an integer denoting month.
Output Format

Print number of days for given month.
Sample Input

3
Sample Output

31


#include <stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    if( a == 1 || a == 3 || a == 5 || a == 7 || a == 8 || a == 10 || a == 12){
        printf("31");
    }
        else if(a==2){
            printf("28");
        }
else{
    printf("30");
} 
    return 0;
}

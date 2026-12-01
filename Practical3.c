Write a program to reverse a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.
Output

For each input case, calculate and print the reverse of the number.
Sample Input

1234
Sample Output

4321


#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,c,d,n;
    scanf("%d",&n);
    a = n/1000;  // 1234/1000 = 1
    b = (n/100)%10; //(1234/100=12)%10= 2
    c = (n/10)%10; // 1234/10 = 123%10 = 3    
    d = n%10; // 1234%10  = 4  
    int rev_num = d*1000 + c*100 + b*10 + a*1;
    printf("%d",rev_num);
        /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

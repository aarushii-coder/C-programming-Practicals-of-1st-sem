//8-bit Binary using Shift Operators
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    for(int i = 7;i>=0;i--){
        int a=(n>>i) & 1;
        printf("%d",a);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

//print the solid square
    //****
    //****
    //****
    //****
#include<stdio.h>
int main(){
int n;
printf("Enter the no. of rows and columns ");
scanf("%d",&n);

for(int i=1;i<=n;i++){//rows
for(int j=1;j<=n;j++){//columns
    printf("*");
}
printf("\n");


    return 0;

}

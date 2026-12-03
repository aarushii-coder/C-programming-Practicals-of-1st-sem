//Write the program that check wheter the number is prime or not

#include<stdio.h>
int n;
printf("Enter the number you want to check is prime or not: ");
scanf("%d",&n);

int a=0;
for(int i=2;i<=n-1;i++){
   if(n%i==0){  //that is i is factors of n 
    a=1;
    break;
 }
}
if(n==1){printf("1 is nethier composite nor prime.");
}
else if(a==0){
    printf("The number is prime");
}
else{
    printf("The number is composite"); 
    
    
    return 0;

}

//display this ap - 4,7,10,13 upto 'n' terms
#include<stdio.h>
int main(){
int n;
printf("Enter the number of terms you want: ");
scanf("%d",&n);
//logic: a=4, d=3, an=a+(n-1)d, an = 1+3n
for(int i=4;i<=3*n+1;i=i+3){
    printf("%d ",i);
}
    
    
    return 0;

}

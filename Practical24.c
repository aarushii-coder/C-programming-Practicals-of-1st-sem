Write a program to input a character from user and check whether the given character is vowel or consonant.

Input Format

Each test case contains 1 character.
Output Format

Print vowel or consonant as per input.
Sample Input

a
Sample Output

vowel

#include <stdio.h>
int main()
{ 
   char ch;
    scanf("%c",&ch);
    if(ch=='a'||ch=='e'||ch=='o'||ch=='i'||ch =='u'||
      ch=='A'||ch=='E'||ch=='O'||ch=='I'||ch =='U'){
        printf("vowel");
    }
     else if ((ch>= 'a'&& ch<='z')||(ch>= 'A'&& ch<='Z')){
        printf("consonant");
    }    
    return 0;
}

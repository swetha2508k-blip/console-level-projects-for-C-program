/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<stdbool.h>
bool palindrome(int num){
    if(num<0){
        return false;
    }
    int a=num;
    int r=0;
    while(a>0){
        int digit=a%10;
        r=(r*10)+digit;
        a=a/10;
        
    }
    return r==num;
}
int main(){
    int num;
    printf("enter number:");
    scanf("%d",&num);
    if(palindrome(num)){
        printf("%d the given number is palindrome",num);
        
    }
    else{
        printf("%d the given number is not palindrome");
    }
    return 0;
}


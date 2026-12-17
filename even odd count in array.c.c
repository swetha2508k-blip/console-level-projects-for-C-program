/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int a[10]={1,2,3,4,5,6,7,8,9,10};
    int evencount=0;
    int oddcount=0;
    for(int i=0;i<=9;i++)
    {
        if(a[i]%2==0){
            evencount++;
    }
    else{
        oddcount++;
    }
    }
   printf("%d\n",evencount);
   printf("%d\n",oddcount);
   return 0;
}
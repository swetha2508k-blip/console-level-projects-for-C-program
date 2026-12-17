/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int m,n;
    printf("enter the value for row and col\n");
    scanf("%d%d",&m,&n);
    int a[m][n];
    for(int i=0;i<m;i++){
        for(int j=0; j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    int c=0;
    
    for(int i=0;i<m;i++){
        for(int j=0; j<n;j++){
            if(i+j==m-1||i==j){
                c+=a[i][j];
            }
            
        }
    
   
}
printf("%d",c);
    return 0;
}
    

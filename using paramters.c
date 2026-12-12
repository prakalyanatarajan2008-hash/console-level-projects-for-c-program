/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void add(int a,int b);
void sub(int a,int b);
void mul(int a,int b);
void div(int a,int b); 

void add(int a,int b){
    printf("%d\n",a+b);
}
void sub(int a,int b){
    printf("%d\n",a-b);
}

void mul(int a,int b){
    printf("%d\n",a*b);
}
void div(int a,int b){
    printf("%d\n",a/b);
}

int main()
{
    int x,y;
    printf("Enter the number: ");
    scanf("%d%d",&x,&y);
    add(x,y);
    sub(x,y);
    mul(x,y);
    div(x,y);

    return 0;
}

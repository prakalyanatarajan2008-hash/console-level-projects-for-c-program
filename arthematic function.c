/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void add();
void sub();
void mul();
void div(); 

void add(){
    int a,b;
    printf("Enter the number: ");
    scanf("%d%d",&a,&b);
    printf("%d\n",a+b);
}
void sub(){
    int a,b;
    printf("Enter the number: ");
    scanf("%d%d",&a,&b);
    printf("%d\n",a-b);
}

void mul(){
    int a,b;
    printf("Enter the number: ");
    scanf("%d%d",&a,&b);
    printf("%d\n",a*b);
}
void div(){
    int a,b;
    printf("Enter the number: ");
    scanf("%d%d",&a,&b);
    printf("%d\n",a/b);
}

int main()
{
    add();
    sub();
    mul();
    div();

    return 0;
}

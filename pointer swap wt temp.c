/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void swap(int *ptr1,int *ptr2){
    *ptr1=*ptr1+*ptr2;
    *ptr2=*ptr1-*ptr2;
    *ptr1=*ptr1-*ptr2;
    
}

void main()
{
  int a=5;
  int b=10;
  int *ptr1=&a;
  int *ptr2=&b;
  printf("before swapping=%d %d\n",a,b);
 swap(&a,&b);
  printf("after swapping=%d %d\n",a,b);
}
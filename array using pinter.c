/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


void main()
{
 int a[5] = {2,3,1,5,8};
 int *ptr=&a[0];
printf("%d\n",ptr);  
printf("%d\n",*ptr);
ptr=ptr+1;
printf("%d\n",ptr);  
printf("%d\n",*ptr);
}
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

int main()
{
    int choice;

    while(1)
    {
        printf("\n--- ARITHMETIC OPERATIONS ---\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                add();
                break;

            case 2:
                sub();
                break;

            case 3:
                mul();
                break;

            case 4:
                div();
                break;

            case 5:
                printf("Program terminated.");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}


void add()
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    printf("Addition = %d\n", a + b);
}

void sub()
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    printf("Subtraction = %d\n", a - b);
}
void mul()
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    printf("Multiplication = %d\n", a * b);
}
void div()
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    if(b != 0)
        printf("Division = %.2f\n", (float)a / b);
    else
        printf("Division by zero is not possible!\n");
}

#include <stdio.h>

int opertation(int a, int b)
{
    printf("addition of numbers=%d\n", a + b);
    printf("subtraction of numbers=%d\n", a - b);
    printf("multiply of numbers=%d\n", a * b);
    printf("divison of numbers=%d\n", a / b);
}

int Isprime(int n)
{

    int prime = 1;
    for (int i = 2; i < n / 2; i++)
    {
        /* code */
        if (n % i == 0)
        {
            prime = 0;
            break;
        }
    }
    if (prime && n > 2)
    {
        printf("prime \n");
    }
    else
    {
        printf("not prime\n");
    }
}

int main()
{
    printf("lab assignment 2\n");
    printf("enter your choice\n");
    int ch, a, b;

    scanf("%d", &ch);
    //     //Q1
    //     Write a C program to implement
    // user-defined functions for
    // performing addition, subtraction,
    // multiplication and division of two
    // numbers.
    int n;
    switch (ch)
    {
    case 1:

        printf("enter a  number\n");
        scanf("%d %d", &a, &b);
        opertation(a, b);
        break;

    case 2:

        //     Write a C program using a user
        // defined function to check whether a
        // given number is prime or not.
        printf("enter your number\n");
        scanf("%d", &n);
        Isprime(n);
        break;
    }

    return 0;
}
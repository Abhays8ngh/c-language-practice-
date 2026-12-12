#include <stdio.h>

int main()
{
    int num, sum = 0, digit;
    
    printf("Enter the number: ");

    scanf("%d", &num);

    digit = 10 % num;

    sum = sum + digit;

    printf("Sum = %d", sum);

    return 0;
}
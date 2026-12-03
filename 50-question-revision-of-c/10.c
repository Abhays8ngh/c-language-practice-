
#include <stdio.h>

int main()
{
    double a, b, result;
    char operator;

    printf("Enter two numbers: ");

    if (scanf("%lf %lf", &a, &b) != 2)
    {
        printf("Error: Invalid number input!\n");
        return 1;
    }

    printf("\nFor sum       : +\n");
    printf("For subtraction: -\n");
    printf("For multiply  : *\n");
    printf("For division  : /\n");

    printf("\nEnter operator: ");

    if (scanf(" %c", &operator) != 1)
    {
        printf("Error: Invalid operator input!\n");
        return 1;
    }

    switch (operator)
    {
        case '+':
            result = a + b;
            break;

        case '-':
            result = a - b;
            break;

        case '*':
            result = a * b;
            break;

        case '/':
            if (b == 0)
            {
                printf("Error: Division by zero is not allowed!\n");
                return 1;
            }
            result = a / b;
            break;

        default:
            printf("Error: Invalid operator!\n");
            return 1;
    }

    printf("\nResult = %g\n", result);

    return 0;
}

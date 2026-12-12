#include <stdio.h>

int main()
{
    int num = 2, prime = 1;

    for (int i = 2; i < num / 2; i++)
    {
        /* code */
        if (num % i == 0)
        {
            prime = 0;
            break;
        }
    }
    if (prime && num > 1)
    {
        printf("prime\n");
    }
    else
    {
        printf("not prime\n");
    }
    int isp = 1;
    for (int i = 2; i <= 100; i++)
    {
        /* code */
        num = i;

        for (int j = 2; j <= num / 2; j++)
        {
            /* code */
            if (num % j != 0)
            {
                isp = 1;
            }
            else
            {
                isp = 0;
                break;
            }
        }
        if (isp == 1)
        {
            printf("%d ", i);
        }
    }

    return 0;
}
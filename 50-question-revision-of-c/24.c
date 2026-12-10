#include <stdio.h>

int main()
{
    int a[7] = {3, 4, 5, 6, 7, 80, 10};

    int t = a[6];

    for (int i = 6; i > 0; i--)
    {
        a[i] = a[i-1];
    }

    a[0] = t;

    for (int i = 0; i < 7; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
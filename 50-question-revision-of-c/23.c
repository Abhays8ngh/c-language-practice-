//  Remove duplicates from a sorted array and print the new length
#include <stdio.h>

int main()
{
    int a[10] = {
        1,
        1,
        2,
        2,
        3,
        4,
        5,
        6,
    },
        b = 1;
    for (int i = 1; i < 8; i++)
    {

        if (a[i] != a[b - 1])
        {
            a[b] = a[i];
            b++;
            /* code */
        }
    }
    for (int i = 0; i < b; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\nLength = %d", b);
    return 0;
}
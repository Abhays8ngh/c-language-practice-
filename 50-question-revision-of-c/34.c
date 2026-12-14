#include <stdio.h>

int main()
{
    int a[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90,100};
    int target = 50;
    int pare = 0;

    for (int i = 0; i < 10; i++)
    {
        /* code */
        for (int j = i+1; j < 10; j++)
        {
            /* code */
            if (a[i] > target && a[j] > target)
            {
                break;
            }

            if (a[i] + a[j] == target)
            {
                pare++;
                printf("%d %d\n", a[i], a[j]);
            }
        }
    }
    printf("%d\n", pare);

    return 0;
}
#include <stdio.h>

int main()
{
    int a[5]={5,2,78,45,100};
    for (int i = 0; i < 5; i++)
    {
        /* code */
        for (int j = 0; j < 5-i; j++)
        {
            /* code */
            if(a[j]>a[j+1]){

                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;

            }

        }
    }
        printf("sorted array\n");

        for (int i = 0; i < 5; i++)
        {
                printf("%d\n",a[i]);
                
        }
        
        
        
    return 0;
}
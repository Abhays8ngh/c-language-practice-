#include <stdio.h>

int main()
{
    int a[10]={6,7,8,4,8,9,45},temp;
    for (int i = 0; i < 10/2; i++)
    {
        /* code */
        temp=a[i];
        a[i]=a[7-i-1];
        a[7-i-1]=temp;
    }
    for (int i = 0; i < 7; i++)
    {
        /* code */
        printf("%d\n",a[i]);
        
    }
    
    
    return 0;
}
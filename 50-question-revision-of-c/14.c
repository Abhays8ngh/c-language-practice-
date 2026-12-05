// selectionshort
#include <stdio.h>

int main()
{
    int a[5]={90,66,120,56,7};
    // min=a[0];
    int min;
    for (int i = 0; i < 5; i++)
    {
        /* code */
        min=i;
        for (int j = i+1; j < 5; j++)
        {
            /* code */
            if(a[j]<a[min]){
                min=j;
            }

        }
        int temp=a[i];
        a[i]=a[min];
        a[min]=temp;
        
        

    }
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n",a[i]);
        
    }
    
    // printf("%d\n",a[0]);
    
    
    return 0;
}
#include <stdio.h>
#include<stdlib.h>

int main()
{
    int n=7;
    int* ptr;
    ptr=(int*)malloc(n*sizeof(int));
    printf("enter a value\n");
    
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&ptr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        /* code */
        printf("%d\n",ptr[i]);
        
    }
    n=10;
    ptr=(int*)realloc(ptr,n*sizeof(int));
    
    printf("enter a value\n");
    
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&ptr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        /* code */
        printf("%d\n",ptr[i]);
        
    }
    return 0;
}

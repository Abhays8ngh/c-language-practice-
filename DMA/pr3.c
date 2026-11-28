#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n=7;
    int* ptr;
    ptr=(int*)calloc(n,sizeof(int));
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&ptr[i]);
    }
    printf("stored values\n");
    for (int  i = 0; i < n; i++)
    {
        printf("%d\n",ptr[i]);
        
    }
    
    
    
    return 0;
}
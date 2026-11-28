#include <stdio.h>
#include <stdlib.h>


int main()
{
    int n=10;
    int* ptr;
    ptr=(int*)malloc(n*sizeof(int));
    ptr[0]=10;
    ptr[1]=70;
    ptr[2]=40;
    ptr[3]=18;
    for (int i = 0; i < 4; i++)
    {
        printf("%d\n",ptr[i]);
        
    }
    
    
    return 0;
}
#include <stdio.h>

int main()
{
    int i,j;
    printf("enter a rows and colums\n");
    scanf("%d %d",&i,&j);
   int m[i][j];
    for (int a = 0; a < i; a++)
    {
        for (int  b = 0; b < j; b++)
        {
            printf("enter value at %d,%d\n",a,b);
            scanf("%d",&m[a][b]);
            
        }
        
    }
    
    // printf("\n");
    
    for (int a = 0; a< i; a++)
    {
        for (int b = 0; b < j; b++)
        {
            /* code */
            printf("%d", m[a][b]);
            
        }
        printf("\n");
        
        
    }
    
    
    return 0;
}
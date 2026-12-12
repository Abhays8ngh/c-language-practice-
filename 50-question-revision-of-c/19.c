//  pyramid
#include <stdio.h>

int main()
{
    int i ,j;
    for ( i = 0; i < 5; i++)
    {
        /* code */
        for (int k = 0; k < 4-i; k++)
        
        {
            /* code */
            if (i==1)
            {
                printf("   ");
            }
            
            printf(" ");
             for ( j = 0; j < 5; j++)
        {
            /* code */
            
            printf(" * ");
            
        }
        printf(" \n");
            
        }
        
       
        
        
    }
    
    return 0;
}
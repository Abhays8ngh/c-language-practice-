#include <stdio.h>

int main()
{
    int n,a=0,b=1,i,nt;
    printf("enter terms\n");
    scanf("%d",&n);
    for (int i = 1; i <=n; i++)
    {
        printf("%d",a);
        
        if(i<n){
            printf(",");
            
        }
          nt= a + b;
        a = b;
        b = nt;
    }
    
    return 0;
}
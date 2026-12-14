#include <stdio.h>

int main()
{
    int a[10]={1,2,3,4,5,6,7,8,9,10};
    for (int i = 0; i < 10; i++)
    {
        if(i%2==0){
            a[i]=a[i]+10;
        }
        else if(i%2!=0){
            a[i]=a[i]*2;
            printf("%d\n",i);
            
        }
    }
    for (int i = 0; i < 10; i++)
    {
        
        printf("%d",a[i]);

        
    }
    
    return 0;
}
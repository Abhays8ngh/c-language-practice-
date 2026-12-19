#include <stdio.h>

int main()
{
    int n,prime=1;
    printf("enter a number");
    scanf("%d",&n);
    for (int i = 2; i <=n/2; i++)
    {
        if(i%n==0){
            prime=0;
            break;
        }
    }
    if(prime==1&& n>=2){
        printf("prime number\n");
        
    }
    else{
        printf("not a prime number\n");
        
    }
    
    return 0;
}